/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800CC428
 * Callers:
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x1800CC080 (-OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x1800FDB7C (--1CInputMethodsData@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x1800FE1C0 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x1800FE2C8 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800FE5BC (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x1800CBADC (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 */

CSelectedInputMethodsData *__fastcall CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CSelectedInputMethodsData **a1)
{
  CSelectedInputMethodsData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CSelectedInputMethodsData::`scalar deleting destructor'(result);
  return result;
}
