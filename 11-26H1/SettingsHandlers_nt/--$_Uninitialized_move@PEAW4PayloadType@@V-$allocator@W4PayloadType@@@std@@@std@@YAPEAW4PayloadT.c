/*
 * XREFs of ??$_Uninitialized_move@PEAW4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@YAPEAW4PayloadType@@QEAW41@0PEAW41@AEAV?$allocator@W4PayloadType@@@0@@Z @ 0x180077F0C
 * Callers:
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x1800770E0 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z.c)
 *     ??$_Emplace_reallocate@AEBW4PayloadType@@@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@AEAAPEAW4PayloadType@@QEAW42@AEBW42@@Z @ 0x1800D8024 (--$_Emplace_reallocate@AEBW4PayloadType@@@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@s.c)
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800D9CC0 (--$_Resize_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@PEAU120@00@Z @ 0x1800288FC (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_t.c)
 */

char *__fastcall std::_Uninitialized_move<enum PayloadType *>(void *a1, __int64 a2, char *a3)
{
  std::_Copy_memmove<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *>(
    a1,
    a2,
    a3);
  return &a3[4 * ((a2 - (__int64)a1) >> 2)];
}
