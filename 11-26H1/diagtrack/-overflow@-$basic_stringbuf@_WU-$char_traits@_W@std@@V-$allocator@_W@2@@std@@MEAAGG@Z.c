/*
 * XREFs of ?overflow@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@MEAAGG@Z @ 0x1801778A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

__int64 __fastcall std::wstringbuf::overflow(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r12
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  const void *v10; // r15
  __int64 size_of; // rax
  __int64 v12; // r12
  char *v13; // r14
  __int64 v14; // rcx
  char *v15; // rbx
  __int64 v16; // rax
  char *v17; // r9
  char *v18; // r8

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    return 0xFFFFLL;
  if ( a2 != 0xFFFF )
  {
    v4 = std::wstreambuf::pptr(a1);
    v5 = std::wstreambuf::epptr(a1);
    v6 = 0LL;
    v7 = v5;
    if ( v4 && v4 < v5 )
    {
      *(_WORD *)std::wstreambuf::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v4 + 2;
      return a2;
    }
    v8 = std::wstreambuf::eback(a1);
    v9 = 32LL;
    v10 = (const void *)v8;
    if ( !v4 )
      goto LABEL_6;
    v6 = (__int64)(v7 - v8) >> 1;
    if ( v6 < 0x20 )
      goto LABEL_6;
    if ( v6 < 0x3FFFFFFF )
    {
      v9 = 2 * v6;
      goto LABEL_6;
    }
    v9 = 0x7FFFFFFFLL;
    if ( v6 < 0x7FFFFFFF )
    {
LABEL_6:
      size_of = std::_Get_size_of_n<2>(v9);
      v12 = 2 * v6;
      v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      memcpy_0(v13, v10, 2 * v6);
      *(_QWORD *)(a1 + 104) = &v13[2 * v6 + 2];
      std::wstreambuf::setp(a1, v13, &v13[2 * v6], &v13[2 * v9]);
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
        v18 = &v13[2 * ((v16 - (__int64)v10) >> 1)];
      }
      std::wstreambuf::setg(v14, v13, v18, v17);
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
        std::_Deallocate<16>(v10, v12);
      *(_DWORD *)(a1 + 112) |= 1u;
      *(_WORD *)std::wstreambuf::_Pninc(a1) = a2;
      return a2;
    }
    return 0xFFFFLL;
  }
  return 0LL;
}
