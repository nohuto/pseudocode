/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1802C7820
 * Callers:
 *     ?ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802C9A14 (-ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsi.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800EF8B4 (--$_Uninitialized_move@PEAV-$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18018FCB8 (-_Change_array@-$vector@V-$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@st.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802ADA14 (--1_Reallocation_guard@-$vector@V-$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Micros.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>(
        __int64 *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // r14
  __int64 v15; // rsi
  _QWORD *v16; // r8
  char *v17; // rdx
  char *v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp-40h]
  _QWORD *v22; // [rsp+40h] [rbp-38h]

  v3 = 0xFFFFFFFFFFFFFFFLL;
  v4 = (unsigned __int64)&a2[-*a1];
  v6 = (a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v6 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v3);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20[0] = a1;
  v20[2] = v3;
  v14 = (_QWORD *)((char *)v13 + (v4 & 0xFFFFFFFFFFFFFFF0uLL));
  v15 = (__int64)v13;
  v21 = v14;
  v16 = v13;
  *v14 = 0LL;
  v14[1] = 0LL;
  *v14 = *a3;
  v14[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v17 = (char *)a1[1];
  v18 = (char *)*a1;
  v22 = v14 + 2;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>>(
      v18,
      a2,
      v13);
    v17 = (char *)a1[1];
    v16 = v14 + 2;
    v18 = a2;
    v21 = (_QWORD *)v15;
  }
  std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>>(
    v18,
    v17,
    v16);
  v20[1] = 0LL;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>::_Change_array(a1, v15, v9, v3);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>::_Reallocation_guard::~_Reallocation_guard((__int64)v20);
  return v14;
}
