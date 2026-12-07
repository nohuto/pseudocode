/*
 * XREFs of ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z
 * Callers:
 *     ??1CInputMethodsData@@UEAA@XZ
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z
 *     _dynamic_atexit_destructor_for__g_InputMethodsData__
 *     _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__
 * Callees:
 *     ??1CSupportedInputMethodsData@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HMODULE *__fastcall CSupportedInputMethodsData::`scalar deleting destructor'(HMODULE *this)
{
  CSupportedInputMethodsData::~CSupportedInputMethodsData(this);
  operator delete(this);
  return this;
}
