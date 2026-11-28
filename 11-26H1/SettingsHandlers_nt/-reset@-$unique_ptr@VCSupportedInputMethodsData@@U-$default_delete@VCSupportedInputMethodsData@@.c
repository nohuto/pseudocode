/*
 * XREFs of ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x1800CC450
 * Callers:
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x1800CC080 (-OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x1800FDB7C (--1CInputMethodsData@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x1800FE1C0 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x1800FE2C8 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800FE694 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800CBB58 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

HMODULE *__fastcall std::unique_ptr<CSupportedInputMethodsData>::reset(HMODULE **a1)
{
  HMODULE *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CSupportedInputMethodsData::`scalar deleting destructor'(result);
  return result;
}
