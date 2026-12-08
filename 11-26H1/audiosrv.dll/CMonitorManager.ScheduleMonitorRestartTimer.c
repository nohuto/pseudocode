/*
 * XREFs of ?ScheduleMonitorRestartTimer@CMonitorManager@@AEAAXXZ
 * Callers:
 *     ?OnCaptureMonitorTerminated@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callees:
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     WPP_SF_
 *     WPP_SF_qD
 */

void __fastcall CMonitorManager::ScheduleMonitorRestartTimer(CMonitorManager *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-28h]
  LPCRITICAL_SECTION v8[3]; // [rsp+30h] [rbp-18h] BYREF
  _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF

  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v8, (struct _RTL_CRITICAL_SECTION *)((char *)this + 256));
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x32u, (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 39) && *((_DWORD *)this + 14) == 1 )
  {
    if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x800000) != 0 && v2->Level >= 4u )
    {
      WPP_SF_(v2->Logger, 0x33u, (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    v3 = *((_QWORD *)this + 38);
    v4 = *((_QWORD *)this + 40);
    v5 = -10000LL * *(unsigned int *)(v4 + 4 * v3);
    pftDueTime.dwLowDateTime = -10000 * *(_DWORD *)(v4 + 4 * v3);
    pftDueTime.dwHighDateTime = HIDWORD(v5);
    if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x800000) != 0 && v2->Level >= 4u )
    {
      v7 = *(_DWORD *)(v4 + 4 * v3);
      WPP_SF_qD(v2->Logger, 0x34u, (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids, this, v7);
    }
    SetThreadpoolTimer(*((PTP_TIMER *)this + 37), &pftDueTime, 0, 0);
    v6 = *((_QWORD *)this + 38);
    if ( v6 < *((_QWORD *)this + 39) - 1LL )
    {
      *((_QWORD *)this + 38) = v6 + 1;
    }
  }
  ATL::CCritSecLock::~CCritSecLock(v8);
}
