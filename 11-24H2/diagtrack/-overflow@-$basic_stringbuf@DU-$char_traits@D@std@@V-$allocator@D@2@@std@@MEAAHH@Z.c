/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x18010C680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@D@std@@@std@@YAPEADAEAV?$allocator@D@0@AEA_K@Z @ 0x1801C692C (--$_Allocate_at_least_helper@V-$allocator@D@std@@@std@@YAPEADAEAV-$allocator@D@0@AEA_K@Z.c)
 *     ?to_char_type@?$_Narrow_char_traits@DH@std@@SADH@Z @ 0x1801E7190 (-to_char_type@-$_Narrow_char_traits@DH@std@@SADH@Z.c)
 *     ?eq_int_type@?$_Narrow_char_traits@DH@std@@SA_NHH@Z @ 0x1801F92D4 (-eq_int_type@-$_Narrow_char_traits@DH@std@@SA_NHH@Z.c)
 *     ?not_eof@?$_Narrow_char_traits@DH@std@@SAHH@Z @ 0x1801F92E4 (-not_eof@-$_Narrow_char_traits@DH@std@@SAHH@Z.c)
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, __int64 a2)
{
  unsigned int v2; // r14d
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  char *v7; // rbp
  unsigned __int64 v8; // rsi
  __int64 v9; // rbx
  char *v10; // r15
  __int64 v11; // rcx
  char *v12; // rbx
  __int64 v13; // rax
  char *v14; // r9
  char *i; // r8
  __int64 v16; // rdx
  _BYTE *v17; // rbx
  unsigned __int64 v19; // rcx
  _BYTE *v20; // rbx
  __int64 v21; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    return 0xFFFFFFFFLL;
  if ( !(unsigned __int8)std::_Narrow_char_traits<char,int>::eq_int_type(0xFFFFFFFFLL, a2) )
  {
    v4 = std::streambuf::pptr(a1);
    v5 = std::streambuf::epptr(a1);
    v6 = v5;
    if ( v4 && v4 < v5 )
    {
      v20 = (_BYTE *)std::streambuf::_Pninc(a1);
      *v20 = std::_Narrow_char_traits<char,int>::to_char_type(v2);
      *(_QWORD *)(a1 + 104) = v4 + 1;
      return v2;
    }
    v7 = (char *)std::streambuf::eback(a1);
    v8 = (v6 - (_QWORD)v7) & -(__int64)(v4 != 0);
    v9 = 32LL;
    if ( v8 < 0x20 )
    {
LABEL_5:
      v21 = v9;
      v10 = (char *)std::_Allocate_at_least_helper<std::allocator<char>>(a1 + 116, &v21);
      memcpy_0(v10, v7, v8);
      *(_QWORD *)(a1 + 104) = &v10[v8 + 1];
      std::streambuf::setp(a1, v10, &v10[v8], &v10[v9]);
      v11 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
        goto LABEL_19;
      v12 = *(char **)(a1 + 104);
      v13 = std::streambuf::gptr(a1);
      v14 = v12;
      v11 = a1;
      for ( i = (char *)(v10 - v7 + v13); ; i = v10 )
      {
        std::streambuf::setg(v11, v10, i, v14);
        if ( (*(_BYTE *)(a1 + 112) & 1) == 0 )
          break;
        if ( v8 < 0x1000 )
          goto LABEL_9;
        v19 = *((_QWORD *)v7 - 1);
        v8 += 39LL;
        v7 -= v19;
        if ( (unsigned __int64)(v7 - 8) <= 0x1F )
        {
          v7 = (char *)v19;
LABEL_9:
          operator delete(v7, (const struct std::nothrow_t *)v8);
          break;
        }
        _o__invalid_parameter_noinfo_noreturn(v19, v16);
        __debugbreak();
LABEL_19:
        v14 = v10;
      }
      *(_DWORD *)(a1 + 112) |= 1u;
      v17 = (_BYTE *)std::streambuf::_Pninc(a1);
      *v17 = std::_Narrow_char_traits<char,int>::to_char_type(v2);
      return v2;
    }
    if ( v8 < 0x3FFFFFFF )
    {
      v9 = 2 * v8;
      goto LABEL_5;
    }
    v9 = 0x7FFFFFFFLL;
    if ( v8 < 0x7FFFFFFF )
      goto LABEL_5;
    return 0xFFFFFFFFLL;
  }
  return std::_Narrow_char_traits<char,int>::not_eof(v2);
}
