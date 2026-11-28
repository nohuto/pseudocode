/*
 * XREFs of ?PreExecutionChecks@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18034ADD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800DB678 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800DC7EC (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::PreExecutionChecks(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  _WORD *i; // rax
  int v11[2]; // [rsp+20h] [rbp-18h] BYREF
  char *v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   (__int64)a3,
                   a4);
  *(_QWORD *)v11 = *((_QWORD *)TraceManager + 2);
  v12 = (char *)TraceManager + 272;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
         (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v11,
         (const unsigned __int64 *)(a1 + 128)) )
  {
    v7 = -2017124349;
    v8 = 36LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
      (const char *)v7);
    return v7;
  }
  if ( !Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
          (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v11,
          (const unsigned __int64 *)(a1 + 128)) )
  {
    for ( i = (_WORD *)*a3; i != (_WORD *)a3[1]; ++i )
    {
      if ( *i == 24 || *i == 30 )
        return 0LL;
    }
    v7 = -2017128435;
    v8 = 56LL;
    goto LABEL_3;
  }
  return 0LL;
}
