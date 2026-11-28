/*
 * XREFs of _SystemSettings::Personalization::PersonalizePreview::GetNamedValue_::_1_::catch$8 @ 0x180284C55
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180022F08 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0x232,
                            (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
                            a4);
  return 0LL;
}
