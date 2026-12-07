/*
 * XREFs of DpiPdoHandleChildConnectionChange
 * Callers:
 *     DpiFdoHandleTargetConnectionState
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsSwitchInProgress@DISPLAY_MUX_MGR@@QEAAEXZ
 *     ?MonitorCancelSkippedDepartures@@YAJPEAXI@Z
 *     ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 *     ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     DpiFdoGetChildDescriptor
 *     DpiPdoAddPdo
 *     DpiPdoRemovePdo
 *     DpiPdoSetMonitorDriverInterfaceState
 *     Feature_Ads_RemovePdoOnHpd__private_IsEnabledDeviceUsageNoInline
 *     Feature_BrokeredDisplays_ConsoleSessions__private_IsEnabledPreCheck
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DpiPdoHandleChildConnectionChange(
        __int64 a1,
        unsigned int a2,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY a3,
        unsigned __int8 a4,
        char a5,
        char a6,
        BOOLEAN a7,
        char a8,
        struct _DXGK_CONNECTION_USB4_INFO *a9,
        bool *a10,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a11)
{
  bool *v12; // r15
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v13; // r13
  __int64 v14; // rsi
  int v15; // edi
  int v16; // ecx
  int v17; // edx
  int v18; // eax
  __int64 v19; // rax
  struct _DXGK_DIAG_HEADER *v20; // rcx
  int v21; // eax
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *ChildDescriptor; // rax
  __int64 v23; // r14
  unsigned int v24; // ebx
  char v25; // bl
  __int64 v26; // rdx
  __int64 v27; // r13
  NTSTATUS v28; // eax
  char v29; // r15
  int PhysicalMonitor; // eax
  int v31; // eax
  __int64 v32; // rdx
  int v33; // eax
  int v34; // eax
  unsigned __int8 IsSwitchInProgress; // al
  char v36; // dl
  int v37; // eax
  _DWORD v41[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v42; // [rsp+88h] [rbp-78h]
  __int128 v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  int v46; // [rsp+B0h] [rbp-50h]
  int v47; // [rsp+B4h] [rbp-4Ch]
  unsigned int v48; // [rsp+B8h] [rbp-48h]
  int v49; // [rsp+BCh] [rbp-44h]
  __int64 v50; // [rsp+C0h] [rbp-40h]
  _DWORD v51[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v52; // [rsp+D8h] [rbp-28h]
  __int128 v53; // [rsp+E0h] [rbp-20h]
  __int64 v54; // [rsp+F0h] [rbp-10h]
  __int64 v55; // [rsp+F8h] [rbp-8h]
  int v56; // [rsp+100h] [rbp+0h]
  int v57; // [rsp+104h] [rbp+4h]
  unsigned int v58; // [rsp+108h] [rbp+8h]
  int v59; // [rsp+10Ch] [rbp+Ch]
  __int64 v60; // [rsp+110h] [rbp+10h]
  _DWORD v61[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v62; // [rsp+128h] [rbp+28h]
  __int128 v63; // [rsp+130h] [rbp+30h]
  __int64 v64; // [rsp+140h] [rbp+40h]
  __int64 v65; // [rsp+148h] [rbp+48h]
  int v66; // [rsp+150h] [rbp+50h]
  unsigned int v67; // [rsp+154h] [rbp+54h]
  __int64 v68; // [rsp+158h] [rbp+58h]
  __int64 v69; // [rsp+160h] [rbp+60h]
  _DWORD OutputBuffer[60]; // [rsp+170h] [rbp+70h] BYREF

  v12 = a10;
  v13 = a11;
  v14 = *(_QWORD *)(a1 + 64);
  v15 = a4;
  if ( !a8 )
  {
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
    {
      v16 = 0;
      if ( !(_BYTE)v15 || (v17 = 2, !a9) )
      {
        v17 = 0;
      }
      v45 = 0LL;
      v42 = 0LL;
      v18 = *(_DWORD *)(v14 + 24) & 0xFFFF00;
      v41[0] = 30;
      v41[1] = 72;
      LOBYTE(v16) = (_BYTE)v15 != 0;
      v47 = v18 | 1;
      v19 = *(_QWORD *)(v14 + 2696);
      v49 = v17 | v16;
      v20 = (struct _DXGK_DIAG_HEADER *)v41;
      v50 = v19;
      v44 = 0LL;
      v43 = 0LL;
      v46 = 149;
      v48 = a2;
    }
    else
    {
      v55 = 0LL;
      v52 = 0LL;
      v20 = (struct _DXGK_DIAG_HEADER *)v51;
      v21 = *(_DWORD *)(v14 + 24) & 0xFFFF00;
      v51[0] = 30;
      v51[1] = 72;
      v57 = v21 | 1;
      v60 = *(_QWORD *)(v14 + 2696);
      v54 = 0LL;
      v53 = 0LL;
      v56 = 39;
      v58 = a2;
      v59 = v15;
    }
    DxgkWriteDiagEntry(v20, *(_QWORD *)(v14 + 5896));
  }
  ChildDescriptor = (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)DpiFdoGetChildDescriptor(v14, a2);
  v23 = (__int64)ChildDescriptor;
  if ( !ChildDescriptor )
  {
    v24 = -1073741810;
    WdLogSingleEntry1(2LL, -1073741810LL);
    WdLogGlobalForLineNumber = 4682;
    return v24;
  }
  if ( *((_QWORD *)ChildDescriptor + 6) )
  {
    v25 = 1;
    if ( IsInternalVideoOutput(ChildDescriptor[1]) )
    {
      v27 = *(_QWORD *)(v26 + 64);
      if ( *(_BYTE *)(v23 + 66) != (_BYTE)v15 )
      {
        Feature_BrokeredDisplays_ConsoleSessions__private_IsEnabledPreCheck();
        memset(OutputBuffer, 0, 0xE8uLL);
        v28 = ZwPowerInformation(SystemPowerPolicyCurrent, 0LL, 0, OutputBuffer, 0xE8u);
        if ( v28 < 0 )
        {
          v29 = 0;
          WdLogSingleEntry1(2LL, v28);
          WdLogGlobalForLineNumber = 4746;
        }
        else if ( DISPLAY_MUX_MGR::IsSwitchInProgress(qword_14016D510) )
        {
          v29 = 0;
        }
        else
        {
          v29 = OutputBuffer[7] != 0;
        }
        if ( (_BYTE)v15 )
        {
          v12 = a10;
          PhysicalMonitor = MonitorCreatePhysicalMonitor(
                              *(DXGADAPTER **)(v14 + 4032),
                              a2,
                              *(struct _DEVICE_OBJECT **)(v23 + 48),
                              1,
                              v15,
                              0LL,
                              a10,
                              a11);
          v24 = PhysicalMonitor;
          if ( PhysicalMonitor < 0 )
          {
            WdLogSingleEntry1(2LL, PhysicalMonitor);
            WdLogGlobalForLineNumber = 4784;
            return v24;
          }
          if ( *(_BYTE *)(v27 + 944) )
          {
            MonitorNotifyDeviceNodeReady(*(PERESOURCE **)(v14 + 4032), a2, *(struct _DEVICE_OBJECT **)(v23 + 48));
            v31 = DpiPdoSetMonitorDriverInterfaceState(*(PVOID *)(v23 + 48), 1);
            if ( v31 < 0 )
            {
              WdLogSingleEntry1(3LL, v31);
              WdLogGlobalForLineNumber = 4814;
            }
          }
        }
        else
        {
          if ( (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() && v29 )
          {
            v32 = *(_QWORD *)(v14 + 5896);
            v65 = 0LL;
            v62 = 0LL;
            v69 = *(_QWORD *)(v14 + 2696);
            v61[0] = 30;
            v61[1] = 72;
            v64 = 0LL;
            v63 = 0LL;
            v66 = 142;
            v67 = a2;
            v68 = 0LL;
            DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v61, v32);
          }
          v33 = MonitorRemovePhysicalMonitor(*(DXGADAPTER **)(v14 + 4032), a2, v29, a10, a11);
          v24 = v33;
          if ( v33 < 0 )
          {
            WdLogSingleEntry1(2LL, v33);
            WdLogGlobalForLineNumber = 4851;
            return v24;
          }
          if ( !v29 )
          {
            if ( *(_BYTE *)(v27 + 944) )
            {
              v34 = DpiPdoSetMonitorDriverInterfaceState(*(PVOID *)(v23 + 48), 0);
              if ( v34 < 0 )
              {
                WdLogSingleEntry1(3LL, v34);
                WdLogGlobalForLineNumber = 4868;
              }
            }
          }
          v12 = a10;
        }
        v25 = 1;
      }
      *(_BYTE *)(v23 + 66) = v15;
      if ( (unsigned int)Feature_Ads_RemovePdoOnHpd__private_IsEnabledDeviceUsageNoInline() )
      {
        IsSwitchInProgress = DISPLAY_MUX_MGR::IsSwitchInProgress(qword_14016D510);
        v36 = 1;
        if ( IsSwitchInProgress )
        {
          v36 = v15;
        }
        LOBYTE(v15) = v36;
      }
      else
      {
        LOBYTE(v15) = 1;
      }
      v13 = a11;
      goto LABEL_44;
    }
  }
  else
  {
    v25 = 0;
  }
  *(_BYTE *)(v23 + 66) = v15;
LABEL_44:
  if ( (_BYTE)v15 && !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    MonitorCancelSkippedDepartures(*(PERESOURCE **)(v14 + 4032), a2);
  }
  if ( v25 != (_BYTE)v15 || (_BYTE)v15 && a6 )
  {
    *(_BYTE *)(v23 + 65) = v15;
    if ( (_BYTE)v15 )
    {
      v37 = DpiPdoAddPdo(a1, v23, a3, a5, a6, a7, a9, v12, v13);
    }
    else
    {
      v37 = DpiPdoRemovePdo(a1, v23, 1, v12, v13);
    }
    v24 = v37;
    if ( v37 >= 0 && v37 != 0x40000000 && v37 != 128 )
    {
      _m_prefetchw((const void *)(v14 + 3780));
      if ( (_InterlockedOr((volatile signed __int32 *)(v14 + 3780), 1u) & 1) == 0 )
      {
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v14 + 152), BusRelations);
      }
    }
  }
  else
  {
    return 0;
  }
  return v24;
}
