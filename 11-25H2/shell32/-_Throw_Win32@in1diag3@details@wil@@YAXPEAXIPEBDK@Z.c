/*
 * XREFs of ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18021421C
 * Callers:
 *     ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ @ 0x18012D6EC (-EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ.c)
 *     ?SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z @ 0x1804CFA40 (-SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z.c)
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x1804CFB40 (-SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z.c)
 *     currentUserAgeInDays @ 0x180512A6C (currentUserAgeInDays.c)
 * Callees:
 *     ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z @ 0x18021423C (--$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::_Throw_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        unsigned int a5)
{
  wil::details::ReportFailure_Win32<0>((_DWORD)this, (_DWORD)a2, a3, (_DWORD)a4);
}
