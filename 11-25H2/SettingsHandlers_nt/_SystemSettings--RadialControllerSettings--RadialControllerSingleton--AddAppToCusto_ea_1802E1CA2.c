/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI_::_1_::catch$5 @ 0x1802E1CA2
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006CF8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 264),
                           (void *)0x208,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           a4);
  return 0LL;
}
