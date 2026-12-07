/*
 * XREFs of ?Load@CFONProps@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z
 *     __security_check_cookie
 *     _ReadBytes
 *     _SetFilePointer
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall CFONProps::Load(CFONProps *this, LPCWSTR lpFileName)
{
  HANDLE FileW; // rdi
  int Bytes; // ebx
  __int64 v5; // r8
  DWORD v6; // ebx
  _WORD v8[8]; // [rsp+40h] [rbp-78h] BYREF
  _WORD v9[30]; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v10; // [rsp+8Ch] [rbp-2Ch]

  FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL || (Bytes = ResultFromKnownLastError(), Bytes >= 0) )
  {
    v8[0] = 0;
    Bytes = ReadBytes(FileW, v8, 2u);
    if ( Bytes >= 0 )
    {
      if ( ((v8[0] - 512) & 0xFEFF) == 0 )
      {
        goto LABEL_10;
      }
      Bytes = SetFilePointer(FileW, 0, v5, 0, 0LL);
      if ( Bytes < 0 )
      {
        goto LABEL_11;
      }
      memset_0(v9, 0, 0x40uLL);
      Bytes = ReadBytes(FileW, v9, 0x40u);
      if ( Bytes < 0 )
      {
        goto LABEL_11;
      }
      if ( v9[0] == 23117 && (v6 = v10, v6 < GetFileSize(FileW, 0LL)) )
      {
        Bytes = CFONProps::_ReadResourceTables(this, FileW, v6);
      }
      else
      {
LABEL_10:
        Bytes = -2147467259;
      }
    }
LABEL_11:
    CloseHandle(FileW);
  }
  return (unsigned int)Bytes;
}
