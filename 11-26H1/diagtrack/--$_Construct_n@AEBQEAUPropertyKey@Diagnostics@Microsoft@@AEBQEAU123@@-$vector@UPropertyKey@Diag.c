/*
 * XREFs of ??$_Construct_n@AEBQEAUPropertyKey@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPropertyKey@Diagnostics@Microsoft@@1@Z @ 0x1802CAE98
 * Callers:
 *     ??0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1802CB824 (--0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18002DCB4 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??1?$_Tidy_guard@V?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801A876C (--1-$_Tidy_guard@V-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnos.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Construct_n<Microsoft::Diagnostics::PropertyKey * const &,Microsoft::Diagnostics::PropertyKey * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        _QWORD **a3,
        _QWORD *a4)
{
  unsigned __int64 size_of; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rbp
  _QWORD *i; // rdi
  _QWORD *v12; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL )
      std::vector<wil::FailureInfo>::_Xlength();
    size_of = std::_Get_size_of_n<40>(a2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = &v9[5 * a2];
    v12 = a1;
    v10 = (_QWORD *)*a4;
    for ( i = *a3; i != v10; i += 5 )
    {
      std::wstring::wstring((__int64)v9, i);
      v9[4] = i[4];
      v9 += 5;
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>((__int64)v9, (__int64)v9);
    a1[1] = v9;
    v12 = 0LL;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::PropertyKey>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::PropertyKey>>(&v12);
  }
}
