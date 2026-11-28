/*
 * XREFs of ?GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?AVForwarderMap@23@XZ @ 0x1801220F8
 * Callers:
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x1802746A8 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180031BC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007BF14 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18009A410 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$emplace@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x18018E6C0 (--$emplace@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV-$shared_ptr@.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018F118 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_K@Z @ 0x1802C1BF0 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K@std@@YA-AV-$shared_ptr@VETW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ForwarderMap *__fastcall Microsoft::Diagnostics::AggregatedEventManager::GetEtwForwarders(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2)
{
  Microsoft::Diagnostics::ForwarderMap *v2; // rbx
  struct _Mtx_internal_imp_t *v4; // rsi
  const char *v5; // r9
  __int64 *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-98h]
  __int64 *v13; // [rsp+28h] [rbp-90h] BYREF
  __int64 v14; // [rsp+30h] [rbp-88h] BYREF
  __int64 v15; // [rsp+38h] [rbp-80h] BYREF
  Microsoft::Diagnostics::ForwarderMap *v16; // [rsp+40h] [rbp-78h]
  __int64 v17; // [rsp+48h] [rbp-70h] BYREF
  std::_Ref_count_base *v18; // [rsp+50h] [rbp-68h]
  struct _Mtx_internal_imp_t *v19; // [rsp+58h] [rbp-60h]
  char v20; // [rsp+60h] [rbp-58h]
  _BYTE v21[16]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v22[2]; // [rsp+78h] [rbp-40h] BYREF
  _BYTE v23[32]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = a2;
  v16 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 64);
  v19 = (struct _Mtx_internal_imp_t *)(a1 + 64);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 64));
  v20 = 1;
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(v2);
  v12 = 1;
  v6 = **(__int64 ***)(a1 + 16);
  v13 = v6;
  try
  {
    while ( !*((_BYTE *)v6 + 25) )
    {
      v7 = (_QWORD *)v6[8];
      v8 = (_QWORD *)v6[9];
      while ( v7 != v8 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v7 + 56LL))(*v7, v22);
        v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 64LL))(*v7);
        v14 = v9;
        v10 = v22[0] - *(_QWORD *)&GUID_NULL.Data1;
        if ( v22[0] == *(_QWORD *)&GUID_NULL.Data1 )
          v10 = v22[1] - *(_QWORD *)GUID_NULL.Data4;
        if ( v10 && v9 )
        {
          std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID &,unsigned __int64 &>(&v17, v22, &v14);
          Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid((__int64)v23, (__int64)v22, 0);
          std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
            (__int64 *)v2,
            &v15,
            (__int64)v23);
          if ( v15 == *(_QWORD *)v2 )
            std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::wstring &,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder> &>(
              v2,
              v21,
              v23,
              &v17,
              v12);
          else
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v15 + 64) + 16LL))(*(_QWORD *)(v15 + 64), v17);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          if ( v18 )
            std::_Ref_count_base::_Decref(v18);
        }
        v7 += 2;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v13);
      v6 = v13;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x423,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\aggregatedeventmanager.cpp",
      v5);
    v4 = v19;
    v2 = v16;
  }
  _Mtx_unlock(v4);
  return v2;
}
