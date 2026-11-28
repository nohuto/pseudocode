/*
 * XREFs of _CInputMethodsData::EnumerateSupportedInputMethods_::_1_::catch$5 @ 0x1802D8A83
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006CF8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods_::_1_::catch_5(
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
