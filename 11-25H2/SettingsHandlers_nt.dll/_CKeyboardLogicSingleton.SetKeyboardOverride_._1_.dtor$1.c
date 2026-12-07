/*
 * XREFs of _CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ
 */

CSelectedInputMethodsData *__fastcall CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>((CSelectedInputMethodsData **)(a2 + 48));
}
