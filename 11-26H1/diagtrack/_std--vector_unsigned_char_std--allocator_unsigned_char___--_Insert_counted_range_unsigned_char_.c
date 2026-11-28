/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_counted_range_unsigned_char_const____::_1_::catch$3 @ 0x180383298
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z @ 0x1800AB840 (--$_Uninitialized_move@PEAEV-$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV-$allocator@E@0@@Z.c)
 *     ??$_Move_unchecked@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1801FBA98 (--$_Move_unchecked@PEAEPEAE@std@@YAPEAEPEAE00@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_counted_range_unsigned_char_const____::_1_::catch_3(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rdi
  void *v6; // r8
  void *v7; // rcx
  __int64 *v8; // rbx

  v3 = a2[21];
  a2[7] = v3;
  v4 = a2[4];
  a2[8] = v4;
  v5 = a2[23];
  a2[9] = v3 + v5;
  std::_Uninitialized_move<unsigned char *>(v3 + v5, v3 + 2 * v5, v3);
  a2[6] = 0LL;
  v6 = (void *)(v3 + v5);
  v7 = (void *)(v3 + 2 * v5);
  v8 = (__int64 *)a2[5];
  std::_Move_unchecked<unsigned char *,unsigned char *>(v7, *v8, v6);
  *v8 = v4;
  throw;
}
