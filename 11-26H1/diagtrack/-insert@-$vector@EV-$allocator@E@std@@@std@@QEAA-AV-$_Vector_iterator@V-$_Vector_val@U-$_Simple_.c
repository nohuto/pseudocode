/*
 * XREFs of ?insert@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@_KAEBE@Z @ 0x180215F80
 * Callers:
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180214E20 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<unsigned char>::insert(
        __int64 a1,
        _QWORD *a2,
        _BYTE *a3,
        size_t a4,
        unsigned __int8 *a5)
{
  _QWORD *v5; // r13
  _BYTE *v6; // r15
  __int64 v8; // rcx
  _QWORD *v11; // rbp
  bool v12; // dl
  unsigned __int64 v13; // r12
  __int64 v14; // rbp
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  char *v17; // rsi
  const void *v18; // rdx
  char *v19; // rcx
  size_t v20; // r8
  _QWORD *v21; // rcx
  const struct std::nothrow_t *v22; // rdx
  int v23; // esi
  __int64 v24; // r12
  size_t v25; // rdi
  char *v26; // rdi
  size_t v27; // r8
  _QWORD *result; // rax
  size_t v29; // [rsp+30h] [rbp-58h]
  bool v30; // [rsp+90h] [rbp+8h]
  size_t Size; // [rsp+A0h] [rbp+18h]

  v5 = *(_QWORD **)a1;
  v6 = *(_BYTE **)(a1 + 8);
  Size = (size_t)&a3[-*(_QWORD *)a1];
  v8 = *(_QWORD *)(a1 + 16);
  v11 = a2;
  if ( a4 == 1 )
  {
    v12 = a3 == v6;
    v30 = a3 == v6;
  }
  else
  {
    v12 = 0;
    v30 = 0;
    if ( !a4 )
      goto LABEL_26;
  }
  if ( a4 <= v8 - (__int64)v6 )
  {
    v23 = *a5;
    if ( !v12 )
    {
      v24 = v6 - a3;
      if ( a4 <= v6 - a3 )
      {
        memmove_0(v6, &v6[-a4], a4);
        *(_QWORD *)(a1 + 8) = &v6[a4];
        memmove_0(&v6[-(v24 - a4)], a3, v24 - a4);
        if ( !a4 )
          goto LABEL_26;
        v27 = a4;
      }
      else
      {
        v25 = a4 - v24;
        memset_0(v6, *a5, a4 - v24);
        v26 = &v6[v25];
        *(_QWORD *)(a1 + 8) = v26;
        memmove_0(v26, a3, v6 - a3);
        v27 = v6 - a3;
        *(_QWORD *)(a1 + 8) = &v26[v24];
      }
      memset_0(a3, v23, v27);
      goto LABEL_26;
    }
    *v6 = v23;
    ++*(_QWORD *)(a1 + 8);
  }
  else
  {
    v13 = 0x7FFFFFFFFFFFFFFFLL;
    v14 = v6 - (_BYTE *)v5;
    if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v6 - (_BYTE *)v5) )
      std::vector<wil::FailureInfo>::_Xlength();
    v15 = v8 - (_QWORD)v5;
    v29 = a4 + v14;
    v16 = v15 >> 1;
    if ( v15 <= 0x7FFFFFFFFFFFFFFFLL - (v15 >> 1) )
    {
      v13 = v16 + v15;
      if ( v16 + v15 < a4 + v14 )
        v13 = a4 + v14;
    }
    v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v13);
    memset_0(&v17[Size], *a5, a4);
    v18 = v5;
    v19 = v17;
    if ( v30 )
    {
      v20 = v6 - (_BYTE *)v5;
    }
    else
    {
      memmove_0(v17, v5, Size);
      v19 = &v17[Size + a4];
      v20 = v6 - a3;
      v18 = a3;
    }
    memmove_0(v19, v18, v20);
    v21 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 )
    {
      v22 = (const struct std::nothrow_t *)(*(_QWORD *)(a1 + 16) - (_QWORD)v21);
      if ( (unsigned __int64)v22 >= 0x1000 )
      {
        v22 = (const struct std::nothrow_t *)((char *)v22 + 39);
        if ( (unsigned __int64)v21 - *(v21 - 1) - 8 > 0x1F )
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
        v21 = (_QWORD *)*(v21 - 1);
      }
      operator delete(v21, v22);
    }
    v11 = a2;
    *(_QWORD *)a1 = v17;
    *(_QWORD *)(a1 + 8) = &v17[v29];
    *(_QWORD *)(a1 + 16) = &v17[v13];
  }
LABEL_26:
  result = v11;
  *v11 = *(_QWORD *)a1 + Size;
  return result;
}
