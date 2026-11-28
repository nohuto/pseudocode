/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@$$V@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@@Z @ 0x18029FC14
 * Callers:
 *     ShareJsonResourceHelpers::ConvertWstringToLowerCase @ 0x1802A1C18 (ShareJsonResourceHelpers--ConvertWstringToLowerCase.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x180150194 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18021F4A4 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18022DEE8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

const void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_7f96eb1dcf99da5daec8c2467d2d5499_,>(
        const void **Src,
        unsigned __int64 a2)
{
  const void *v2; // rbx
  unsigned __int64 v4; // rbp
  char *v5; // r14
  unsigned __int64 v6; // r15
  void *v7; // rax
  void *v8; // rsi
  size_t v9; // r8
  char *v10; // rbx

  v2 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v2 < a2 )
    std::_Xlen_string();
  v4 = (unsigned __int64)Src[3];
  v5 = (char *)v2 + a2;
  v6 = std::wstring::_Calculate_growth((__int64)Src, (__int64)v2 + a2);
  if ( v6 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v6 + 1));
  Src[2] = v5;
  v8 = v7;
  Src[3] = (const void *)v6;
  v9 = 2LL * (_QWORD)v2 + 2;
  if ( v4 <= 7 )
  {
    memcpy_0(v7, Src, v9);
  }
  else
  {
    v10 = (char *)*Src;
    memcpy_0(v7, *Src, v9);
    std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)(2 * v4 + 2));
  }
  *Src = v8;
  return Src;
}
