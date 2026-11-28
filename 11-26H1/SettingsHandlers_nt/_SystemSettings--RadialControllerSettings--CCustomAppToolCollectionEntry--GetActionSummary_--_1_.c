/*
 * XREFs of _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary_::_1_::catch$1 @ 0x180288892
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180022F08 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0x5B,
                            (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollerc"
                                 "ustomapptoolcollectionentry.cpp",
                            a4);
  return 0LL;
}
