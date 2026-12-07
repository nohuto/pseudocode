/*
 * XREFs of ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVisibilityIfDeferred@BLTQUEUE@@QEAAXXZ
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ADAPTER_DISPLAY_SetVidPnSourceVisibility
 * Callees:
 *     ?DdiSetPointerPosition@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?DdiSetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETVIDPNSOURCEVISIBILITY@@@Z
 *     ?DisableAllPlanesOnVidPnSourcesImmediate@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?DisableMPOPlanes@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?IsPointerVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?MarkCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?ResumeSchedulerForVidPnSource@ADAPTER_RENDER@@QEAAXI@Z
 *     ?SetSuspendSourceMask@CVidSchSuspendResume@@QEAAXI@Z
 *     ?SignalPresentCompleteEvents@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@I@Z
 *     __security_check_cookie
 *     DxgkDisplayMuxReportFirstFramePresented
 *     DxgkLogInternalTriageEvent
 *     Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ADAPTER_DISPLAY::SetVidPnSourceVisibility(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbx
  BOOLEAN v9; // r14
  char v10; // r15
  char v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // r15d
  ADAPTER_RENDER *v15; // r13
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r14
  const wchar_t *v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v24; // ebx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  DXGADAPTER *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // [rsp+20h] [rbp-71h]
  char v34; // [rsp+50h] [rbp-41h]
  char v35; // [rsp+51h] [rbp-40h]
  unsigned int v37[2]; // [rsp+58h] [rbp-39h] BYREF
  _DXGKARG_SETVIDPNSOURCEVISIBILITY v38; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v39; // [rsp+68h] [rbp-29h]
  unsigned int v40; // [rsp+70h] [rbp-21h] BYREF
  ADAPTER_RENDER *v41; // [rsp+78h] [rbp-19h]
  struct _DXGKARG_SETPOINTERPOSITION v42; // [rsp+80h] [rbp-11h] BYREF

  v5 = *((_QWORD *)this + 16);
  v6 = a2;
  v7 = 4032LL * a2;
  v42 = 0LL;
  v38 = 0LL;
  v9 = a3;
  v10 = *(_BYTE *)(v7 + v5 + 761);
  v35 = v10;
  v34 = a3;
  *(_QWORD *)v37 = v7;
  if ( a2 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1887;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < GetNumVidPnSources()",
      1887LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v9 && !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(this, v6) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1888;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!Visible || IsVidPnSourceActive(VidPnSourceId)",
      1888LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v42.VidPnSourceId = v6;
  v38.VidPnSourceId = v6;
  v38.Visible = v9;
  v11 = 0;
  v39 = (unsigned __int8)v6 | (v10 != 0 ? 0x80000000 : 0) | (v9 != 0 ? 0x40000000 : 0);
  v42.Flags.Value = v42.Flags.Value & 0xFFFFFFFE | v9 & 1;
  v12 = *((_QWORD *)this + 2);
  if ( a5 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v12) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1909;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsCoreResourceExclusiveOwner()",
        1909LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    goto LABEL_9;
  }
  if ( *(_DWORD *)(v12 + 420) == 32902 && *(int *)(v12 + 2784) < 4864 )
  {
LABEL_9:
    LOBYTE(a3) = 0;
    goto LABEL_14;
  }
  if ( DXGADAPTER::IsLegacyDisplayStateSynchronization((DXGADAPTER *)v12) )
  {
    v11 = a3;
  }
LABEL_14:
  v13 = *((_QWORD *)this + 2);
  v14 = 0;
  v40 = 0;
  v15 = *(ADAPTER_RENDER **)(v13 + 3176);
  v41 = v15;
  if ( v15 && (_BYTE)a3 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v13) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1937;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsCoreResourceExclusiveOwner()",
        1937LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v16 = *((_QWORD *)this + 2);
    if ( v11 )
    {
      ADAPTER_RENDER::FlushScheduler(*(_QWORD *)(v16 + 3176), 6, (unsigned int)v6, 1);
    }
    else
    {
      ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(
        *(ADAPTER_RENDER **)(v16 + 3176),
        0,
        (unsigned int)(1 << v6),
        0,
        1 << v6);
      CVidSchSuspendResume::SetSuspendSourceMask((CVidSchSuspendResume *)&v40, 1 << v6);
      v15 = v41;
      v14 = v40;
      v7 = *(_QWORD *)v37;
    }
  }
  if ( v9 )
  {
    v17 = ADAPTER_DISPLAY::DdiSetVidPnSourceVisibility(this, &v38, a3);
    v18 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry3(2LL, v6, *((_QWORD *)this + 2), v17);
      v19 = L"Failed to enable scanning from primary on source 0x%I64x on adapter 0x%I64x (status = 0x%I64x)";
      WdLogGlobalForLineNumber = 1980;
LABEL_24:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v6, *((_QWORD *)this + 2), v18, 0LL, 0LL);
      ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange((PERESOURCE **)this, v6, 1);
      goto LABEL_36;
    }
    if ( ADAPTER_DISPLAY::IsPointerVisible(this, v6) )
    {
      v22 = *((_QWORD *)this + 16);
      v42.X = *(_DWORD *)(v22 + v7 + 768);
      v42.Y = *(_DWORD *)(v22 + v7 + 772);
      LODWORD(v18) = ADAPTER_DISPLAY::DdiSetPointerPosition(this, &v42, v20);
      if ( (int)v18 < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1992;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 1992LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    if ( a4 == 0x2000 )
    {
      v37[0] = 0;
      v23 = 0LL;
      v24 = 1;
      while ( (int)DmmEnumClientVidPnPathTargetsFromSource(*((_QWORD **)this + 2), v6, v23, v37) >= 0 && v37[0] != -1 )
      {
        DxgkDisplayMuxReportFirstFramePresented(*(struct _LUID *)(*((_QWORD *)this + 2) + 412LL), v37[0]);
        if ( (unsigned int)Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline() )
        {
          DXGDISPLAYMANAGEROBJECT::SignalPresentCompleteEvents(*(struct _LUID *)(*((_QWORD *)this + 2) + 412LL), v37[0]);
        }
        v23 = v24++;
      }
    }
  }
  else
  {
    v29 = (DXGADAPTER *)*((_QWORD *)this + 2);
    if ( *((_BYTE *)v29 + 3097) )
    {
      if ( DXGADAPTER::IsLegacyDisplayStateSynchronization(v29) )
      {
        ADAPTER_DISPLAY::DisableMPOPlanes(this, v6, 0);
      }
    }
    else
    {
      ADAPTER_DISPLAY::DisableAllPlanesOnVidPnSourcesImmediate(this, 1 << v6);
    }
    ADAPTER_DISPLAY::DdiSetPointerPosition(this, &v42, v30);
    v32 = ADAPTER_DISPLAY::DdiSetVidPnSourceVisibility(this, &v38, v31);
    v18 = v32;
    if ( v32 < 0 )
    {
      WdLogSingleEntry3(2LL, v6, *((_QWORD *)this + 2), v32);
      v19 = L"Failed to disable scanning from primary on source 0x%I64x on adapter 0x%I64x (status = 0x%I64x)";
      WdLogGlobalForLineNumber = 2048;
      goto LABEL_24;
    }
  }
  LOBYTE(v21) = v34;
  LOBYTE(v20) = v35;
  LODWORD(v33) = a4;
  DisplayScenarioJournalVidPnSourceVisibility(
    *(_QWORD *)(*((_QWORD *)this + 2) + 412LL),
    (unsigned int)v6,
    v20,
    v21,
    v33);
LABEL_36:
  v25 = *((_QWORD *)this + 2);
  v26 = 0x200000000LL;
  if ( *(_QWORD *)(v25 + 4876) )
  {
    v26 = *(unsigned int *)(v25 + 4884);
  }
  DxgkLogCodePointPacketForSession(68, v26, v39, a4, v18, *(_QWORD *)(v25 + 412));
  v27 = *(_QWORD *)(*((_QWORD *)this + 2) + 3176LL);
  if ( v27 && v11 )
  {
    ADAPTER_RENDER::FlushScheduler(v27, 7, (unsigned int)v6, 1);
  }
  if ( v14 )
  {
    ADAPTER_RENDER::ResumeSchedulerForVidPnSource(v15, v14);
  }
  return (unsigned int)v18;
}
