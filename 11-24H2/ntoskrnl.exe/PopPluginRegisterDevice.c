/*
 * XREFs of PopPluginRegisterDevice
 * Callers:
 *     PopFxRegisterDeviceWithPep
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 */

__int64 __fastcall PopPluginRegisterDevice(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _QWORD *a6)
{
  __int64 v6; // rax

  v6 = *(_QWORD *)(BugCheckParameter3 + 96);
  *a6 = 0LL;
  if ( v6
    && *(_DWORD *)(BugCheckParameter3 + 16) >= 2u
    && a4
    && !(unsigned __int8)guard_dispatch_icall_no_overrides(3LL) )
  {
    PopFxBugCheck(0x605uLL, 3uLL, BugCheckParameter3, 0LL);
  }
  return 0LL;
}
