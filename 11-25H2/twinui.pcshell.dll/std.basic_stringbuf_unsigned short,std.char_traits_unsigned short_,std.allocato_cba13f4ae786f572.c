/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     memcpy_0
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::overflow(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r12
  __int64 v9; // rax
  unsigned __int64 v10; // rbp
  void *v11; // r15
  __int64 size_of; // rax
  const struct std::nothrow_t *v13; // r12
  char *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rax

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == 0xFFFF )
    {
      return 0LL;
    }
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
    v10 = 32LL;
    v11 = (void *)v9;
    if ( !v5 || (v7 = (__int64)(v8 - v9) >> 1, v7 < 0x20) )
    {
LABEL_13:
      size_of = std::_Get_size_of_n<2>(v10);
      v13 = (const struct std::nothrow_t *)(2 * v7);
      v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      memcpy_0(v14, v11, 2 * v7);
      *(_QWORD *)(a1 + 104) = &v14[2 * v7 + 2];
      std::basic_streambuf<unsigned short>::setp(a1, (__int64)v14, (__int64)&v14[2 * v7], (__int64)&v14[2 * v10]);
      v15 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        v16 = (__int64)v14;
        v17 = (__int64)v14;
      }
      else
      {
        v18 = *(_QWORD *)(a1 + 104);
        v19 = std::basic_streambuf<unsigned short>::gptr(a1);
        v16 = v18;
        v15 = a1;
        v17 = (__int64)&v14[2 * ((v19 - (__int64)v11) >> 1)];
      }
      std::basic_streambuf<unsigned short>::setg(v15, (__int64)v14, v17, v16);
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
      {
        std::_Deallocate<16,0>(v11, v13);
      }
      *(_DWORD *)(a1 + 112) |= 1u;
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
      return a2;
    }
    if ( v7 < 0x3FFFFFFF )
    {
      v10 = 2 * v7;
      goto LABEL_13;
    }
    v10 = 0x7FFFFFFFLL;
    if ( v7 < 0x7FFFFFFF )
    {
      goto LABEL_13;
    }
  }
  return 0xFFFFLL;
}
