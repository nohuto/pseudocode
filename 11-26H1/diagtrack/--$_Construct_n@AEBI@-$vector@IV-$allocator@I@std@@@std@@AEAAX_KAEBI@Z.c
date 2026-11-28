/*
 * XREFs of ??$_Construct_n@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x180150090
 * Callers:
 *     ??$?0V?$allocator@I@std@@$0A@@?$vector@IV?$allocator@I@std@@@std@@QEAA@_KAEBIAEBV?$allocator@I@1@@Z @ 0x1802CA9EC (--$-0V-$allocator@I@std@@$0A@@-$vector@IV-$allocator@I@std@@@std@@QEAA@_KAEBIAEBV-$allocator@I@1.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall std::vector<unsigned int>::_Construct_n<unsigned int const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        _DWORD *a3)
{
  unsigned __int64 v4; // rdi
  size_t v6; // r14
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  if ( a2 )
  {
    v4 = a2;
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength();
    v6 = 4 * a2;
    v7 = (_DWORD *)std::_Allocate<16,std::_Default_allocate_traits>(4 * a2);
    *a1 = v7;
    v8 = v7;
    a1[1] = v7;
    a1[2] = &v7[v6 / 4];
    if ( *a3 )
    {
      do
      {
        *v8++ = *a3;
        --v4;
      }
      while ( v4 );
    }
    else
    {
      memset_0(v7, 0, v6);
      v8 = (_DWORD *)((char *)v8 + v6);
    }
    a1[1] = v8;
  }
}
