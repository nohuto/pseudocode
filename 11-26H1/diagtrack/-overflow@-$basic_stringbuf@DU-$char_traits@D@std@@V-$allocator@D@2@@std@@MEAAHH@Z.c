/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x180162A40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, unsigned int a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r14
  const void *v7; // r15
  bool v8; // cf
  __int64 v9; // rbx
  size_t v10; // rsi
  char *v11; // r14
  __int64 v12; // rcx
  char *v13; // rbx
  __int64 v14; // rax
  char *v15; // r9
  char *v16; // r8

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    return 0xFFFFFFFFLL;
  if ( a2 != -1 )
  {
    v4 = std::streambuf::pptr(a1);
    v5 = std::streambuf::epptr(a1);
    v6 = v5;
    if ( v4 && v4 < v5 )
    {
      *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v4 + 1;
      return a2;
    }
    v7 = (const void *)std::streambuf::eback(a1);
    v8 = v4 != 0;
    v9 = 32LL;
    v10 = (v6 - (_QWORD)v7) & -(__int64)v8;
    if ( v10 < 0x20 )
      goto LABEL_5;
    if ( v10 < 0x3FFFFFFF )
    {
      v9 = 2 * v10;
      goto LABEL_5;
    }
    v9 = 0x7FFFFFFFLL;
    if ( v10 < 0x7FFFFFFF )
    {
LABEL_5:
      v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v9);
      memcpy_0(v11, v7, v10);
      *(_QWORD *)(a1 + 104) = &v11[v10 + 1];
      std::streambuf::setp(a1, v11, &v11[v10], &v11[v9]);
      v12 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        v15 = v11;
        v16 = v11;
      }
      else
      {
        v13 = *(char **)(a1 + 104);
        v14 = std::streambuf::gptr(a1);
        v15 = v13;
        v12 = a1;
        v16 = (char *)(v11 - (_BYTE *)v7 + v14);
      }
      std::streambuf::setg(v12, v11, v16, v15);
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
        std::_Deallocate<16>(v7, v10);
      *(_DWORD *)(a1 + 112) |= 1u;
      *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
      return a2;
    }
    return 0xFFFFFFFFLL;
  }
  return 0LL;
}
