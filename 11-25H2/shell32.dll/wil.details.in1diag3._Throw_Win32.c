/*
 * XREFs of ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 * Callers:
 *     ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ
 *     ?SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z
 *     currentUserAgeInDays
 * Callees:
 *     ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z
 */

void __fastcall __noreturn wil::details::in1diag3::_Throw_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        unsigned int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Win32<0>((__int64)this, a2, a3, (__int64)a4, v5, retaddr, (int)a4);
}
