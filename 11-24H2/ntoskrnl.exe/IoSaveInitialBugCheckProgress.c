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

void __fastcall IoSaveInitialBugCheckProgress(int a1)
{
  const wchar_t *v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-10h] BYREF
  int v4; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0LL;
  v4 = 8;
  if ( !BugCheckSaveInitialProgressCalled
    && IopReportBugCheckProgress
    && IopBugCheckProgressEfiVariableServicesAvailable() )
  {
    BugCheckProgressEfiCalled = 1;
    if ( CrashdmpDumpBlock )
    {
      LODWORD(v3) = a1;
      WORD2(v3) = SharedUserData.BootId;
      HIWORD(v3) = *(_WORD *)(CrashdmpDumpBlock + 1408) + 1;
      guard_dispatch_icall_no_overrides(L"BugCheckCode");
      v2 = L"BugCheckParameter1";
    }
    else
    {
      if ( (unsigned int)HalGetEnvironmentVariableEx(
                           L"BugCheckCode",
                           (__int64)BUGCHECK_EFI_GUID,
                           (__int64)&v3,
                           &v4,
                           0LL) )
      {
LABEL_9:
        BugCheckProgressEfiCalled = 0;
        BugCheckSaveInitialProgressCalled = 1;
        return;
      }
      LODWORD(v3) = a1;
      ++HIWORD(v3);
      WORD2(v3) = SharedUserData.BootId;
      guard_dispatch_icall_no_overrides(L"BugCheckCode");
      guard_dispatch_icall_no_overrides(L"BugCheckParameter1");
      v2 = L"BugCheckProgress";
    }
    guard_dispatch_icall_no_overrides(v2);
    goto LABEL_9;
  }
}
