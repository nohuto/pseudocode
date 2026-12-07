/*
 * XREFs of ?_DispatchIoctrls@DXGMONITOR@@QEBAJKKPEAXK0PEA_KK@Z
 * Callers:
 *     DpiPdoDispatchIoctl
 * Callees:
 *     ?OnExternalBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAJIKPEAI@Z
 *     ?OnIoctl@MonitorGammaState@DxgMonitor@@QEAAJKKPEAXK0PEA_K@Z
 *     ?OnIoctl@MonitorMipiDsiState@DxgMonitor@@QEAAJKKPEAXK0PEA_K@Z
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGMONITOR::_DispatchIoctrls(
        DXGMONITOR ***this,
        __int64 a2,
        unsigned int a3,
        float *a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned __int64 *a7,
        unsigned int a8)
{
  __int64 v9; // rbp
  unsigned int v12; // ebx
  __int64 v13; // rax
  DxgMonitor::MonitorColorState *v14; // rcx
  float v15; // edx
  DxgMonitor::MonitorMipiDsiState *v16; // rcx
  unsigned int v19; // [rsp+68h] [rbp+10h] BYREF

  v9 = (unsigned int)a2;
  v12 = -1073741637;
  v13 = WdLogNewEntry5_WdTrace(this, a2);
  *(_QWORD *)(v13 + 24) = v9;
  *(_QWORD *)(v13 + 32) = this;
  WdLogGlobalForLineNumber = 2352;
  switch ( (_DWORD)v9 )
  {
    case 0x231000:
    case 0x231004:
    case 0x231008:
      return (unsigned int)DxgMonitor::MonitorGammaState::OnIoctl(this[31], v9, a3, a4, a5, a6, a7);
    case 0x23100C:
    case 0x231010:
      if ( !(unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() )
      {
        return v12;
      }
      return (unsigned int)DxgMonitor::MonitorGammaState::OnIoctl(this[31], v9, a3, a4, a5, a6, a7);
    case 0x231400:
    case 0x231404:
    case 0x231408:
      v16 = (DxgMonitor::MonitorMipiDsiState *)this[32];
      if ( !v16 )
      {
        return v12;
      }
      return (unsigned int)DxgMonitor::MonitorMipiDsiState::OnIoctl(v16, v9, a3, a4, a5, a6, a7);
    case 0x234014:
      if ( a3 < 4 )
      {
        return (unsigned int)-1073741789;
      }
      v14 = (DxgMonitor::MonitorColorState *)this[28];
      if ( v14 )
      {
        v15 = *a4;
        v19 = 0;
        v12 = DxgMonitor::MonitorColorState::OnExternalBrightnessNitsUpdated(v14, LODWORD(v15), a8, &v19);
        if ( (v12 & 0x80000000) == 0 )
        {
          if ( a5 )
          {
            if ( a5 >= 4 )
            {
              *a6 = v19;
              *a7 = 4LL;
              return v12;
            }
            return (unsigned int)-1073741789;
          }
        }
      }
      break;
  }
  return v12;
}
