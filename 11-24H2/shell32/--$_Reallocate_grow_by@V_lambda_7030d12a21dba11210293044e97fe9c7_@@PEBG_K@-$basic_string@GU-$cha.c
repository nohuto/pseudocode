/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@Z @ 0x180292D40
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x18029C99C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x180150194 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18021F4A4 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18022DEE8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

const void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_7030d12a21dba11210293044e97fe9c7_,unsigned short const *,unsigned __int64>(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  const void *v5; // rbx
  unsigned __int64 v8; // r15
  char *v9; // rbp
  unsigned __int64 v10; // r14
  char *v11; // rax
  char *v12; // rsi
  size_t v13; // r8
  char *v14; // r14
  size_t v15; // rbp
  __int64 v16; // r12
  char *v17; // rbx

  v5 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v5 + a2;
  v10 = std::wstring::_Calculate_growth((__int64)Src, (__int64)v5 + a2);
  if ( v10 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v10 + 1));
  Src[2] = v9;
  v12 = v11;
  v13 = 2LL * (_QWORD)v5;
  Src[3] = (const void *)v10;
  v14 = &v11[2 * (_QWORD)v5];
  v15 = 2 * a5;
  v16 = (__int64)v5 + a5;
  if ( v8 <= 7 )
  {
    memcpy_0(v11, Src, v13);
    memcpy_0(&v12[2 * (_QWORD)v5], a4, v15);
    *(_WORD *)&v12[2 * v16] = 0;
  }
  else
  {
    v17 = (char *)*Src;
    memcpy_0(v11, *Src, v13);
    memcpy_0(v14, a4, v15);
    *(_WORD *)&v12[2 * v16] = 0;
    std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(2 * v8 + 2));
  }
  *Src = v12;
  return Src;
}
