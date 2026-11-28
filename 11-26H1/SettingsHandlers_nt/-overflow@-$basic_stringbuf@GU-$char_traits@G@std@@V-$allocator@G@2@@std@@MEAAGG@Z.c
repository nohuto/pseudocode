/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z @ 0x1800492E0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@G@std@@@std@@YAPEAGAEAV?$allocator@G@0@AEA_K@Z @ 0x18001ED4C (--$_Allocate_at_least_helper@V-$allocator@G@std@@@std@@YAPEAGAEAV-$allocator@G@0@AEA_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?eq_int_type@?$_WChar_traits@G@std@@SA_NGG@Z @ 0x180048360 (-eq_int_type@-$_WChar_traits@G@std@@SA_NGG@Z.c)
 *     ?not_eof@?$_WChar_traits@G@std@@SAGG@Z @ 0x1800492C4 (-not_eof@-$_WChar_traits@G@std@@SAGG@Z.c)
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::overflow(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbp
  void *v12; // r15
  unsigned __int64 v13; // r12
  char *v14; // r14
  __int64 v15; // rcx
  char *v16; // r9
  char *v17; // r8
  char *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    v4 = 0LL;
    if ( std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, a2) )
      return std::_WChar_traits<unsigned short>::not_eof(a2);
    v6 = std::basic_streambuf<unsigned short>::pptr(a1);
    v7 = std::basic_streambuf<unsigned short>::epptr(a1);
    v8 = v7;
    if ( v6 && v6 < v7 )
    {
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v6 + 2;
      return a2;
    }
    v9 = std::basic_streambuf<unsigned short>::eback(a1);
    v11 = 32LL;
    v12 = (void *)v9;
    if ( !v6 || (v4 = (__int64)(v8 - v9) >> 1, v4 < 0x20) )
    {
LABEL_13:
      v20 = v11;
      v13 = 2 * v4;
      v14 = (char *)std::_Allocate_at_least_helper<std::allocator<unsigned short>>(v10, &v20);
      memcpy_0(v14, v12, 2 * v4);
      *(_QWORD *)(a1 + 104) = &v14[2 * v4 + 2];
      std::basic_streambuf<unsigned short>::setp(a1, v14, &v14[2 * v4], &v14[2 * v11]);
      v15 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        v16 = v14;
        v17 = v14;
      }
      else
      {
        v18 = *(char **)(a1 + 104);
        v19 = std::basic_streambuf<unsigned short>::gptr(a1);
        v16 = v18;
        v15 = a1;
        v17 = &v14[2 * ((v19 - (__int64)v12) >> 1)];
      }
      std::basic_streambuf<unsigned short>::setg(v15, v14, v17, v16);
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
        std::_Deallocate<16>(v12, v13);
      *(_DWORD *)(a1 + 112) |= 1u;
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
      return a2;
    }
    if ( v4 < 0x3FFFFFFF )
    {
      v11 = 2 * v4;
      goto LABEL_13;
    }
    v11 = 0x7FFFFFFFLL;
    if ( v4 < 0x7FFFFFFF )
      goto LABEL_13;
  }
  return 0xFFFFLL;
}
