/*
 * XREFs of ??1?$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ @ 0x18014D7B8
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x180150CA8 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ.c)
 *     _CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::InitializeData_::_1_::dtor$2 @ 0x1802D8643 (_CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--InitializeData_--_1_--dtor$2.c)
 * Callees:
 *     ??_GCKeyboardLayoutData@@QEAAPEAXI@Z @ 0x18014DF0C (--_GCKeyboardLayoutData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Temporary_owner<CKeyboardLayoutData>::~_Temporary_owner<CKeyboardLayoutData>(
        CKeyboardLayoutData **a1,
        unsigned int a2)
{
  CKeyboardLayoutData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CKeyboardLayoutData::`scalar deleting destructor'(v2, a2);
  return result;
}
