/*
 * XREFs of ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180124C40
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800375A8 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x1800377A0 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x180059C50 (-reset@-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180159414 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     _dynamic_atexit_destructor_for__g_InputMethodsData__ @ 0x1802E5870 (_dynamic_atexit_destructor_for__g_InputMethodsData__.c)
 *     _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__ @ 0x1802E5C70 (_dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSupportedInputMethodsData@@QEAA@XZ @ 0x180124B54 (--1CSupportedInputMethodsData@@QEAA@XZ.c)
 */

HMODULE *__fastcall CSupportedInputMethodsData::`scalar deleting destructor'(HMODULE *this)
{
  CSupportedInputMethodsData::~CSupportedInputMethodsData(this);
  operator delete(this);
  return this;
}
