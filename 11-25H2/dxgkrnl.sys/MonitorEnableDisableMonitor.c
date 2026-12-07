/*
 * XREFs of ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_GetUsb4TargetList@MONITOR_MGR@@QEAAJPEAK0@Z
 *     ?_HasParkedUsb4PoFxRefs@MONITOR_MGR@@QEBA_NXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?QueueUsb4PowerOnWorkItem@MONITOR_MGR@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?QueueWorkItem@USB4_POWERON_WORK_QUEUE@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SendHostMonitorPowerMsg@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IE@Z
 *     DxgkIsCurrentSessionRemote
 *     DxgkReportMonitorPowerOn
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MonitorEnableDisableMonitor(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        char a4,
        __int64 a5,
        unsigned int *a6,
        GUID *a7)
{
  __int64 v7; // r14
  unsigned int *v8; // r13
  __int64 v9; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  unsigned int *v14; // r15
  __int64 v15; // rbp
  unsigned int *v16; // rbx
  __int64 v17; // r13
  char v18; // bp
  int v19; // eax
  char v20; // bl
  int v21; // ebp
  __int64 v22; // rbx
  int *v23; // r12
  struct DXGGLOBAL *Global; // rax
  unsigned int *v25; // r12
  unsigned int *v26; // rbx
  SIZE_T v27; // rax
  unsigned int *v28; // rax
  char v29; // r14
  bool v30; // zf
  unsigned int v31; // r9d
  int v32; // eax
  int v33; // eax
  char v34; // di
  __int16 v35; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int8 v36; // [rsp+42h] [rbp-66h]
  unsigned int v37; // [rsp+44h] [rbp-64h] BYREF
  __int64 v38; // [rsp+48h] [rbp-60h]
  char IsCurrentSessionRemote; // [rsp+B0h] [rbp+8h]
  int v40; // [rsp+B8h] [rbp+10h]
  char v43; // [rsp+D0h] [rbp+28h]

  v40 = a2;
  LODWORD(v7) = a2;
  v8 = a3;
  v9 = (unsigned int)a2;
  if ( a4 == 1 )
  {
    v11 = (_QWORD *)WdLogNewEntry5_WdTrace(a1, a2);
    v11[3] = v9;
    v11[4] = a1;
    v11[5] = 2LL;
    WdLogGlobalForLineNumber = 1618;
  }
  else
  {
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(a1, a2);
    v12[3] = v9;
    v12[4] = a1;
    v12[5] = 2LL;
    WdLogGlobalForLineNumber = 1623;
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1642;
  }
  if ( !*(_QWORD *)(a1 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1643;
  }
  IsCurrentSessionRemote = 0;
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    IsCurrentSessionRemote = DxgkIsCurrentSessionRemote();
  }
  v14 = *(unsigned int **)(*(_QWORD *)(a1 + 3168) + 112LL);
  if ( !v14 )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 1664;
    return 3221225485LL;
  }
  v15 = (unsigned int)(v7 - 1);
  v35 = 0;
  v43 = 0;
  v38 = v15;
  if ( (_DWORD)v7 != 1 )
  {
    v16 = v8;
    v17 = (unsigned int)v15;
    v18 = HIBYTE(v35);
    do
    {
      v19 = MONITOR_MGR::_EnableDisableMonitor((__int64)v14, *v16, a4, 2, (a6 != 0LL) + 2LL, a7, &v35);
      if ( v19 < 0 )
      {
        WdLogSingleEntry3(2LL, *v16, a1, v19);
        WdLogGlobalForLineNumber = 1695;
      }
      v18 |= v35;
      ++v16;
      --v17;
    }
    while ( v17 );
    LODWORD(v7) = v40;
    v8 = a3;
    HIBYTE(v35) = v18;
    v15 = v38;
  }
  v20 = a4;
  v21 = MONITOR_MGR::_EnableDisableMonitor((__int64)v14, v8[v15], a4, 2, (unsigned __int64)a6, a7, &v35);
  if ( v21 < 0 )
  {
    v29 = IsCurrentSessionRemote;
    goto LABEL_56;
  }
  if ( (_DWORD)v7 )
  {
    v22 = (unsigned int)v7;
    v23 = (int *)v8;
    v36 = a6 == 0LL;
    do
    {
      Global = DXGGLOBAL::GetGlobal();
      HOSTVMMONITORMAPPING::SendHostMonitorPowerMsg(
        (KSPIN_LOCK *)Global + 38166,
        *(struct _LUID *)(a1 + 412),
        *v23++,
        a6 == 0LL);
      --v22;
    }
    while ( v22 );
    v8 = a3;
    v20 = a4;
  }
  if ( !v35 || v20 != 1 )
  {
    v29 = IsCurrentSessionRemote;
    goto LABEL_48;
  }
  v25 = 0LL;
  v26 = 0LL;
  if ( (_DWORD)v7 != 1 || *v8 != -1 )
  {
    v37 = v7;
    v25 = v8;
LABEL_40:
    v30 = (unsigned int)Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline() == 0;
    v31 = v7;
    v29 = IsCurrentSessionRemote;
    if ( v30 )
    {
      v32 = USB4_POWERON_WORK_QUEUE::QueueWorkItem(
              (USB4_POWERON_WORK_QUEUE *)((char *)MONITOR_MGR::_pUsb4Manager + 72),
              (struct DXGADAPTER *)a1,
              IsCurrentSessionRemote,
              v31,
              v25,
              (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a7);
    }
    else
    {
      v32 = MONITOR_MGR::QueueUsb4PowerOnWorkItem(
              (MONITOR_MGR *)v14,
              (struct DXGADAPTER *)a1,
              IsCurrentSessionRemote,
              v31,
              v25,
              (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a7);
    }
    v21 = v32;
    if ( v32 >= 0 )
    {
      if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
      {
        v43 = 1;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v32);
      WdLogGlobalForLineNumber = 1772;
    }
    goto LABEL_36;
  }
  v37 = v14[8];
  v7 = v37;
  v27 = 4LL * v37;
  if ( !is_mul_ok(v37, 4uLL) )
  {
    v27 = -1LL;
  }
  v28 = (unsigned int *)operator new[](v27, 0x4D677844u, POOL_FLAG_PAGED);
  v26 = v28;
  if ( v28 )
  {
    MONITOR_MGR::_GetUsb4TargetList((MONITOR_MGR *)v14, &v37, v28);
    LODWORD(v7) = v37;
    v25 = v26;
  }
  else
  {
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 1742;
    v21 = -1073741801;
  }
  if ( v21 >= 0 )
  {
    goto LABEL_40;
  }
  v29 = IsCurrentSessionRemote;
LABEL_36:
  if ( v26 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
  }
  v20 = a4;
LABEL_48:
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline()
    && !v43
    && v20 == 1
    && MONITOR_MGR::_HasParkedUsb4PoFxRefs((MONITOR_MGR *)v14) )
  {
    v33 = MONITOR_MGR::QueueUsb4PowerOnWorkItem(
            (MONITOR_MGR *)v14,
            (struct DXGADAPTER *)a1,
            v29,
            0,
            0LL,
            (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a7);
    if ( v33 >= 0 )
    {
      v34 = 1;
      goto LABEL_57;
    }
    WdLogSingleEntry1(2LL, v33);
    WdLogGlobalForLineNumber = 1806;
  }
LABEL_56:
  v34 = v43;
LABEL_57:
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() && !v34 && v20 == 1 )
  {
    DxgkReportMonitorPowerOn(v29);
  }
  return (unsigned int)v21;
}
