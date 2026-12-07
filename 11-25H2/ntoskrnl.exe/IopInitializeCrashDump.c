/*
 * XREFs of IopInitializeCrashDump
 * Callers:
 *     IoConfigureCrashDump
 *     IoInitializeCrashDump
 *     IopInitCrashDumpRegCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     FsRtlIssueFileNotificationFsctl
 *     IopDumpTraceInitializeCrashDumpFailure
 *     IopDumpTraceLoadCrashDumpDriverFailure
 *     IopInitializeRemovePagesArray
 *     IopLoadCrashdumpDriver
 *     IopReadDumpRegistry
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SecureDump_GetSecureDumpSettings
 */

char __fastcall IopInitializeCrashDump(__int64 Handle, __int128 *a2)
{
  int CrashdumpDriver; // eax
  int v6; // eax
  HANDLE v7; // rcx
  __int64 v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v10[4]; // [rsp+40h] [rbp-30h] BYREF
  char v11; // [rsp+60h] [rbp-10h]
  __int16 v12; // [rsp+61h] [rbp-Fh]
  char v13; // [rsp+63h] [rbp-Dh]
  PVOID Object; // [rsp+90h] [rbp+20h] BYREF

  LODWORD(Object) = 0;
  *(_QWORD *)&v9 = 0LL;
  DWORD2(v9) = 0;
  if ( ForceDumpDisabled || !AllowCrashDump )
  {
    return 0;
  }
  IopReadDumpRegistry(Handle, &Object);
  if ( CrashdmpImageEntry && CrashdmpDumpBlock && CrashdmpInitialized || !(_DWORD)Object )
  {
    return 1;
  }
  if ( CrashdmpImageEntry || (CrashdumpDriver = IopLoadCrashdumpDriver(), CrashdumpDriver >= 0) )
  {
    if ( (int)SecureDump_GetSecureDumpSettings((__int64)&v9) < 0 )
    {
      return 0;
    }
    if ( (_BYTE)v9 )
    {
      if ( !qword_140E66208 )
      {
        return 0;
      }
      v10[3] = *(_QWORD *)((char *)&v9 + 4);
      v11 = BYTE1(v9);
      v10[1] = SecureDump_Get_SecureDumpHeader;
      v10[2] = SecureDump_Encrypt_DmpData;
      v10[0] = 40LL;
      v12 = 0;
      v13 = 0;
      if ( (int)guard_dispatch_icall_no_overrides((__int64)v10) < 0 )
      {
        return 0;
      }
    }
    v9 = *a2;
    v6 = guard_dispatch_icall_no_overrides(Handle, &CrashdmpDumpBlock, &v9);
    if ( v6 < 0 )
    {
      CrashdmpDumpBlock = 0LL;
      IopDumpTraceInitializeCrashDumpFailure(v6);
      return 0;
    }
    CrashdmpInitialized = 1;
    v7 = *(HANDLE *)(CrashdmpDumpBlock + 1352);
    if ( !v7 )
    {
      if ( !Handle )
      {
LABEL_23:
        if ( *(_DWORD *)(CrashdmpDumpBlock + 1336) == 6 && *(_QWORD *)(CrashdmpDumpBlock + 8) )
        {
          if ( UseRemovePagesArray )
          {
            IopInitializeRemovePagesArray();
          }
        }
        return 1;
      }
      v7 = (HANDLE)Handle;
    }
    Object = 0LL;
    if ( ObReferenceObjectByHandle(v7, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL) >= 0 )
    {
      FsRtlIssueFileNotificationFsctl((PFILE_OBJECT)Object, v8, (__int128 *)&FILE_TYPE_NOTIFICATION_GUID_CRASHDUMP_FILE);
      ObfDereferenceObject(Object);
    }
    goto LABEL_23;
  }
  IopDumpTraceLoadCrashDumpDriverFailure(CrashdumpDriver);
  return 0;
}
