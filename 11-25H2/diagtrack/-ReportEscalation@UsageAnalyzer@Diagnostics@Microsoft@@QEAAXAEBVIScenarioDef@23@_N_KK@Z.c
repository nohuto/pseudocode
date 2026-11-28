/*
 * XREFs of ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N_KK@Z @ 0x1801597C8
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1_::operator() @ 0x180284E40 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_3_--_lambda_1_--operator().c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003C0C0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x180048798 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18004890C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x180049384 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // r12
  struct _Mtx_internal_imp_t *v9; // rbx
  int v10; // r14d
  unsigned int v11; // eax
  int v12; // edx
  int v13; // r9d
  __int64 v14; // rax
  int v15; // r9d
  __int64 v16; // rax
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  struct _Mtx_internal_imp_t *v21; // rbx
  _QWORD *v22; // rsi
  int v23; // r9d
  __int64 v24; // rcx
  unsigned __int16 *v25; // rcx
  int v26; // r9d
  __int64 v27; // rax
  int v28; // r9d
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned int v31; // eax
  _BYTE v32[16]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v33[16]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v34[16]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v35[16]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v36; // [rsp+68h] [rbp-18h] BYREF

  v6 = a3;
  v9 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 872);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 872));
  *((_QWORD *)this + 130) += a4;
  _Mtx_unlock(v9);
  v10 = -1;
  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _QWORD))(*(_QWORD *)a2 + 168LL))(
         a2,
         0LL) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + 195, 1u);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 44, a4);
    v11 = *((_DWORD *)this + 90);
    v12 = v11 + a5;
    if ( v11 + a5 < v11 )
      v12 = -1;
    *((_DWORD *)this + 90) = v12;
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + (v6 ^ 1) + 215, 1u);
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
  }
  v36 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 232));
  v14 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (_QWORD *)this + 37,
          (__int64)v32,
          &v36,
          v13);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(*(_QWORD *)v14 + 94LL), 1u);
  v16 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (_QWORD *)this + 37,
          (__int64)v32,
          &v36,
          v15);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(*(_QWORD *)v16 + 56LL), a4);
  v18 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (_QWORD *)this + 37,
          (__int64)v33,
          &v36,
          v17);
  v19 = *(_QWORD *)v18;
  LODWORD(v18) = *(_DWORD *)(*(_QWORD *)v18 + 64LL);
  v20 = v18 + a5;
  if ( (unsigned int)v18 + a5 < (unsigned int)v18 )
    v20 = -1;
  *(_DWORD *)(v19 + 64) = v20;
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 232));
  if ( *((_BYTE *)this + 512) )
  {
    v21 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
    v22 = (_QWORD *)((char *)this + 744);
    v24 = *(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                       v22,
                       (__int64)v32,
                       &v36,
                       v23);
    if ( (_BYTE)v6 )
      v25 = (unsigned __int16 *)(v24 + 134);
    else
      v25 = (unsigned __int16 *)(v24 + 136);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v25, 1u);
    v27 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            v22,
            (__int64)v34,
            &v36,
            v26);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(
      (unsigned __int64 *)(*(_QWORD *)v27 + 56LL),
      a4);
    v29 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            v22,
            (__int64)v35,
            &v36,
            v28);
    v30 = *(_QWORD *)v29;
    v31 = *(_DWORD *)(*(_QWORD *)v29 + 64LL);
    if ( v31 + a5 >= v31 )
      v10 = v31 + a5;
    *(_DWORD *)(v30 + 64) = v10;
    _Mtx_unlock(v21);
  }
}
