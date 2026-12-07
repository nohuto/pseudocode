/*
 * XREFs of CmpCmdHiveClose
 * Callers:
 *     CmpCompleteUnloadKey
 *     CmpDestroyHive
 *     CmShutdownSystem2
 * Callees:
 *     __security_check_cookie
 *     CmpAdjustFileCFSafety
 *     IoSetThreadHardErrorMode
 *     ZwClose
 *     ZwQueryInformationFile
 *     ZwSetInformationFile
 *     ZwSetInformationObject
 */

BOOLEAN __fastcall CmpCmdHiveClose(__int64 a1)
{
  HANDLE *v2; // rsi
  BOOLEAN v3; // r14
  HANDLE v4; // rbx
  __int64 v5; // rcx
  unsigned int i; // ebx
  HANDLE v7; // rcx
  __int16 *p_ObjectInformation; // r8
  __int16 v10; // [rsp+30h] [rbp-50h] BYREF
  __int16 ObjectInformation; // [rsp+34h] [rbp-4Ch] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-48h] BYREF
  __int128 FileInformation; // [rsp+48h] [rbp-38h] BYREF
  __int128 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+68h] [rbp-18h]

  v15 = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v14 = 0LL;
  v2 = (HANDLE *)(a1 + 1544);
  v3 = IoSetThreadHardErrorMode(0);
  v4 = *v2;
  if ( *v2 )
  {
    if ( ZwQueryInformationFile(v4, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation) >= 0 )
    {
      if ( *(_BYTE *)(a1 + 141) )
      {
        *(_QWORD *)&v14 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      else
      {
        v5 = v14;
        if ( *(_QWORD *)(a1 + 4184) )
        {
          v5 = *(_QWORD *)(a1 + 4184);
        }
        *(_QWORD *)&v14 = v5;
      }
      *((_QWORD *)&FileInformation + 1) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ZwSetInformationFile(v4, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
    }
    if ( (*(_DWORD *)(a1 + 4112) & 0x10000) != 0 )
    {
      CmpAdjustFileCFSafety(v4, 0);
    }
  }
  for ( i = 0; i < 6; ++i )
  {
    v7 = *v2;
    if ( *v2 )
    {
      if ( i )
      {
        ObjectInformation = 0;
        p_ObjectInformation = &ObjectInformation;
      }
      else
      {
        v10 = 0;
        p_ObjectInformation = &v10;
      }
      ZwSetInformationObject(v7, ObjectHandleFlagInformation, p_ObjectInformation, 2u);
      ZwClose(*v2);
      *v2 = 0LL;
    }
    ++v2;
  }
  return IoSetThreadHardErrorMode(v3);
}
