/*
 * XREFs of IoSaveInitialBugCheckProgress
 * Callers:
 *     KeBugCheck2
 *     KiUpdateBugcheckRecoveryProgress
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalGetEnvironmentVariableEx
 *     IopBugCheckProgressEfiVariableServicesAvailable
 */

void __fastcall IoSaveInitialBugCheckProgress(int a1, __int64 a2)
{
  __int64 v3; // r9
  unsigned int *v4; // r8
  const wchar_t *v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-20h]
  __int64 v7; // [rsp+20h] [rbp-20h]
  __int64 v8; // [rsp+20h] [rbp-20h]
  _QWORD v9[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+30h] BYREF
  int v12; // [rsp+78h] [rbp+38h] BYREF

  v10 = a2;
  v9[0] = 0LL;
  v11 = 0;
  v12 = 8;
  if ( !BugCheckSaveInitialProgressCalled
    && IopReportBugCheckProgress
    && IopBugCheckProgressEfiVariableServicesAvailable() )
  {
    BugCheckProgressEfiCalled = 1;
    if ( CrashdmpDumpBlock )
    {
      LODWORD(v9[0]) = a1;
      WORD2(v9[0]) = SharedUserData.BootId;
      HIWORD(v9[0]) = *(_WORD *)(CrashdmpDumpBlock + 1408) + 1;
      guard_dispatch_icall_no_overrides((__int64)L"BugCheckCode", BUGCHECK_EFI_GUID, v9, 8LL, 1);
      v3 = 8LL;
      v4 = (unsigned int *)&v10;
      v5 = L"BugCheckParameter1";
    }
    else
    {
      if ( (unsigned int)HalGetEnvironmentVariableEx(
                           L"BugCheckCode",
                           (__int64)BUGCHECK_EFI_GUID,
                           (__int64)v9,
                           &v12,
                           0LL) )
      {
LABEL_9:
        BugCheckProgressEfiCalled = 0;
        BugCheckSaveInitialProgressCalled = 1;
        return;
      }
      LODWORD(v9[0]) = a1;
      ++HIWORD(v9[0]);
      WORD2(v9[0]) = SharedUserData.BootId;
      LODWORD(v7) = 1;
      v11 = v11 & 0xFFFBFE00 | 0x4004F;
      guard_dispatch_icall_no_overrides((__int64)L"BugCheckCode", BUGCHECK_EFI_GUID, v9, 8LL, v7);
      LODWORD(v8) = 1;
      guard_dispatch_icall_no_overrides((__int64)L"BugCheckParameter1", BUGCHECK_EFI_GUID, &v10, 8LL, v8);
      v3 = 4LL;
      v4 = &v11;
      v5 = L"BugCheckProgress";
    }
    LODWORD(v6) = 1;
    guard_dispatch_icall_no_overrides((__int64)v5, BUGCHECK_EFI_GUID, v4, v3, v6);
    goto LABEL_9;
  }
}
