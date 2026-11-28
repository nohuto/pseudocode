/*
 * XREFs of ??$_Construct_n@$$V@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAX_K@Z @ 0x1801B6390
 * Callers:
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801B7124 (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@YAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@0@AEA_K@Z @ 0x1801B6370 (--$_Allocate_at_least_helper@V-$allocator@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ??$_Destroy_range@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@YAXPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV123@AEAV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@0@@Z @ 0x1801B6448 (--$_Destroy_range@V-$allocator@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x1801B6480 (--$_Emplace_back@$$V@-$_Uninitialized_backout_al@V-$allocator@V-$NativeString@V-$CoTaskMemPolicy.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@@std@@QEAA@XZ @ 0x1801B6924 (--1-$_Tidy_guard@V-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 */

void __fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Construct_n<>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  char *v4; // rax
  char *v5; // rbx
  char *v6; // [rsp+20h] [rbp-28h] BYREF
  char *v7; // [rsp+28h] [rbp-20h]
  _QWORD *v8; // [rsp+30h] [rbp-18h]
  unsigned __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    v2 = a2;
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector too long");
    v9 = a2;
    v4 = (char *)std::_Allocate_at_least_helper<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
                   (__int64)a1,
                   &v9);
    *a1 = v4;
    a1[1] = v4;
    v6 = v4;
    v7 = v4;
    a1[2] = &v4[24 * v2];
    v8 = a1;
    do
    {
      std::_Uninitialized_backout_al<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Emplace_back<>(&v6);
      --v2;
    }
    while ( v2 );
    v5 = v7;
    std::_Destroy_range<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
      v7,
      v7);
    a1[1] = v5;
    v9 = 0LL;
    std::_Tidy_guard<std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::~_Tidy_guard<std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(&v9);
  }
}
