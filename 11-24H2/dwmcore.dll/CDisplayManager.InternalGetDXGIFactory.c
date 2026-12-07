/*
 * XREFs of ?InternalGetDXGIFactory@CDisplayManager@@AEAAJPEAPEAUIDXGIFactory5@@@Z
 * Callers:
 *     ?DriverUpdateInProgress@CDisplayManager@@IEAA_NXZ
 *     ?GetDXGIFactory@CDisplayManager@@QEAAJPEAPEAUIDXGIFactory5@@@Z
 *     ?GetPrimaryAdapter@CDisplayManager@@QEAAJPEAPEAUIDXGIAdapter1@@@Z
 *     ?GetWarpAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?InternalGetAdapter@CDisplayManager@@AEAAJU_LUID@@PEAPEAUIDXGIAdapter1@@@Z
 *     ?InternalGetDXGIOutput@CDisplayManager@@AEAAJIPEAUHMONITOR__@@PEAPEAUIDXGIOutputDWM@@@Z
 *     ?RecentDisplayChange@CDisplayManager@@IEAA_NXZ
 * Callees:
 *     ?IsCompositionThread@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     ?UpdateDXGIFactory@CDisplayManager@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDisplayManager::InternalGetDXGIFactory(CDisplayManager *this, struct IDXGIFactory5 **a2)
{
  CDisplayManager *v3; // rcx
  CDisplayManager *v4; // rcx
  struct IDXGIFactory5 *v6; // rbx
  int updated; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !IsCompositionThread(this) )
  {
    v6 = 0LL;
    EnterCriticalSection(&g_DisplayManager);
    if ( qword_18044E018 )
    {
      v6 = (struct IDXGIFactory5 *)qword_18044E018;
      (*(void (__fastcall **)(CDisplayManager *))(*(_QWORD *)qword_18044E018 + 8LL))(qword_18044E018);
    }
    LeaveCriticalSection(&g_DisplayManager);
    if ( !v6 )
    {
      LOBYTE(word_18044E040) = 1;
      ScheduleCompositionPass(0, 0x80000u);
      return 2291663005LL;
    }
    if ( !((unsigned int (__fastcall *)(struct IDXGIFactory5 *))v6->lpVtbl->IsCurrent)(v6) )
    {
      LOBYTE(word_18044E040) = 1;
      ScheduleCompositionPass(0, 0x80000u);
    }
    *a2 = v6;
    return 0LL;
  }
  v3 = qword_18044E018;
  if ( qword_18044E018
    && (*(unsigned int (__fastcall **)(CDisplayManager *))(*(_QWORD *)qword_18044E018 + 104LL))(qword_18044E018)
    || (updated = CDisplayManager::UpdateDXGIFactory(v3), v8 = updated, updated >= 0) )
  {
    v4 = qword_18044E018;
    *a2 = (struct IDXGIFactory5 *)qword_18044E018;
    (*(void (__fastcall **)(CDisplayManager *))(*(_QWORD *)v4 + 8LL))(v4);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    336LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\displaymanager.cpp",
    (const char *)(unsigned int)updated);
  return v8;
}
