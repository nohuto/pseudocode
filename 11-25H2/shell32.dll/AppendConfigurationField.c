/*
 * XREFs of AppendConfigurationField
 * Callers:
 *     ?SerializeConfiguration@TODSolarScheduler@@UEBAJAEAV?$vector@GV?$allocator@G@std@@@std@@@Z
 *     BeginConfigurationSerialization
 * Callees:
 *     ??$_Emplace_reallocate@G@?$vector@GV?$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z
 *     ??$_Insert_counted_range@PEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG_K@Z
 */

char *__fastcall AppendConfigurationField(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rdx
  char *result; // rax
  __int16 v5; // [rsp+30h] [rbp+8h] BYREF

  std::vector<unsigned short>::_Insert_counted_range<unsigned short const *>(
    (_QWORD *)a1,
    *(_BYTE **)(a1 + 8),
    *(const void **)a2,
    (2LL * *(_QWORD *)(a2 + 8)) >> 1);
  v3 = *(_BYTE **)(a1 + 8);
  result = 0LL;
  v5 = 0;
  if ( v3 == *(_BYTE **)(a1 + 16) )
  {
    return std::vector<unsigned short>::_Emplace_reallocate<unsigned short>((const void **)a1, v3, &v5);
  }
  *(_WORD *)v3 = 0;
  *(_QWORD *)(a1 + 8) += 2LL;
  return result;
}
