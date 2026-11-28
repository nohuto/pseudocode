/*
 * XREFs of split_string$_InitCoro$2_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)_ @ 0x1801E6F7C
 * Callers:
 *     ??$split_string@GP6A?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@V12@@Z@@YA?AU?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@V?$basic_string_view@GU?$char_traits@G@std@@@2@P6A?AV32@0@Z_N@Z @ 0x180086ECC (--$split_string@GP6A-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@V12@@Z@@YA-AU-$generator.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall split_string__InitCoro_2_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_____(
        _DWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _OWORD *a4,
        __int64 a5,
        char *a6)
{
  char v8; // r10
  _QWORD *v9; // rcx
  __int64 result; // rax

  v8 = *a6;
  *(_OWORD *)(a2 + 145) = *a4;
  *(_QWORD *)(a2 + 161) = a5;
  *(_BYTE *)(a2 + 169) = v8;
  *(_QWORD *)a2 = split_string__ResumeCoro_1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_____;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *(_OWORD *)(a2 - 32) = 0LL;
  *(_QWORD *)(a2 - 16) = 0LL;
  v9 = (_QWORD *)(a2 - 24);
  *v9 = 0LL;
  v9[1] = 0LL;
  __ExceptionPtrCreate((void *)(a2 - 24));
  *a3 = a2;
  result = 0LL;
  *(_BYTE *)(a2 + 144) = 0;
  return result;
}
