/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@AEAAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@QEAV21@AEBV21@@Z @ 0x1800963D0
 * Callers:
 *     ?Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180095E20 (-Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV-$map@U-$p.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@AEAAXQEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@_K1@Z @ 0x180096E9C (-_Change_array@-$vector@V-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@YAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@QEAV10@0PEAV10@AEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@0@@Z @ 0x18016C410 (--$_Uninitialized_move@PEAV-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@QEAA@XZ @ 0x1802D6018 (--1_Reallocation_guard@-$vector@V-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::_Emplace_reallocate<std::variant<std::wstring,__int64,unsigned __int64,double> const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdx
  __int64 size_of; // rax
  __int64 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  _QWORD v19[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+38h] [rbp-40h]
  __int64 v22; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v8 = 0x666666666666666LL;
  if ( v7 == 0x666666666666666LL )
    std::vector<wil::FailureInfo>::_Xlength(a1);
  v9 = v7 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v8 = v10 + (v10 >> 1);
    if ( v8 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v8);
  v12 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v13 = v12 + 40 * v6;
  v19[0] = a1;
  v19[1] = v12;
  v20 = v8;
  v21 = v13 + 40;
  v22 = v13 + 40;
  *(_BYTE *)(v13 + 32) = -1;
  if ( *(char *)(a3 + 32) != -1LL )
  {
    if ( *(_BYTE *)(a3 + 32) )
    {
      v14 = *(char *)(a3 + 32) - 1LL;
      if ( *(_BYTE *)(a3 + 32) == 1LL )
      {
        *(_QWORD *)v13 = *(_QWORD *)a3;
        *(_BYTE *)(v13 + 32) = 1;
      }
      else
      {
        *(_QWORD *)v13 = *(_QWORD *)a3;
        if ( v14 == 1 )
          *(_BYTE *)(v13 + 32) = 2;
        else
          *(_BYTE *)(v13 + 32) = 3;
      }
    }
    else
    {
      std::wstring::wstring(v13, a3);
      *(_BYTE *)(v13 + 32) = 0;
    }
  }
  v21 = v13;
  v15 = a1[1];
  v16 = v12;
  v17 = *a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<std::variant<std::wstring,__int64,unsigned __int64,double> *,std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(
      v17,
      a2,
      v12);
    v21 = v12;
    v16 = v13 + 40;
    v15 = a1[1];
    v17 = a2;
  }
  std::_Uninitialized_move<std::variant<std::wstring,__int64,unsigned __int64,double> *,std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(
    v17,
    v15,
    v16);
  std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::_Change_array(
    a1,
    v12,
    v9,
    v8,
    v19[0],
    0LL,
    v20,
    v21,
    v22);
  std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::_Reallocation_guard::~_Reallocation_guard(v19);
  return v13;
}
