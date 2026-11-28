/*
 * XREFs of ??0?$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@std@@@std@@QEAA@V?$initializer_list@UMathBrailleCodeEntry@DataModel@SystemSettings@@@1@AEBV?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@1@@Z @ 0x18009730C
 * Callers:
 *     ??0NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180097EBC (--0NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009800C (--0NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$_Construct_n@PEBUMathBrailleCodeEntry@DataModel@SystemSettings@@PEBU123@@?$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@std@@@std@@AEAAX_K$$QEAPEBUMathBrailleCodeEntry@DataModel@SystemSettings@@1@Z @ 0x180096EAC (--$_Construct_n@PEBUMathBrailleCodeEntry@DataModel@SystemSettings@@PEBU123@@-$vector@UMathBraill.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::DataModel::MathBrailleCodeEntry>::vector<SystemSettings::DataModel::MathBrailleCodeEntry>(
        _QWORD *a1,
        const void **a2,
        _BYTE *a3)
{
  _BYTE *v3; // r10
  __int64 v5; // r10
  const void *v7; // [rsp+30h] [rbp+8h] BYREF
  _BYTE *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v8 = a2[1];
  v3 = v8;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v5 = v3 - (_BYTE *)*a2;
  v7 = *a2;
  std::vector<SystemSettings::DataModel::MathBrailleCodeEntry>::_Construct_n<SystemSettings::DataModel::MathBrailleCodeEntry const *,SystemSettings::DataModel::MathBrailleCodeEntry const *>(
    a1,
    v5 >> 4,
    &v7,
    &v8);
  return a1;
}
