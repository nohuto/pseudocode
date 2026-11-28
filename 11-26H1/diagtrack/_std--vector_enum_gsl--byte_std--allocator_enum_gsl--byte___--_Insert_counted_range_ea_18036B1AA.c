/*
 * XREFs of _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_counted_range_enum_gsl::byte_const____::_1_::catch$3 @ 0x18036B1AA
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Uninitialized_move@PEADV?$allocator@D@std@@@std@@YAPEADQEAD0PEADAEAV?$allocator@D@0@@Z @ 0x180168CD4 (--$_Uninitialized_move@PEADV-$allocator@D@std@@@std@@YAPEADQEAD0PEADAEAV-$allocator@D@0@@Z.c)
 *     ??$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x1801FBA8C (--$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_counted_range_enum_gsl::byte_const____::_1_::catch_3(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rdi
  char *v6; // r8
  char *v7; // rcx
  __int64 *v8; // rbx

  v3 = (char *)a2[19];
  a2[6] = v3;
  v4 = a2[18];
  a2[7] = v4;
  v5 = a2[21];
  a2[8] = &v3[v5];
  std::_Uninitialized_move<char *>(&v3[v5], (__int64)&v3[2 * v5], v3);
  a2[5] = 0LL;
  v6 = &v3[v5];
  v7 = &v3[2 * v5];
  v8 = (__int64 *)a2[4];
  std::_Move_unchecked<_GUID *,_GUID *>(v7, *v8, v6);
  *v8 = v4;
  throw;
}
