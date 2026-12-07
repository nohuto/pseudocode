/*
 * XREFs of SdbpGetMergeSdbsSupported
 * Callers:
 *     SdbGetMergeRedirectPath
 *     SdbGetMergeStubPath
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpGetMergeSdbsDisabled
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     memset_0
 */

__int64 SdbpGetMergeSdbsSupported()
{
  ULONGLONG v1; // rax
  ULONGLONG v2; // rax
  ULONGLONG v3; // rax
  NTSTATUS v4; // eax
  _OSVERSIONINFOEXW VersionInfo; // [rsp+30h] [rbp-138h] BYREF

  if ( dword_1800EA660 )
  {
    return (unsigned int)dword_1800E875C;
  }
  memset_0(&VersionInfo.dwPlatformId, 0, 0x10CuLL);
  VersionInfo.dwMinorVersion = 0;
  VersionInfo.dwOSVersionInfoSize = 284;
  VersionInfo.dwMajorVersion = 10;
  VersionInfo.dwBuildNumber = 22621;
  v1 = VerSetConditionMask(0LL, 2u, 3u);
  v2 = VerSetConditionMask(v1, 1u, 3u);
  v3 = VerSetConditionMask(v2, 4u, 3u);
  dword_1800EA660 = 1;
  v4 = RtlVerifyVersionInfo(&VersionInfo, 7u, v3);
  if ( v4 >= 0 )
  {
    return 1LL;
  }
  if ( v4 != STATUS_REVISION_MISMATCH )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMergeSdbsSupported",
      1047LL,
      (__int64)"Failed to verify version info [%x]",
      v4);
  }
  dword_1800E875C = 0;
  return 0LL;
}
