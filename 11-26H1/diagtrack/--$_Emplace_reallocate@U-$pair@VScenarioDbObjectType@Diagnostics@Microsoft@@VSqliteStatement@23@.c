/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@AEAAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@1@QEAU21@$$QEAU21@@Z @ 0x1802B6CC4
 * Callers:
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B77F0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0DI@@std@@YA_K_K@Z @ 0x18016091C (--$_Get_size_of_n@$0DI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@YAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x1802B6EA0 (--$_Uninitialized_move@PEAU-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@.c)
 *     ??0SqliteStatement@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1802B6FE8 (--0SqliteStatement@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@QEAA@XZ @ 0x1802B71E8 (--1_Reallocation_guard@-$vector@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStat.c)
 *     ?_Change_array@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@AEAAXQEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@2@_K1@Z @ 0x1802BA740 (-_Change_array@-$vector@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23.c)
 */

char *__fastcall std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Emplace_reallocate<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>(
        _QWORD *a1,
        __int64 a2,
        __int16 *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  char *v13; // rax
  __int16 v14; // cx
  char *v15; // rdi
  char *v16; // r14
  __int64 v17; // rdx
  _WORD *v18; // r8
  __int64 v19; // rcx
  _QWORD *v21; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  char *v23; // [rsp+38h] [rbp-40h]
  _WORD *v24; // [rsp+40h] [rbp-38h]

  v4 = 0x492492492492492LL;
  v7 = (a2 - *a1) / 56;
  v8 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v8 == 0x492492492492492LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v8 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x492492492492492LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<56>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = v13;
  v21 = a1;
  v16 = &v13[56 * v7];
  v22 = v4;
  *(_WORD *)v16 = v14;
  v24 = v16 + 56;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v16 + 8, a3 + 4);
  v17 = a1[1];
  v18 = v15;
  v19 = *a1;
  v23 = v16;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement> *,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>>(
      v19,
      a2,
      v15);
    v17 = a1[1];
    v18 = v16 + 56;
    v19 = a2;
    v23 = v15;
  }
  std::_Uninitialized_move<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement> *,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>>(
    v19,
    v17,
    v18);
  std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Change_array(
    a1,
    v15,
    v9,
    v4,
    v21,
    0LL,
    v22,
    v23,
    v24);
  std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Reallocation_guard::~_Reallocation_guard(&v21);
  return v16;
}
