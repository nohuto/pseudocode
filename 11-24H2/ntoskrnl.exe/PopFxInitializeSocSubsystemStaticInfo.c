/*
 * XREFs of PopFxInitializeSocSubsystemStaticInfo
 * Callers:
 *     PopFxEnablePlatformStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PopFxBugCheck
 *     PopFxLookupSocSubsystemsByPlatformIdleState
 *     PopPluginInitializeSocSubsystemStaticInfo
 *     RtlHashUnicodeString
 *     RtlStringCchCopyW
 *     wcsncmp
 */

__int64 __fastcall PopFxInitializeSocSubsystemStaticInfo(int a1)
{
  __int128 v3; // [rsp+38h] [rbp-D0h]
  _BYTE v4[32]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v5; // [rsp+68h] [rbp-A0h]
  __int64 v6; // [rsp+74h] [rbp-94h]
  ULONG_PTR BugCheckParameter4; // [rsp+7Ch] [rbp-8Ch]
  wchar_t pszDest[64]; // [rsp+88h] [rbp-80h] BYREF

  v5 = 0LL;
  v3 = 0LL;
  memset(v4, 0, sizeof(v4));
  memset_0(pszDest, 0, sizeof(pszDest));
  if ( PopFxProcessorPlugin )
  {
    HIDWORD(v6) = a1;
    BugCheckParameter4 = 0LL;
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(36LL) )
    {
      PopFxBugCheck(0x706uLL, 0x24uLL, 0x53436F75uLL, 0LL);
    }
  }
  return 3221225474LL;
}
