/*
 * XREFs of ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 * Callers:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

unsigned __int64 __fastcall std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(
        unsigned __int64 a1,
        const struct std::nothrow_t *a2)
{
  LPVOID v2; // rax
  LPVOID v3; // rcx
  unsigned __int64 result; // rax

  if ( a1 + 39 < a1 )
  {
    std::_Throw_bad_array_new_length();
  }
  v2 = operator new[](a1 + 39, a2);
  v3 = v2;
  if ( !v2 )
  {
    _o__invalid_parameter_noinfo_noreturn();
    __debugbreak();
    JUMPOUT(0x1800A1EFELL);
  }
  result = ((unsigned __int64)v2 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(result - 8) = v3;
  return result;
}
