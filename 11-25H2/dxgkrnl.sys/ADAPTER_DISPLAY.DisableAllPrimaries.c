/*
 * XREFs of ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 * Callees:
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?DisableOverlays@ADAPTER_RENDER@@AEAAXXZ
 *     ?Flush@DXGDODPRESENT@@QEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?InvalidatePrimaryAllocations@DXGDEVICE@@QEAAXI@Z
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?RemovePending@DXGADAPTER@@QEBAHXZ
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UnpinAllDirectFlipAllocations@DXGDEVICE@@QEAAJIHPEAVCOREDEVICEACCESS@@@Z
 *     ?UnpinPrimaryAllocations@DXGDEVICE@@QEAAXI@Z
 *     ?VidMmInvalidateAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?VidSchIsVSyncEnabled@VIDSCH_EXPORT@@QEAAEPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?WaitForVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAJI@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::DisableAllPrimaries(PERESOURCE **this, DXGADAPTER **a2)
{
  unsigned int v4; // esi
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r14
  struct ADAPTER_RENDER **v8; // rsi
  unsigned int v9; // esi
  bool v10; // r14
  DXGDODPRESENT *v11; // rcx
  int v12; // r8d
  struct COREDEVICEACCESS *v13; // r9
  unsigned int NumDifferentPhysicalAdapters; // eax
  __int64 v15; // rdx
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // [rsp+28h] [rbp-50h]

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4006;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pRenderCore != NULL", 4006LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner((ADAPTER_RENDER *)a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4007;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderCore->IsCoreResourceExclusiveOwner()",
      4007LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4008;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      4008LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( this[2][397] )
  {
    if ( *((_DWORD *)a2[2] + 50) != 1 && !DXGADAPTER::RemovePending(a2[2]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4018;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pRenderCore->GetAdapter()->IsActive() || pRenderCore->GetAdapter()->RemovePending()",
        4018LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ADAPTER_RENDER::DisableOverlays((ADAPTER_RENDER *)a2);
  }
  else
  {
    v11 = (DXGDODPRESENT *)this[58];
    if ( v11 )
    {
      DXGDODPRESENT::Flush(v11);
    }
  }
  if ( *((_DWORD *)a2[2] + 50) == 1 )
  {
    ADAPTER_RENDER::FlushScheduler((__int64)a2, 8, 0xFFFFFFFFLL, 0);
  }
  if ( *((_DWORD *)this[2] + 50) == 1 )
  {
    v9 = 0;
    if ( *((_DWORD *)this + 24) )
    {
      v10 = this[2][397] == 0LL;
      do
      {
        if ( LOBYTE(this[16][504 * v9 + 95]) )
        {
          if ( !v10 )
          {
            DXGADAPTER::IncrementVSyncWaiter(a2[2], v9);
            if ( (unsigned __int8)VIDSCH_EXPORT::VidSchIsVSyncEnabled(a2[92], a2[93], v9) )
            {
              ADAPTER_DISPLAY::WaitForVerticalBlankEvent((DXGADAPTER **)this);
            }
            DXGADAPTER::DecrementVSyncWaiter(a2[2], v9, v20);
            v10 = 1;
          }
          v21 = ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)this, v9, 0LL, 4u, 0);
          if ( v21 < 0 )
          {
            v22 = v21;
            WdLogSingleEntry3(2LL, v21, (__int64)this[2], v9);
            v23 = (__int64)this[2];
            WdLogGlobalForLineNumber = 4074;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"NTSTATUS:0x%I64x ADAPTER_DISPLAY:0x%I64x SetVidPnSourceVisibility failed disabling VidPnSourceId 0x%I64x",
              v22,
              v23,
              v9,
              0LL,
              0LL);
          }
        }
        ++v9;
      }
      while ( v9 < *((_DWORD *)this + 24) );
    }
  }
  v4 = 0;
  if ( *((_DWORD *)this + 24) )
  {
    do
    {
      if ( this[16][504 * v4 + 11] )
      {
        NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)this[2]);
        if ( NumDifferentPhysicalAdapters )
        {
          v16 = v15 + 88;
          v17 = NumDifferentPhysicalAdapters;
          do
          {
            v18 = *(__int64 *)((char *)this[16] + v16);
            if ( v18 )
            {
              v19 = *(_QWORD *)(v18 + 48);
              if ( !v19 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4094;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pAllocation != NULL",
                  4094LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (*(_DWORD *)(v19 + 4) & 2) == 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4095;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pAllocation->m_CddPrimary",
                  4095LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( ((*(_DWORD *)(v19 + 4) >> 6) & 0xF) != v4 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4096;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pAllocation->m_VidPnSourceId == VidPnSourceId",
                  4096LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( !*(_QWORD *)(v19 + 8) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4097;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pAllocation->m_hVidMmAllocation != NULL",
                  4097LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (*(_DWORD *)(v19 + 4) & 0x10) == 0 )
              {
                if ( *((_DWORD *)a2[2] + 50) != 1 && !DXGADAPTER::RemovePending(a2[2]) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 4108;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pRenderCore->GetAdapter()->IsActive() || pRenderCore->GetAdapter()->RemovePending()",
                    4108LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                VIDMM_EXPORT::VidMmInvalidateAllocation(a2[95], a2[96], *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(v19 + 8));
                *(_DWORD *)(v19 + 4) |= 0x10u;
              }
            }
            v16 += 8LL;
            --v17;
          }
          while ( v17 );
        }
      }
      v5 = *((_DWORD *)this + 24);
      ++v4;
    }
    while ( v4 < v5 );
    v6 = 0;
    if ( v5 )
    {
      do
      {
        v7 = 504LL * v6;
        v8 = (struct ADAPTER_RENDER **)this[16][v7 + 91];
        if ( v8 )
        {
          if ( a2 != (DXGADAPTER **)v8[2] )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4128;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pRenderCore == pDevice->GetRenderCore()",
              4128LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( LODWORD(this[16][v7 + 91][4].OwnerEntry.OwnerThread) )
          {
            DXGDEVICE::UnpinPrimaryAllocations((DXGDEVICE *)v8, v6);
            if ( *(int *)(*((_QWORD *)v8[2] + 2) + 3052LL) < 2200 )
            {
              DXGDEVICE::UnpinAllDirectFlipAllocations((DXGDEVICE *)v8, v6, v12, v13);
            }
          }
          else
          {
            DXGDEVICE::InvalidatePrimaryAllocations((DXGDEVICE *)v8, v6);
          }
        }
        ++v6;
      }
      while ( v6 < *((_DWORD *)this + 24) );
    }
  }
}
