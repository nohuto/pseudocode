/*
 * XREFs of ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_HighSharedCommitSectionObjectLeak__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ADAPTER_DISPLAY::DestroyCddAllocations(ADAPTER_DISPLAY *this, struct DXGDEVICE *a2, unsigned int a3)
{
  __int64 v4; // r12
  __int64 v6; // rsi
  __int64 v8; // rbx
  unsigned int NumDifferentPhysicalAdapters; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  void *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // r15
  struct DXGALLOCATION *v15; // r8
  unsigned int v16; // eax
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  void *v20; // rcx
  struct COREDEVICEACCESS *v21; // [rsp+20h] [rbp-58h]

  v4 = a3;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 2))
    || !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)a2 + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1293;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner() && pCddDevice->GetRenderAdapter()->IsCoreResourceExclusiveOwner()",
      1293LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = 4024 * v4;
  if ( DISPLAY_SOURCE::CheckSessionOwnership((DISPLAY_SOURCE *)(4024 * v4 + *((_QWORD *)this + 16))) )
  {
    v8 = *(_QWORD *)(**(_QWORD **)(*((_QWORD *)this + 16) + v6 + 24) + 18656LL);
    if ( *((_QWORD *)DXGPROCESS::GetCurrent() + 7) != v8 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1310;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DXGPROCESS::GetCurrent()->GetEProcess() == m_pDisplaySource[VidPnSourceId].m_SessionAdapterOwner->GetOwnedSessio"
         "n().GetEProcessCSRSS()",
        1310LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(*((DXGADAPTER **)this + 2));
    if ( *((_DWORD *)a2 + 152) == 4 )
    {
      if ( NumDifferentPhysicalAdapters )
      {
        v10 = v6 + 88;
        v11 = NumDifferentPhysicalAdapters;
        do
        {
          *(_QWORD *)(v10 + *((_QWORD *)this + 16)) = 0LL;
          v10 += 8LL;
          --v11;
        }
        while ( v11 );
      }
      *(_QWORD *)(*((_QWORD *)this + 16) + v6 + 600) = 0LL;
      if ( (unsigned int)Feature_Servicing_HighSharedCommitSectionObjectLeak__private_IsEnabledDeviceUsageNoInline() )
      {
        v12 = *(void **)(*((_QWORD *)this + 16) + v6 + 616);
        if ( v12 )
        {
          ObfDereferenceObject(v12);
          *(_QWORD *)(*((_QWORD *)this + 16) + v6 + 616) = 0LL;
        }
      }
    }
    else
    {
      if ( *(_QWORD *)(*((_QWORD *)this + 16) + v6 + 88) )
      {
        if ( NumDifferentPhysicalAdapters )
        {
          v13 = v6 + 88;
          v14 = NumDifferentPhysicalAdapters;
          do
          {
            v15 = *(struct DXGALLOCATION **)(v13 + *((_QWORD *)this + 16));
            if ( v15 )
            {
              ADAPTER_DISPLAY::DisablePrimaryAllocation((PERESOURCE **)this, a2, v15);
            }
            v13 += 8LL;
            --v14;
          }
          while ( v14 );
        }
        DXGDEVICE::DestroyAllocationInternal(
          a2,
          0,
          0LL,
          *(struct DXGRESOURCE **)(*(_QWORD *)(*((_QWORD *)this + 16) + v6 + 88) + 40LL),
          0LL,
          DXGDEVICE::DestroyFlagsDefault);
        v16 = DXGADAPTER::GetNumDifferentPhysicalAdapters(*((DXGADAPTER **)this + 2));
        if ( v16 )
        {
          v17 = v6 + 88;
          v18 = v16;
          do
          {
            *(_QWORD *)(v17 + *((_QWORD *)this + 16)) = 0LL;
            v17 += 8LL;
            --v18;
          }
          while ( v18 );
        }
      }
      v19 = *((_QWORD *)this + 16);
      if ( *(_QWORD *)(4024 * v4 + v19 + 600) )
      {
        if ( *((_QWORD *)a2 + 237) == *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) || (*((_BYTE *)a2 + 1917) & 1) != 0 )
        {
          if ( (unsigned int)Feature_Servicing_HighSharedCommitSectionObjectLeak__private_IsEnabledDeviceUsageNoInline()
            && *(_QWORD *)(4024 * v4 + *((_QWORD *)this + 16) + 616) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1380;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pDisplaySource[VidPnSourceId].m_DoDShadowSection == NULL",
              1380LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          DXGDEVICE::DestroyAllocationInternal(
            a2,
            0,
            0LL,
            *(struct DXGRESOURCE **)(*(_QWORD *)(4024 * v4 + *((_QWORD *)this + 16) + 600) + 40LL),
            0LL,
            DXGDEVICE::DestroyFlagsDefault);
        }
        else
        {
          v20 = *(void **)(4024 * v4 + v19 + 616);
          if ( v20 )
          {
            ObfDereferenceObject(v20);
            *(_QWORD *)(4024 * v4 + *((_QWORD *)this + 16) + 616) = 0LL;
          }
        }
        *(_QWORD *)(4024 * v4 + *((_QWORD *)this + 16) + 600) = 0LL;
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 2) + 200LL) == 1 )
      {
        OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(*((_QWORD *)this + 15), v4, 0LL, 0, 0, 1);
      }
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741811LL);
    v21 = (struct COREDEVICEACCESS *)*((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 1302;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current adapter 0x%I64x is no owned by current session, returning 0x%I64x.",
      (__int64)v21,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
