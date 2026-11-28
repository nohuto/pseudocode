/*
 * XREFs of _SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList_::_1_::catch$3 @ 0x1802D0D13
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006CF8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0xB6A,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           a4);
  return 0LL;
}
