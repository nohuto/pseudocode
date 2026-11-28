/*
 * XREFs of ??1?$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ @ 0x1800F22E8
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800F57F4 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 *     _CLanguageSpecificOptionSingleton_CHandWritingData_::InitializeData_::_1_::dtor$2 @ 0x18027E8BE (_CLanguageSpecificOptionSingleton_CHandWritingData_--InitializeData_--_1_--dtor$2.c)
 * Callees:
 *     ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x1800F2A38 (--_GCHandWritingData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Temporary_owner<CHandWritingData>::~_Temporary_owner<CHandWritingData>(
        CHandWritingData **a1,
        unsigned int a2)
{
  CHandWritingData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CHandWritingData::`scalar deleting destructor'(v2, a2);
  return result;
}
