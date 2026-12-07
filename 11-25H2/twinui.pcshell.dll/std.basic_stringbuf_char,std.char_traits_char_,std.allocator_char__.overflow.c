/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     memcpy_0
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, unsigned int a2)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r14
  void *v8; // r15
  bool v9; // cf
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  char *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rax

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == -1 )
    {
      return 0LL;
    }
    v5 = std::streambuf::pptr(a1);
    v6 = std::streambuf::epptr(a1);
    v7 = v6;
    if ( v5 && v5 < v6 )
    {
      *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v5 + 1;
      return a2;
    }
    v8 = (void *)std::streambuf::eback(a1);
    v9 = v5 != 0;
    v10 = 32LL;
    v11 = (v7 - (_QWORD)v8) & -(__int64)v9;
    if ( v11 < 0x20 )
    {
LABEL_12:
      v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
      memcpy_0(v12, v8, v11);
      *(_QWORD *)(a1 + 104) = &v12[v11 + 1];
      std::streambuf::setp(a1, (__int64)v12, (__int64)&v12[v11], (__int64)&v12[v10]);
      v13 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        v14 = (__int64)v12;
        v15 = (__int64)v12;
      }
      else
      {
        v16 = *(_QWORD *)(a1 + 104);
        v17 = std::streambuf::gptr(a1);
        v14 = v16;
        v13 = a1;
        v15 = v12 - (_BYTE *)v8 + v17;
      }
      std::streambuf::setg(v13, (__int64)v12, v15, v14);
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
      {
        std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)v11);
      }
      *(_DWORD *)(a1 + 112) |= 1u;
      *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
      return a2;
    }
    if ( v11 < 0x3FFFFFFF )
    {
      v10 = 2 * v11;
      goto LABEL_12;
    }
    v10 = 0x7FFFFFFFLL;
    if ( v11 < 0x7FFFFFFF )
    {
      goto LABEL_12;
    }
  }
  return 0xFFFFFFFFLL;
}
