/*
 * XREFs of WriteFileByPathToZip @ 0x1802EE574
 * Callers:
 *     WriteFilesByPathToZip @ 0x1802EE6B4 (WriteFilesByPathToZip.c)
 * Callees:
 *     free @ 0x18019B2EC (free.c)
 *     GetFileReadRoutines @ 0x1802EE0C8 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1802EE118 (GetFileTimeStamp.c)
 *     GetZipRelativeFileName @ 0x1802EE228 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1802EE340 (OpenFileForRead.c)
 *     WriteFileToZip @ 0x18034F6C0 (WriteFileToZip.c)
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 */

__int64 __fastcall WriteFileByPathToZip(__int64 a1, const WCHAR *a2, _WORD *a3, int a4)
{
  __int64 v4; // rdi
  int v6; // r14d
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int Routines; // eax
  __int64 v11; // rdx
  HANDLE hObject; // [rsp+30h] [rbp-30h] BYREF
  void *Block; // [rsp+38h] [rbp-28h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v16; // [rsp+90h] [rbp+30h] BYREF
  __int16 v17; // [rsp+A8h] [rbp+48h] BYREF
  __int16 v18; // [rsp+AAh] [rbp+4Ah]

  v18 = HIWORD(a4);
  v4 = -1LL;
  hObject = (HANDLE)-1LL;
  Block = 0LL;
  v16 = 0;
  v17 = 0;
  v6 = a1;
  memset(v15, 0, sizeof(v15));
  if ( a1 && a2 && a3 )
  {
    v7 = OpenFileForRead(a2, &hObject);
    v9 = v7;
    if ( v7 < 0 )
    {
      LogErrorFxn(v8, (unsigned int)v7);
      v4 = (__int64)hObject;
      goto LABEL_14;
    }
    v4 = (__int64)hObject;
    Routines = GetFileReadRoutines((__int64)hObject, v15);
    v9 = Routines;
    if ( Routines >= 0 )
    {
      Routines = GetZipRelativeFileName(a3, 0, &Block);
      v9 = Routines;
      if ( Routines >= 0 )
      {
        Routines = GetFileTimeStamp((char *)v4, &v16, &v17);
        v9 = Routines;
        if ( Routines >= 0 )
        {
          Routines = WriteFileToZip(v6, (unsigned int)v15, (_DWORD)Block, 1, v16, v17);
          v9 = Routines;
          if ( Routines >= 0 )
          {
            v9 = 0;
            goto LABEL_14;
          }
        }
      }
    }
    v11 = (unsigned int)Routines;
  }
  else
  {
    v9 = -2147024809;
    v11 = 2147942487LL;
  }
  LogErrorFxn(a1, v11);
LABEL_14:
  free(Block);
  if ( v4 != -1 )
    CloseHandle((HANDLE)v4);
  return v9;
}
