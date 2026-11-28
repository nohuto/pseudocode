/*
 * XREFs of ??$_Get_size_of_n@$0JI@@std@@YA_K_K@Z @ 0x18018A938
 * Callers:
 *     ??$_Allocate_at_least_helper@V?$allocator@UFailureInfo@wil@@@std@@@std@@YAPEAUFailureInfo@wil@@AEAV?$allocator@UFailureInfo@wil@@@0@AEA_K@Z @ 0x1802949C8 (--$_Allocate_at_least_helper@V-$allocator@UFailureInfo@wil@@@std@@@std@@YAPEAUFailureInfo@wil@@A.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<152>(unsigned __int64 a1)
{
  if ( a1 > 0x1AF286BCA1AF286LL )
    std::_Throw_bad_array_new_length();
  return 152 * a1;
}
