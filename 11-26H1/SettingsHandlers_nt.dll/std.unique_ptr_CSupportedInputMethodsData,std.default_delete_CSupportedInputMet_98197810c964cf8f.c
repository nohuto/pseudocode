/*
 * XREFs of ??1?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z
 */

HMODULE *__fastcall std::unique_ptr<CSupportedInputMethodsData>::~unique_ptr<CSupportedInputMethodsData>(HMODULE **a1)
{
  HMODULE *v1; // rcx
  HMODULE *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CSupportedInputMethodsData::`scalar deleting destructor'(v1);
  }
  return result;
}
