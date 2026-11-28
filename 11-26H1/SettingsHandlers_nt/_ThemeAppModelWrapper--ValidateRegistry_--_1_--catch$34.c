/*
 * XREFs of _ThemeAppModelWrapper::ValidateRegistry_::_1_::catch$34 @ 0x18028A826
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180022F08 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ThemeAppModelWrapper::ValidateRegistry_::_1_::catch_34(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 124) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1272),
                            (void *)0x121,
                            (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themea"
                                 "ppmodelwrapper.cpp",
                            a4);
  return 0LL;
}
