/*
 * XREFs of ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z @ 0x1800AB840
 * Callers:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x1800FC718 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180127DA4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z @ 0x18029EDC4 (--$_Insert_counted_range@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXV-$_Vector_const_iterator.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_counted_range_unsigned_char_const____::_1_::catch$3 @ 0x180383298 (_std--vector_unsigned_char_std--allocator_unsigned_char___--_Insert_counted_range_unsigned_char_.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_counted_range_unsigned_char_const____::_1_::catch$4 @ 0x180383310 (_std--vector_unsigned_char_std--allocator_unsigned_char___--_Insert_counted_range_u_ea_180383310.c)
 * Callees:
 *     ??$_Copy_memmove@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1800AB87C (--$_Copy_memmove@PEAEPEAE@std@@YAPEAEPEAE00@Z.c)
 */

__int64 __fastcall std::_Uninitialized_move<unsigned char *>(__int64 a1, __int64 a2, __int64 a3)
{
  std::_Copy_memmove<unsigned char *,unsigned char *>(a1, a2, a3);
  return a3 + a2 - a1;
}
