/*
 * XREFs of ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1800E1158
 * Callers:
 *     ??$_Assign_counted_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI_K@Z @ 0x1800D7488 (--$_Assign_counted_range@PEAI@-$vector@IV-$allocator@I@std@@@std@@AEAAXPEAI_K@Z.c)
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x1800DBA6C (--0-$vector@IV-$allocator@I@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@YAPEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@AEAV?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@0@AEA_K@Z @ 0x180028488 (--$_Allocate_at_least_helper@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@.c)
 */

char *__fastcall std::vector<unsigned int>::_Buy_raw(_QWORD *a1, __int64 a2)
{
  char *v4; // rax
  char *result; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v4 = (char *)std::_Allocate_at_least_helper<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>(
                 (__int64)a1,
                 &v6);
  *a1 = v4;
  a1[1] = v4;
  result = &v4[4 * a2];
  a1[2] = result;
  return result;
}
