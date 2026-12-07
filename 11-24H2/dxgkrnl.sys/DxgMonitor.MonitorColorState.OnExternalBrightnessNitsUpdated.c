/*
 * XREFs of ?OnExternalBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAJIKPEAI@Z
 * Callers:
 *     ?_DispatchIoctrls@DXGMONITOR@@QEBAJKKPEAXK0PEA_KK@Z
 * Callees:
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJK@Z
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorColorState::OnExternalBrightnessNitsUpdated(
        DxgMonitor::MonitorColorState *this,
        unsigned int a2,
        int a3,
        unsigned int *a4)
{
  __int64 v4; // rbp
  unsigned int v7; // ebx
  __int64 result; // rax
  int v9; // eax
  int v10; // edi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  DxgMonitor::MonitorColorState *v19; // rcx

  v4 = a2;
  if ( !a4 )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2362;
    return v7;
  }
  v9 = *((_DWORD *)this + 119);
  *((_DWORD *)this + 118) = a2;
  v10 = 80 * v9;
  result = DxgMonitor::MonitorColorState::SetLuminanceValuesWithBrightnessCompensation(this, a3);
  if ( (int)result >= 0 )
  {
    v11 = (unsigned int)(80 * *((_DWORD *)this + 119));
    if ( !(_DWORD)v11 )
    {
      v7 = -1073741436;
      WdLogSingleEntry1(2LL, -1073741436LL);
      WdLogGlobalForLineNumber = 2384;
      return v7;
    }
    v12 = (unsigned int)v11;
    v13 = (v11 >> 1) + 1000 * v4;
    v14 = *(_QWORD *)this;
    *a4 = v13 / v12;
    v15 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v14 + 112LL))(v14, v13 % v12);
    if ( v15 )
    {
      v16 = v15 - 12;
      if ( !v16 || (v17 = v16 - 18) != 0 && (v18 = v17 - 1) != 0 && (unsigned int)(v18 - 1) <= 1 )
      {
        v19 = (DxgMonitor::MonitorColorState *)(unsigned int)(80 * *((_DWORD *)this + 119));
        if ( v10 != (_DWORD)v19 )
        {
          DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v19);
        }
      }
    }
    return 0LL;
  }
  return result;
}
