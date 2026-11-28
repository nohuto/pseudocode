/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_counted_range_unsigned_char_const____::_1_::catch$4 @ 0x180383310
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z @ 0x1800AB840 (--$_Uninitialized_move@PEAEV-$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV-$allocator@E@0@@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_counted_range_unsigned_char_const____::_1_::catch_4(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rbx

  v3 = a2[21];
  a2[7] = v3;
  v4 = a2[4];
  a2[8] = v4;
  v5 = a2[23];
  a2[9] = v5;
  v6 = (__int64 *)a2[5];
  std::_Uninitialized_move<unsigned char *>(v5, *v6, v3);
  a2[6] = 0LL;
  *v6 = v4;
  throw;
}
