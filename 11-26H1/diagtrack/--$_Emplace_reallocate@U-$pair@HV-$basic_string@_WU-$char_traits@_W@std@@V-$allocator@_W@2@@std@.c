/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEA_K@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@QEAU21@$$QEAU?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x1802DDA68
 * Callers:
 *     ??$emplace_back@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEA_K@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@QEAAAEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@$$QEAU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x1802DE090 (--$emplace_back@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180167010 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@YAPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@0@@Z @ 0x1802DDFE4 (--$_Uninitialized_move@PEAU-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x1802DE278 (--1_Reallocation_guard@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEBA_K_K@Z @ 0x1802E038C (-_Calculate_growth@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ?_Change_array@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@2@_K1@Z @ 0x1802E03D4 (-_Change_array@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 */

char *__fastcall std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Emplace_reallocate<std::pair<int,std::wstring>,unsigned __int64 &>(
        _QWORD *a1,
        __int64 a2,
        int *a3,
        _QWORD *a4)
{
  __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbp
  unsigned __int64 size_of; // rax
  char *v12; // rax
  int v13; // ecx
  char *v14; // r14
  char *v15; // rbx
  char *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v20; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  char *v22; // [rsp+38h] [rbp-40h]
  char *v23; // [rsp+40h] [rbp-38h]

  v7 = (a2 - *a1) / 48;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 4);
  if ( v8 == 0x555555555555555LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v8 + 1;
  v10 = std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Calculate_growth(a1, v8 + 1);
  size_of = std::_Get_size_of_n<48>(v10);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v13 = *a3;
  v14 = &v12[48 * v7];
  v20 = a1;
  v15 = v12;
  v21 = v10;
  *(_DWORD *)v14 = v13;
  v23 = v14 + 48;
  std::wstring::wstring((__int64)(v14 + 8), (__int64)(a3 + 2));
  v16 = v15;
  v22 = v14;
  *((_QWORD *)v14 + 5) = *a4;
  v17 = a1[1];
  v18 = *a1;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
      v18,
      a2,
      v15);
    v17 = a1[1];
    v16 = v14 + 48;
    v18 = a2;
    v22 = v15;
  }
  std::_Uninitialized_move<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
    v18,
    v17,
    v16);
  std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Change_array(
    a1,
    v15,
    v9,
    v10,
    v20,
    0LL,
    v21,
    v22,
    v23);
  std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Reallocation_guard::~_Reallocation_guard(&v20);
  return v14;
}
