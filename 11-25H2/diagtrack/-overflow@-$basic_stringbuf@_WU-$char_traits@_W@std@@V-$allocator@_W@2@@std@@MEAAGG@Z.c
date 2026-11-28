/*
 * XREFs of ?overflow@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@MEAAGG@Z @ 0x18012CD80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@G@std@@@std@@YAPEAGAEAV?$allocator@G@0@AEA_K@Z @ 0x1801C67FC (--$_Allocate_at_least_helper@V-$allocator@G@std@@@std@@YAPEAGAEAV-$allocator@G@0@AEA_K@Z.c)
 *     ?eq_int_type@?$_WChar_traits@_W@std@@SA_NGG@Z @ 0x1801D30F0 (-eq_int_type@-$_WChar_traits@_W@std@@SA_NGG@Z.c)
 *     ?not_eof@?$_WChar_traits@_W@std@@SAGG@Z @ 0x18020FA14 (-not_eof@-$_WChar_traits@_W@std@@SAGG@Z.c)
 */

__int64 __fastcall std::wstringbuf::overflow(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbp
  void *v11; // r15
  const struct std::nothrow_t *v12; // r12
  char *v13; // r14
  __int64 v14; // rcx
  char *v15; // rbx
  __int64 v16; // rax
  char *v17; // r9
  char *v18; // r8
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    v4 = 0LL;
    if ( (unsigned __int8)std::_WChar_traits<wchar_t>::eq_int_type(0xFFFFLL) )
      return std::_WChar_traits<wchar_t>::not_eof(a2);
    v5 = std::wstreambuf::pptr(a1);
    v6 = std::wstreambuf::epptr(a1);
    v7 = v6;
    if ( v5 && v5 < v6 )
    {
      *(_WORD *)std::wstreambuf::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v5 + 2;
      return a2;
    }
    v8 = std::wstreambuf::eback(a1);
    v10 = 32LL;
    v11 = (void *)v8;
    if ( !v5 || (v4 = (__int64)(v7 - v8) >> 1, v4 < 0x20) )
    {
LABEL_6:
      v20 = v10;
      v12 = (const struct std::nothrow_t *)(2 * v4);
      v13 = (char *)std::_Allocate_at_least_helper<std::allocator<unsigned short>>(v9, &v20);
      memcpy_0(v13, v11, 2 * v4);
      *(_QWORD *)(a1 + 104) = &v13[2 * v4 + 2];
      std::wstreambuf::setp(a1, v13, &v13[2 * v4], &v13[2 * v10]);
      v14 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        v17 = v13;
        v18 = v13;
      }
      else
      {
        v15 = *(char **)(a1 + 104);
        v16 = std::wstreambuf::gptr(a1);
        v17 = v15;
        v14 = a1;
        v18 = &v13[2 * ((v16 - (__int64)v11) >> 1)];
      }
      std::wstreambuf::setg(v14, v13, v18, v17);
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
        std::_Deallocate<16,0>((char *)v11, v12);
      *(_DWORD *)(a1 + 112) |= 1u;
      *(_WORD *)std::wstreambuf::_Pninc(a1) = a2;
      return a2;
    }
    if ( v4 < 0x3FFFFFFF )
    {
      v10 = 2 * v4;
      goto LABEL_6;
    }
    v10 = 0x7FFFFFFFLL;
    if ( v4 < 0x7FFFFFFF )
      goto LABEL_6;
  }
  return 0xFFFFLL;
}
