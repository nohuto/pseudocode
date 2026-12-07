/*
 * XREFs of _CSelectedInputMethodsData::_GetInputMethodsListFromLanguage_::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CSelectedInputMethodsData::_GetInputMethodsListFromLanguage_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0x106,
                            (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
                            a4);
  return 0LL;
}
