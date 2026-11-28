/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z @ 0x1804B0450
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18021F4A4 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::overflow(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  void *v10; // r12
  SIZE_T v11; // r15
  const struct std::nothrow_t *v12; // rbp
  char *v13; // r14
  __int64 v14; // rcx
  char *v15; // r9
  char *v16; // r8
  char *v17; // rbx
  __int64 v18; // rax

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == 0xFFFF )
      return 0LL;
    v5 = std::basic_streambuf<unsigned short>::pptr(a1);
    v6 = std::basic_streambuf<unsigned short>::epptr(a1);
    v7 = 0LL;
    v8 = v6;
    if ( v5 && v5 < v6 )
    {
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v5 + 2;
      return a2;
    }
    v9 = std::basic_streambuf<unsigned short>::eback(a1);
    v10 = (void *)v9;
    if ( !v5 || (v7 = (__int64)(v8 - v9) >> 1, v7 < 0x20) )
    {
      v11 = 64LL;
      goto LABEL_16;
    }
    if ( v7 < 0x3FFFFFFF )
    {
      v11 = 4 * v7;
      if ( 2 * v7 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
      goto LABEL_16;
    }
    if ( v7 < 0x7FFFFFFF )
    {
      v11 = 4294967294LL;
LABEL_16:
      v12 = (const struct std::nothrow_t *)(2 * v7);
      v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
      memcpy_0(v13, v10, 2 * v7);
      *(_QWORD *)(a1 + 104) = &v13[2 * v7 + 2];
      std::basic_streambuf<unsigned short>::setp(a1, v13, &v13[2 * v7], &v13[v11]);
      v14 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        v15 = v13;
        v16 = v13;
      }
      else
      {
        v17 = *(char **)(a1 + 104);
        v18 = std::basic_streambuf<unsigned short>::gptr(a1);
        v15 = v17;
        v14 = a1;
        v16 = &v13[2 * ((v18 - (__int64)v10) >> 1)];
      }
      std::basic_streambuf<unsigned short>::setg(v14, v13, v16, v15);
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
        std::_Deallocate<16,0>((char *)v10, v12);
      *(_DWORD *)(a1 + 112) |= 1u;
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
      return a2;
    }
  }
  return 0xFFFFLL;
}
