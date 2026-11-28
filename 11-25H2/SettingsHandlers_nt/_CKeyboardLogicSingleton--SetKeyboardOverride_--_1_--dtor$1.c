/*
 * XREFs of _CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor$1 @ 0x1802D6905
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(
           (CSelectedInputMethodsData **)(a2 + 48),
           a2);
}
