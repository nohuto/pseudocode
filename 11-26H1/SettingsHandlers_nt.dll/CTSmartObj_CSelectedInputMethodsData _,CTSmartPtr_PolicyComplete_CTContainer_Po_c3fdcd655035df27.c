/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callers:
 *     ??1CInputMethodsData@@UEAA@XZ
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z
 */

CSelectedInputMethodsData *__fastcall CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CSelectedInputMethodsData **a1)
{
  CSelectedInputMethodsData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CSelectedInputMethodsData::`scalar deleting destructor'(result);
  }
  return result;
}
