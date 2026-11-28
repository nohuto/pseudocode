/*
 * XREFs of ??1?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x1800CB9E4
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800CBA04 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800CBB58 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<CSupportedInputMethodsData>::~unique_ptr<CSupportedInputMethodsData>(
        CSupportedInputMethodsData **a1,
        unsigned int a2)
{
  CSupportedInputMethodsData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CSupportedInputMethodsData::`scalar deleting destructor'(v2, a2);
  return result;
}
