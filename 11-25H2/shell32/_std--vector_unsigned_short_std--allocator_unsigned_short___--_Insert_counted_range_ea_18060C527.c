/*
 * XREFs of _std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_counted_range_unsigned_short_const____::_1_::catch$2 @ 0x18060C527
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Move_unchecked@PEAGPEAG@std@@YAPEAGPEAG00@Z @ 0x18059B228 (--$_Move_unchecked@PEAGPEAG@std@@YAPEAGPEAG00@Z.c)
 *     ??$_Uninitialized_move@PEAGV?$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV?$allocator@G@0@@Z @ 0x18059B260 (--$_Uninitialized_move@PEAGV-$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV-$allocator@G@0@@Z.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_counted_range_unsigned_short_const____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rbx
  __int64 v4; // rdi
  char *v5; // r8
  char *v6; // rcx
  __int64 *v7; // rbx

  v3 = (char *)a2[17];
  v4 = a2[19];
  std::_Uninitialized_move<unsigned short *>(&v3[2 * v4], (__int64)&v3[4 * v4], v3);
  v5 = &v3[2 * v4];
  v6 = &v3[4 * v4];
  v7 = (__int64 *)a2[16];
  std::_Move_unchecked<unsigned short *,unsigned short *>(v6, *v7, v5);
  *v7 = a2[5];
  throw;
}
