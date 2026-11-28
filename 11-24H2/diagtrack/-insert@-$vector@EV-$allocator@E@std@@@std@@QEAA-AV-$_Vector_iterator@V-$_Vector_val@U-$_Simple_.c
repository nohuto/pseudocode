/*
 * XREFs of ?insert@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@_KAEBE@Z @ 0x1801B1FB0
 * Callers:
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1801B0F30 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<unsigned char>::insert(_QWORD *a1, _QWORD *a2, char *a3, size_t a4, unsigned __int8 *a5)
{
  char *v8; // r8
  char *v9; // r13
  __int64 v10; // rdx
  char v11; // al
  _BYTE *v12; // r12
  size_t v13; // rdi
  size_t v14; // r9
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  size_t v17; // rcx
  void *v18; // rax
  const struct std::nothrow_t *v19; // rdx
  char *v20; // rcx
  char *v21; // rsi
  char *v22; // rdx
  char *v23; // rcx
  size_t v24; // r8
  char *v25; // rcx
  char *v26; // r8
  int v27; // edi
  __int64 v28; // r12
  size_t v29; // r15
  int v30; // esi
  size_t v31; // r8
  int v32; // edx
  _QWORD *result; // rax
  char *v34; // [rsp+20h] [rbp-58h]
  size_t Size; // [rsp+28h] [rbp-50h]
  char *Src; // [rsp+30h] [rbp-48h]
  size_t v37; // [rsp+38h] [rbp-40h]
  char v40; // [rsp+90h] [rbp+18h]
  __int64 v41; // [rsp+98h] [rbp+20h]

  v8 = (char *)*a1;
  Src = (char *)*a1;
  v9 = (char *)a1[1];
  Size = (size_t)&a3[-*a1];
  v10 = a1[2];
  if ( a4 == 1 && a3 == v9 )
  {
    v11 = 1;
    v40 = 1;
  }
  else
  {
    v11 = 0;
    v40 = 0;
    if ( !a4 )
      goto LABEL_38;
  }
  if ( a4 > v10 - (__int64)v9 )
  {
    v12 = (_BYTE *)(v9 - v8);
    v13 = 0x7FFFFFFFFFFFFFFFLL;
    if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v9 - v8) )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v14 = (size_t)&v12[a4];
    v37 = v14;
    v15 = v10 - (_QWORD)v8;
    v16 = v15 >> 1;
    if ( v15 <= 0x7FFFFFFFFFFFFFFFLL - (v15 >> 1) )
    {
      v13 = v14;
      if ( v16 + v15 >= v14 )
        v13 = v16 + v15;
      if ( v13 < 0x1000 )
      {
        if ( v13 )
        {
          v21 = (char *)operator new(v13);
          v34 = v21;
          v41 = v13;
LABEL_42:
          try
          {
            memset_0(&v21[Size], *a5, a4);
            v22 = Src;
            v23 = v21;
            if ( v40 )
            {
              v24 = (size_t)v12;
            }
            else
            {
              memmove_0(v21, Src, Size);
              v23 = &v21[Size + a4];
              v24 = v9 - a3;
              v22 = a3;
            }
            memmove_0(v23, v22, v24);
          }
          catch ( ... )
          {
            std::allocator<unsigned char>::deallocate((__int64)a1, v34, (const struct std::nothrow_t *)v41);
            throw;
          }
          v25 = (char *)*a1;
          if ( !*a1 )
            goto LABEL_29;
          v19 = (const struct std::nothrow_t *)(a1[2] - (_QWORD)v25);
          if ( (unsigned __int64)v19 < 0x1000 )
          {
LABEL_28:
            operator delete(v25, v19);
LABEL_29:
            *a1 = v21;
            a1[1] = &v21[v37];
            a1[2] = &v21[v13];
            goto LABEL_38;
          }
          v19 = (const struct std::nothrow_t *)((char *)v19 + 39);
          v26 = (char *)*((_QWORD *)v25 - 1);
          v20 = (char *)(v25 - v26);
          if ( (unsigned __int64)(v20 - 8) <= 0x1F )
          {
            v25 = v26;
            goto LABEL_28;
          }
LABEL_30:
          _o__invalid_parameter_noinfo_noreturn(v20, v19);
          __debugbreak();
        }
        v21 = 0LL;
        v41 = 0LL;
LABEL_19:
        v34 = v21;
        goto LABEL_42;
      }
      v17 = v13 + 39;
      v41 = v13;
      if ( v13 + 39 < v13 )
        std::_Throw_bad_array_new_length();
    }
    else
    {
      v41 = 0x7FFFFFFFFFFFFFFFLL;
      v17 = 0x8000000000000026uLL;
    }
    v18 = operator new(v17);
    if ( !v18 )
      goto LABEL_30;
    v21 = (char *)(((unsigned __int64)v18 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v21 - 1) = v18;
    goto LABEL_19;
  }
  v27 = *a5;
  if ( !v11 )
  {
    v28 = v9 - a3;
    if ( a4 <= v9 - a3 )
    {
      memmove_0(v9, &v9[-a4], a4);
      a1[1] = &v9[a4];
      memmove_0(&a3[a4], a3, v9 - a3 - a4);
      if ( !a4 )
        goto LABEL_38;
      v32 = v27;
      v31 = a4;
    }
    else
    {
      v29 = a4 - v28;
      v30 = *a5;
      memset_0(v9, v30, a4 - v28);
      a1[1] = &v9[v29];
      memmove_0(&v9[v29], a3, v9 - a3);
      a1[1] = &v9[v29 + v28];
      v31 = v9 - a3;
      v32 = v30;
    }
    memset_0(a3, v32, v31);
    goto LABEL_38;
  }
  *v9 = v27;
  ++a1[1];
LABEL_38:
  result = a2;
  *a2 = *a1 + Size;
  return result;
}
