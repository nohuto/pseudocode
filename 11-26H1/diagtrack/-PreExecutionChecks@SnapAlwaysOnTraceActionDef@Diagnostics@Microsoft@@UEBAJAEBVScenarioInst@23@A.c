/*
 * XREFs of ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800DB2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005231C (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800DB678 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800DC7EC (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x1801EA60C (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::PreExecutionChecks(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rdi
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  bool IsSlotOwned; // bl
  bool IsSlotThrottled; // al
  __int64 v11; // rcx
  unsigned int v13; // ebx
  std::_Ref_count_base *v14; // rcx
  int v15[2]; // [rsp+20h] [rbp-28h] BYREF
  char *v16; // [rsp+28h] [rbp-20h]
  __int64 v17; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v18; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = *(_QWORD *)(a2 + 64);
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v17 = *(_QWORD *)(a2 + 56);
  v7 = *(std::_Ref_count_base **)(a2 + 64);
  v18 = v7;
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   a4);
  *(_QWORD *)v15 = *((_QWORD *)TraceManager + 3);
  v16 = (char *)TraceManager + 272;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
         (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v15,
         (const unsigned __int64 *)(a1 + 128)) )
  {
    v13 = -2017124349;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x87C52003LL);
    if ( !v7 )
      return v13;
    v14 = v7;
LABEL_11:
    std::_Ref_count_base::_Decref(v14);
    return v13;
  }
  IsSlotOwned = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
                  (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v15,
                  (const unsigned __int64 *)(a1 + 128));
  IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v15);
  if ( !IsSlotOwned || IsSlotThrottled )
  {
    Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(v11, &v17, a2, v15);
    v13 = -2017128445;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x87C51003LL);
    v14 = v18;
    if ( !v18 )
      return v13;
    goto LABEL_11;
  }
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return 0LL;
}
