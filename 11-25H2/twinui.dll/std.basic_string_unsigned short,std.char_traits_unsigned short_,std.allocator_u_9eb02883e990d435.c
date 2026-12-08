/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@Z
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_7030d12a21dba11210293044e97fe9c7_,unsigned short const *,unsigned __int64>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  void *v5; // rbx
  unsigned __int64 v8; // rbp
  char *v9; // r15
  void *v10; // r13
  char *v11; // rax
  size_t v12; // r8
  _WORD *v13; // rsi
  char *v14; // r12
  size_t v15; // r15
  char *v16; // r13
  void *v17; // rbx

  v5 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
  {
    std::_Xlen_string();
  }
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v5 + a2;
  v10 = (void *)std::wstring::_Calculate_growth((__int64)v5 + a2, v8, 0x7FFFFFFFFFFFFFFEuLL);
  if ( (unsigned __int64)v10 + 1 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2LL * ((_QWORD)v10 + 1));
  v12 = 2LL * (_QWORD)v5;
  Src[2] = v9;
  v13 = v11;
  Src[3] = v10;
  v14 = &v11[2 * (_QWORD)v5];
  v15 = 2 * a5;
  v16 = (char *)v5 + a5;
  if ( v8 <= 7 )
  {
    memcpy_0(v11, Src, v12);
    memcpy_0(v14, a4, v15);
    v13[(_QWORD)v16] = 0;
  }
  else
  {
    v17 = *Src;
    memcpy_0(v11, *Src, v12);
    memcpy_0(v14, a4, v15);
    v13[(_QWORD)v16] = 0;
    std::_Deallocate<16,0>(v17, (struct std::nothrow_t *)(2 * v8 + 2));
  }
  *Src = v13;
  return Src;
}
