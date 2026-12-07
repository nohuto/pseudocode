/*
 * XREFs of ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_KK@Z
 * Callers:
 *     DpiPdoDispatchInternalIoctl
 * Callees:
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?OnBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAXIK@Z
 *     ?OnBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAXIKK@Z
 *     ?OnInternalIoctl@MonitorDescriptorState@DxgMonitor@@QEAAJKKPEAXK0PEA_K@Z
 *     ?SetSDRWhiteLevel@MonitorColorState@DxgMonitor@@QEAAJKK@Z
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 *     TriggerSDRWhiteLevelChangedWnf
 */

__int64 __fastcall DXGMONITOR::_DispatchInternalIOCtrl(
        DxgMonitor::MonitorDescriptorState **this,
        __int64 a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        char *a6,
        unsigned __int64 *a7,
        unsigned int a8)
{
  unsigned __int64 *v8; // r15
  __int64 v11; // rbp
  unsigned int v13; // ebx
  __int64 v14; // rax
  DxgMonitor::MonitorDescriptorState *v16; // rax
  unsigned int v17; // edx
  int v18; // eax
  DxgMonitor::MonitorDescriptorState *v19; // rax
  struct _LUID *v20; // rdx
  __int64 v21; // r8
  DxgMonitor::MonitorDescriptorState *v22; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  int v24; // edx
  DxgMonitor::MonitorColorState *v25; // rcx
  unsigned int v26[2]; // [rsp+20h] [rbp-58h]
  unsigned __int64 v27; // [rsp+28h] [rbp-50h]
  _OWORD v28[2]; // [rsp+40h] [rbp-38h] BYREF

  v8 = a7;
  v11 = (unsigned int)a2;
  v13 = -1073741637;
  *a7 = 0LL;
  v14 = WdLogNewEntry5_WdTrace(this, a2);
  *(_QWORD *)(v14 + 24) = v11;
  *(_QWORD *)(v14 + 32) = this;
  WdLogGlobalForLineNumber = 2155;
  if ( (unsigned int)v11 > 0x232423 )
  {
    switch ( (_DWORD)v11 )
    {
      case 0x232427:
      case 0x23242B:
        return (unsigned int)DxgMonitor::MonitorDescriptorState::OnInternalIoctl(
                               this[27],
                               (unsigned int)v11,
                               a3,
                               (unsigned __int64 *)a4,
                               a5,
                               a6,
                               v8);
      case 0x2324D3:
        if ( a3 >= 0x20 )
        {
          if ( *(_DWORD *)a4 != 3 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2184;
          }
          IsEnabledDeviceUsageNoInline = Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline();
          v24 = *((_DWORD *)a4 + 1);
          v25 = this[28];
          if ( IsEnabledDeviceUsageNoInline )
          {
            DxgMonitor::MonitorColorState::OnBrightnessNitsUpdated(v25, v24, a8, *((_DWORD *)a4 + 2));
          }
          else
          {
            DxgMonitor::MonitorColorState::OnBrightnessNitsUpdated(v25, v24, a8);
          }
          return 0;
        }
        break;
      case 0x2324E3:
        if ( !(unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
        {
          return v13;
        }
        if ( a5 >= 0x14 )
        {
          v22 = this[28];
          *v8 = 20LL;
          *a6 = *((_DWORD *)v22 + 134) == 1;
          return 0;
        }
        break;
      case 0x2324E7:
        if ( !(unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
        {
          return v13;
        }
        if ( a3 >= 0x18 )
        {
          v17 = *(_DWORD *)a4 / 0x50u;
          if ( v17 - 1000 > 0x1388 )
          {
            return (unsigned int)-1073741811;
          }
          v18 = DxgMonitor::MonitorColorState::SetSDRWhiteLevel(this[28], v17, *((_DWORD *)a4 + 1));
          if ( v18 >= 0 )
          {
            if ( !v18 )
            {
              TriggerSDRWhiteLevelChangedWnf();
              v19 = this[21];
              a7 = 0LL;
              memset(v28, 0, sizeof(v28));
              LODWORD(v28[0]) = 13;
              DXGADAPTER::IsAdapterSessionized(
                *(DXGADAPTER **)(*((_QWORD *)v19 + 3) + 16LL),
                v20,
                0LL,
                (unsigned __int64 *)&a7);
              SMgrGdiCallout((__int64)v28, (__int64)a7, v21, 0LL, v21 & *(_QWORD *)v26, v21 & v27);
            }
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 2262;
          }
          return 0;
        }
        break;
      default:
        if ( (_DWORD)v11 != 2303235
          || !(unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
        {
          return v13;
        }
        if ( a5 >= 0x18 )
        {
          v16 = this[28];
          *v8 = 24LL;
          *(_DWORD *)a6 = 80 * *((_DWORD *)v16 + 119);
          return 0;
        }
        break;
    }
    return (unsigned int)-1073741789;
  }
  if ( (_DWORD)v11 == 2303011
    || (_DWORD)v11 == 2302979
    || (_DWORD)v11 == 2302991
    || (_DWORD)v11 == 2302995
    || (_DWORD)v11 == 2302999
    || (_DWORD)v11 == 2303003
    || (_DWORD)v11 == 2303007 )
  {
    return (unsigned int)DxgMonitor::MonitorDescriptorState::OnInternalIoctl(
                           this[27],
                           (unsigned int)v11,
                           a3,
                           (unsigned __int64 *)a4,
                           a5,
                           a6,
                           v8);
  }
  return v13;
}
