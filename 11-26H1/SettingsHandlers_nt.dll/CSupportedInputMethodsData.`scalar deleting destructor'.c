/*
 * XREFs of ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAA@XZ
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z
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
