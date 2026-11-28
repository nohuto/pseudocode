/*
 * XREFs of _CInputMethodsData::EnumerateSupportedInputMethods_::_1_::catch$9 @ 0x18027ED69
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180022F08 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods_::_1_::catch_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 2136),
                           (void *)0xC0,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\inputmethodsdata.cpp",
                           a4);
  return 0LL;
}
