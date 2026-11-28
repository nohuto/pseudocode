/*
 * XREFs of ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N_KK@Z @ 0x1801605E4
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1_::operator() @ 0x1801601F8 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_3_--_lambda_1_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003E054 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003F73C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800B1C28 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800B1C58 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // r13
  struct _Mtx_internal_imp_t *v9; // rbx
  int v10; // r15d
  unsigned int v11; // edx
  int v12; // eax
  int v13; // r9d
  __int64 v14; // rax
  int v15; // r9d
  __int64 v16; // rax
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // edx
  int v21; // eax
  struct _Mtx_internal_imp_t *v22; // rbx
  __int64 **v23; // rsi
  int v24; // r9d
  __int64 v25; // rcx
  unsigned __int16 *v26; // rcx
  int v27; // r9d
  __int64 v28; // rax
  int v29; // r9d
  __int64 v30; // rax
  unsigned int v31; // edx
  _BYTE v32[16]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v33[16]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v34[16]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v35; // [rsp+58h] [rbp-18h] BYREF

  v6 = a3;
  v9 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1256);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1256));
  *((_QWORD *)this + 184) += a4;
  _Mtx_unlock(v9);
  v10 = -1;
  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _QWORD))(*(_QWORD *)a2 + 168LL))(
         a2,
         0LL) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + 227, 1u);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 52, a4);
    v11 = *((_DWORD *)this + 106);
    v12 = -1;
    if ( v11 + a5 >= v11 )
      v12 = v11 + a5;
    *((_DWORD *)this + 106) = v12;
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + (v6 ^ 1) + 247, 1u);
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
  }
  v35 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  v14 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (__int64 **)this + 39,
          (__int64)v33,
          &v35,
          v13);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(*(_QWORD *)v14 + 94LL), 1u);
  v16 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (__int64 **)this + 39,
          (__int64)v33,
          &v35,
          v15);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(*(_QWORD *)v16 + 56LL), a4);
  v18 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (__int64 **)this + 39,
          (__int64)v32,
          &v35,
          v17);
  v19 = *(_QWORD *)v18;
  v20 = *(_DWORD *)(*(_QWORD *)v18 + 64LL);
  v21 = -1;
  if ( v20 + a5 >= v20 )
    v21 = v20 + a5;
  *(_DWORD *)(v19 + 64) = v21;
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 576) )
  {
    v22 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848));
    v23 = (__int64 **)((char *)this + 952);
    v25 = *(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                       v23,
                       (__int64)v32,
                       &v35,
                       v24);
    if ( (_BYTE)v6 )
      v26 = (unsigned __int16 *)(v25 + 134);
    else
      v26 = (unsigned __int16 *)(v25 + 136);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v26, 1u);
    v28 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            v23,
            (__int64)v32,
            &v35,
            v27);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(
      (unsigned __int64 *)(*(_QWORD *)v28 + 56LL),
      a4);
    v30 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            v23,
            (__int64)v34,
            &v35,
            v29);
    v31 = *(_DWORD *)(*(_QWORD *)v30 + 64LL);
    if ( v31 + a5 >= v31 )
      v10 = v31 + a5;
    *(_DWORD *)(*(_QWORD *)v30 + 64LL) = v10;
    _Mtx_unlock(v22);
  }
}
