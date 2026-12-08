/*
 * XREFs of ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 * Callers:
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0?$CTemporaryAlloc@U_DXGKARG_SETVIDPNSOURCEADDRESS@@$0EA@@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DisableVSync@BLTQUEUE@@QEAAXXZ
 *     ?EnableVSync@BLTQUEUE@@QEAAXXZ
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetDisplayedPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?GetVSyncTimeCounters@DXGADAPTER@@QEAAXIW4VSYNC_TIME_STATS_TYPE@@PEAUVSYNC_TIME_COUNTERS@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?MonitorGetLinkInfoFromTarget@@YAJPEAXIPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?NotifyMonitorStateChange@DXGGLOBAL@@QEAAX_N@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UpdateVSyncStatsOnMonitorPowerChange@DXGADAPTER@@QEAAXI_N@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidSchCancelDeferredVidPnSourceVisibility@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchRequestDeferredVidPnSourceVisibility@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchSetVidPnSourceAddress@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEBU_DXGKARG_SETVIDPNSOURCEADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     DxgkStatusChangeNotify
 *     McTemplateK0qtxxxxxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall ADAPTER_DISPLAY::SetVidPnSourceActive(
        PERESOURCE **this,
        unsigned int a2,
        unsigned __int8 a3,
        const struct _DXGK_DISPLAYMODE_INFO *a4,
        bool a5,
        unsigned __int8 a6)
{
  int v7; // ebx
  __int64 v9; // rdi
  const struct _DXGK_DISPLAYMODE_INFO *v10; // r12
  PERESOURCE *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r15
  bool v14; // zf
  bool v15; // r14
  PERESOURCE v16; // rcx
  PERESOURCE v17; // r13
  __int64 v18; // rdx
  __int64 v19; // r8
  PERESOURCE *v21; // r13
  __int64 v22; // r13
  int LinkInfoFromTarget; // eax
  __int64 v24; // rdx
  PERESOURCE *v25; // rcx
  DXGGLOBAL *Global; // rax
  ULONG v27; // eax
  _DWORD *v28; // r15
  PERESOURCE *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  struct _KTHREAD **v33; // rcx
  PERESOURCE v34; // rcx
  PDEVICE_OBJECT v35; // rcx
  struct DXGADAPTERALLOCATION *DisplayedPrimaryAllocation; // rax
  struct DXGADAPTERALLOCATION *v37; // r13
  struct _DXGKARG_SETVIDPNSOURCEADDRESS *v38; // rbx
  struct VIDMM_MULTI_GLOBAL_ALLOC *v39; // r8
  int v40; // eax
  __int64 v41; // r12
  int v42; // eax
  __int64 v43; // rdi
  PERESOURCE *v44; // rcx
  union _LARGE_INTEGER *v45; // [rsp+20h] [rbp-C9h]
  union _LARGE_INTEGER *v46; // [rsp+20h] [rbp-C9h]
  union _LARGE_INTEGER *v47; // [rsp+20h] [rbp-C9h]
  PERESOURCE v48; // [rsp+60h] [rbp-89h]
  int v49; // [rsp+68h] [rbp-81h]
  __int64 v50; // [rsp+70h] [rbp-79h]
  __int64 v51; // [rsp+78h] [rbp-71h] BYREF
  __int64 v52; // [rsp+80h] [rbp-69h]
  __int64 v53; // [rsp+88h] [rbp-61h]
  __int64 v54; // [rsp+90h] [rbp-59h] BYREF
  __int64 v55; // [rsp+98h] [rbp-51h]
  __int64 v56; // [rsp+A0h] [rbp-49h]
  struct _DXGKARG_SETVIDPNSOURCEADDRESS *v57; // [rsp+A8h] [rbp-41h] BYREF
  _QWORD v58[2]; // [rsp+B0h] [rbp-39h] BYREF
  __int128 v59; // [rsp+C0h] [rbp-29h]
  struct _DXGK_MONITORLINKINFO v60; // [rsp+D0h] [rbp-19h] BYREF

  v7 = a3;
  v9 = a2;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 499;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      499LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (unsigned int)v9 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 500;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      500LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = (const struct _DXGK_DISPLAYMODE_INFO *)&unk_1400BCB00;
  if ( a4 )
  {
    v10 = a4;
  }
  if ( (_BYTE)v7 && (!*(_DWORD *)v10 || !*((_DWORD *)v10 + 1)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 513;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!Active || ((pDisplayModeInfo->DisplayMode.Width != 0) && (pDisplayModeInfo->DisplayMode.Height != 0))",
      513LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v11 = this[16];
  v12 = 4032 * v9;
  v48 = 0LL;
  v13 = v9;
  v50 = v12;
  v14 = LOBYTE(v11[504 * v9 + 95]) == 0;
  *((_BYTE *)v11 + v12 + 760) = v7;
  v49 = v14;
  v15 = v14 != (v7 ^ 1);
  if ( v14 != (v7 ^ 1) )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::NotifyMonitorStateChange(Global, v7);
    v12 = v50;
  }
  v16 = this[2][397];
  if ( v16 )
  {
    v48 = this[2][397];
    *(_QWORD *)&v60.UsageHints.0 = 0LL;
    v17 = v16;
    v60.DitheringSupport.Value = 0;
    if ( (_BYTE)v7 )
    {
      v22 = *(unsigned int *)((char *)this[16] + v12 + 1072);
      if ( (_DWORD)v22 == -1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 539;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"TargetId != D3DDDI_ID_UNINITIALIZED",
          539LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      LinkInfoFromTarget = MonitorGetLinkInfoFromTarget((__int64)this[2], v22, &v60);
      if ( LinkInfoFromTarget < 0 )
      {
        WdLogSingleEntry3(3LL, LinkInfoFromTarget, v9, v22);
        WdLogGlobalForLineNumber = 546;
      }
      v17 = v48;
    }
    LOBYTE(v12) = v7;
    ((void (__fastcall *)(POWNER_ENTRY, _QWORD, __int64, const struct _DXGK_DISPLAYMODE_INFO *, DXGK_MONITORLINKINFO_CAPABILITIES *))v17[7].SystemResourcesList.Blink->Blink[33].Flink)(
      v17[7].OwnerTable,
      (unsigned int)v9,
      v12,
      v10,
      &v60.Capabilities);
    VIDSCH_EXPORT::VidSchCancelDeferredVidPnSourceVisibility(
      (VIDSCH_EXPORT *)v17[7].SystemResourcesList.Blink,
      (struct _VIDSCH_GLOBAL *)v17[7].OwnerTable,
      v9);
    if ( v49 != (v7 ^ 1) )
    {
      DXGADAPTER::UpdateVSyncStatsOnMonitorPowerChange((DXGADAPTER *)this[2], v9, v7);
      if ( bTracingEnabled )
      {
        v29 = this[2];
        v54 = 0LL;
        v55 = 0LL;
        v56 = 0LL;
        v51 = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        DXGADAPTER::GetVSyncTimeCounters((__int64)v29, v9, 1, (__int64)&v54);
        DXGADAPTER::GetVSyncTimeCounters((__int64)this[2], v9, 2, (__int64)&v51);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400000000LL) != 0 )
        {
          McTemplateK0qtxxxxxx_EtwWriteTransfer(v31, v30, v32, v9, v7, v54, v55, v56, v51, v52, v53);
        }
      }
    }
  }
  else
  {
    v21 = this[58];
    if ( v21 )
    {
      v33 = (struct _KTHREAD **)((char *)v21[1] + 3040 * v9);
      if ( (_BYTE)v7 )
      {
        BLTQUEUE::EnableVSync(v33);
      }
      else
      {
        BLTQUEUE::DisableVSync(v33);
      }
      v34 = v21[1];
      v17 = 0LL;
      _InterlockedExchange((volatile __int32 *)&v34[10].ExclusiveWaiters + 760 * v9, 0);
    }
    else
    {
      v17 = 0LL;
    }
  }
  if ( (_BYTE)v7 )
  {
    if ( DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)this[2]) )
    {
      if ( (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)this, v9) )
      {
        v25 = this[2];
LABEL_32:
        v18 = v50;
        if ( !*((_BYTE *)this[16] + v50 + 761) )
        {
          v15 = 1;
        }
        if ( v25[397] )
        {
          VIDSCH_EXPORT::VidSchRequestDeferredVidPnSourceVisibility(
            (VIDSCH_EXPORT *)v17[7].SystemResourcesList.Blink,
            (struct _VIDSCH_GLOBAL *)v17[7].OwnerTable,
            v9);
        }
        else
        {
          v44 = this[58];
          if ( v44 )
          {
            v18 = 3040 * v9;
            _InterlockedExchange((volatile __int32 *)&v44[1][10].ExclusiveWaiters + 760 * v9, 1);
          }
        }
        goto LABEL_15;
      }
      if ( !ADAPTER_DISPLAY::GetCddPrimaryAllocation((ADAPTER_DISPLAY *)this, v9, 0) )
      {
        goto LABEL_15;
      }
      v27 = IoSizeofWorkItem();
      v28 = operator new[](v27 + 12LL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( v28 )
      {
        *(_QWORD *)v28 = *(PERESOURCE *)((char *)this[2] + 412);
        v35 = g_pDriverObject;
        v28[2] = v9;
        IoInitializeWorkItem(v35, (PIO_WORKITEM)(v28 + 3));
        IoQueueWorkItemEx(
          (PIO_WORKITEM)(v28 + 3),
          (PIO_WORKITEM_ROUTINE_EX)DxgkpDelayPresentCddPrimary,
          DelayedWorkQueue,
          v28);
        goto LABEL_15;
      }
      WdLogSingleEntry1(6LL, (__int64)this);
      WdLogGlobalForLineNumber = 641;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate work item for delay presnet CDD primary for adapter 0x%I64x",
        (__int64)this,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    if ( *(_QWORD *)(v24 + 3176) )
    {
      DisplayedPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation((ADAPTER_DISPLAY *)this, v9);
      v37 = DisplayedPrimaryAllocation;
      if ( !DisplayedPrimaryAllocation || (*((_DWORD *)DisplayedPrimaryAllocation + 1) & 0x10) != 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)this[2], v9, -1071775482LL);
        v47 = (union _LARGE_INTEGER *)this[2];
        WdLogGlobalForLineNumber = 718;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set VidPn source 0x%I64x on adapter 0x%I64x to be active since there is no displayed primary, returning 0x%I64x.",
          (__int64)v47,
          v9,
          -1071775482LL,
          0LL,
          0LL);
        return 3223191814LL;
      }
      CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>::CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>(&v57);
      v38 = v57;
      if ( !v57 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 681;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Out of memory allocating DXGKARG_SETVIDPNSOURCEADDRESS",
          681LL,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        return 3221225495LL;
      }
      memset(v57, 0, sizeof(struct _DXGKARG_SETVIDPNSOURCEADDRESS));
      v38->VidPnSourceId = v9;
      v38->hAllocation = (HANDLE)*((_QWORD *)v37 + 2);
      v39 = (struct VIDMM_MULTI_GLOBAL_ALLOC *)*((_QWORD *)v37 + 1);
      v17 = v48;
      VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
        (VIDMM_EXPORT *)v48[7].SharedWaiters,
        (struct VIDMM_GLOBAL *)v48[7].ExclusiveWaiters,
        v39,
        &v38->PrimarySegment,
        &v38->PrimaryAddress,
        0LL);
      v38->Flags.Value |= 1u;
      v40 = VIDSCH_EXPORT::VidSchSetVidPnSourceAddress(
              (VIDSCH_EXPORT *)v17[7].SystemResourcesList.Blink,
              (struct _VIDSCH_GLOBAL *)v17[7].OwnerTable,
              v38);
      v41 = v40;
      if ( v40 < 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)this[2], v9, v40);
        v45 = (union _LARGE_INTEGER *)this[2];
        WdLogGlobalForLineNumber = 708;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set VidPn source address on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
          (__int64)v45,
          v9,
          v41,
          0LL,
          0LL);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v38);
        return (unsigned int)v41;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v38);
    }
    if ( ((_DWORD)this[66] & 2) == 0
      && (!a5 || (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)this, v9) != 1)
      || (v25 = this[2], *((_DWORD *)v25 + 105) == 1297040209) && *((int *)v25 + 763) <= 1300 )
    {
      LOBYTE(v19) = 1;
      v42 = ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)this, v9, v19, 0x800u, a6);
      v43 = v42;
      if ( v42 < 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)this[2], v13, v42);
        v46 = (union _LARGE_INTEGER *)this[2];
        WdLogGlobalForLineNumber = 761;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set VidPn source visibility on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
          (__int64)v46,
          v13,
          v43,
          0LL,
          0LL);
        return (unsigned int)v43;
      }
      goto LABEL_15;
    }
    goto LABEL_32;
  }
  ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)this, v9, 0LL, 0x800u, a6);
LABEL_15:
  if ( v15 )
  {
    v58[0] = 1LL;
    v58[1] = 0LL;
    v59 = 0LL;
    if ( (int)DxgkStatusChangeNotify((int *)v58, v18, v19) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 811;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NT_SUCCESS(NotificationStatus)",
        811LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  return 0LL;
}
