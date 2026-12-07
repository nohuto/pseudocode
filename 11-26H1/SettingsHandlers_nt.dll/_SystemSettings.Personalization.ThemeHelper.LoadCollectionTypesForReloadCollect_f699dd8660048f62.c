/*
 * XREFs of _SystemSettings::Personalization::ThemeHelper::LoadCollectionTypesForReloadCollectionHangMitigation_::_1_::catch$5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::LoadCollectionTypesForReloadCollectionHangMitigation_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 472),
                           (void *)0x525,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                           a4);
  return 0LL;
}
