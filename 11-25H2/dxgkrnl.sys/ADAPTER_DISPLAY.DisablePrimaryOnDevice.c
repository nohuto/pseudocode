/*
 * XREFs of ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?ReleasePendingVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?ReleaseSharedVidPnSourceOwner@ADAPTER_DISPLAY@@AEAAEPEAVDXGDEVICE@@I@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?ClearPrimaryVidPnSource@DXGDEVICE@@QEAAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DisableOverlays@ADAPTER_RENDER@@AEAAXXZ
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?InvalidatePrimaryAllocations@DXGDEVICE@@QEAAXI@Z
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UnpinAllDirectFlipAllocations@DXGDEVICE@@QEAAJIHPEAVCOREDEVICEACCESS@@@Z
 *     ?UnpinPrimaryAllocations@DXGDEVICE@@QEAAXI@Z
 *     ?VidSchIsVSyncEnabled@VIDSCH_EXPORT@@QEAAEPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?WaitForVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAJI@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::DisablePrimaryOnDevice(
        ADAPTER_DISPLAY *this,
        struct DXGDEVICE *a2,
        unsigned int a3,
        unsigned __int8 a4)
{
  unsigned int v4; // ebx
  DXGADAPTER **v9; // rdx
  DXGADAPTER *v10; // r8
  char v11; // r12
  unsigned __int8 IsLegacyDisplayStateSynchronization; // al
  __int64 v13; // r8
  unsigned int v14; // edi
  unsigned int v15; // ebp
  unsigned int i; // ebp
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rbx
  int v20; // r8d
  struct COREDEVICEACCESS *v21; // r9
  __int64 v22; // [rsp+28h] [rbp-50h]

  v4 = 0;
  if ( !a2 || *((_DWORD *)a2 + 116) == 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3845;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDevice != NULL) && !pDevice->IsCddDevice()",
      3845LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a3 != -3 && a3 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3846;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(VidPnSourceId == D3DDDI_ID_ALL) || (VidPnSourceId < GetNumVidPnSources())",
      3846LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(*((ADAPTER_RENDER **)a2 + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3847;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceExclusiveOwner()",
      3847LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3848;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      3848LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = (DXGADAPTER **)*((_QWORD *)a2 + 2);
  v10 = v9[2];
  if ( *((DXGADAPTER **)a2 + 237) == v10 )
  {
    if ( *((int *)v10 + 763) < 2000 )
    {
      ADAPTER_DISPLAY::DisableAllPrimaries((PERESOURCE **)this, v9);
    }
    else
    {
      v11 = 0;
      IsLegacyDisplayStateSynchronization = DXGADAPTER::IsLegacyDisplayStateSynchronization(v9[2]);
      if ( *(_DWORD *)(v13 + 200) == 1 )
      {
        if ( IsLegacyDisplayStateSynchronization )
        {
          ADAPTER_RENDER::FlushScheduler(*((_QWORD *)a2 + 2), 8, a3, 0);
        }
        else
        {
          v14 = 0;
          v15 = 0;
          if ( *((_DWORD *)this + 24) )
          {
            do
            {
              if ( a3 == -3 || v4 == a3 )
              {
                if ( ADAPTER_DISPLAY::GetVidPnSourceOwner(this, v4) == a2 )
                {
                  v15 |= 1 << v4;
                }
                v14 |= 1 << v4;
              }
              ++v4;
            }
            while ( v4 < *((_DWORD *)this + 24) );
          }
          ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(*((ADAPTER_RENDER **)a2 + 2), v14, 0LL, v15, 0);
        }
      }
      for ( i = 0; i < *((_DWORD *)this + 24); ++i )
      {
        if ( a3 == -3 || i == a3 )
        {
          if ( ADAPTER_DISPLAY::GetVidPnSourceOwner(this, i) == a2 )
          {
            if ( !v11 )
            {
              if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 200LL) == 1 )
              {
                ADAPTER_RENDER::DisableOverlays(*((ADAPTER_RENDER **)a2 + 2));
              }
              DXGADAPTER::IncrementVSyncWaiter(*(DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL), i);
              if ( (unsigned __int8)VIDSCH_EXPORT::VidSchIsVSyncEnabled(
                                      *(VIDSCH_EXPORT **)(*((_QWORD *)a2 + 2) + 736LL),
                                      *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)a2 + 2) + 744LL),
                                      i) )
              {
                ADAPTER_DISPLAY::WaitForVerticalBlankEvent((DXGADAPTER **)this);
              }
              DXGADAPTER::DecrementVSyncWaiter(*(DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL), i, v17);
              v11 = 1;
            }
            v18 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(this, i, 0LL, 8u, a4);
            if ( v18 < 0 )
            {
              v19 = v18;
              WdLogSingleEntry3(2LL, i, *((_QWORD *)this + 2), v18);
              v22 = *((_QWORD *)this + 2);
              WdLogGlobalForLineNumber = 3956;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to turn Visibility on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
                i,
                v22,
                v19,
                0LL,
                0LL);
            }
          }
          if ( *((_DWORD *)a2 + 116) )
          {
            DXGDEVICE::UnpinPrimaryAllocations(a2, i);
            if ( *(int *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 3052LL) < 2200 )
            {
              DXGDEVICE::UnpinAllDirectFlipAllocations(a2, i, v20, v21);
            }
          }
          else
          {
            DXGDEVICE::InvalidatePrimaryAllocations(a2, i);
          }
        }
      }
    }
  }
  else
  {
    DXGDEVICE::ClearPrimaryVidPnSource((struct _KTHREAD **)a2, a3);
    DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)a2, a3, 0LL, 0, 1u);
  }
}
