/*
 * XREFs of AppendConfigurationField @ 0x18059BCC0
 * Callers:
 *     BeginConfigurationSerialization @ 0x18059BD14 (BeginConfigurationSerialization.c)
 *     ?SerializeConfiguration@TODSolarScheduler@@UEBAJAEAV?$vector@GV?$allocator@G@std@@@std@@@Z @ 0x18059C760 (-SerializeConfiguration@TODSolarScheduler@@UEBAJAEAV-$vector@GV-$allocator@G@std@@@std@@@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@G@?$vector@GV?$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z @ 0x18059AF2C (--$_Emplace_reallocate@G@-$vector@GV-$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z.c)
 *     ??$_Insert_counted_range@PEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG_K@Z @ 0x18059B020 (--$_Insert_counted_range@PEBG@-$vector@GV-$allocator@G@std@@@std@@AEAAXV-$_Vector_const_iterator.c)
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
    return std::vector<unsigned short>::_Emplace_reallocate<unsigned short>((const void **)a1, v3, &v5);
  *(_WORD *)v3 = 0;
  *(_QWORD *)(a1 + 8) += 2LL;
  return result;
}
