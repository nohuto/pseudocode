/*
 * XREFs of ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 * Callers:
 *     DxgkAddSurfaceToSwapChain
 *     DxgkCreateSwapChain
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DestroySurfacesResourcesGlobal@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?DestroySurfacesResourcesLocal@DXGSWAPCHAIN@@AEAAXW4SWAPCHAIN_CLIENT_TYPE@1@PEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?FindEmptySlot@DXGSWAPCHAIN@@AEAAPEAUSWAPCHAIN_SURF_INFO@1@XZ
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?OpenSurfacesResourcesLocalForCreator@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@PEAUSWAPCHAIN_CLIENT_SURF_INFO@1@PEAXH_N@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkShareObjectsInternal
 *     memmove
 *     memset
 */

__int64 __fastcall DXGSWAPCHAIN::AddSurface(
        DXGSWAPCHAIN *this,
        unsigned __int64 a2,
        int a3,
        void *a4,
        unsigned int *a5)
{
  BOOL v8; // r12d
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *EmptySlot; // rdi
  unsigned int v11; // r14d
  SIZE_T v12; // rax
  char *v13; // r15
  int v14; // r9d
  ADAPTER_RENDER *v15; // r8
  int v16; // eax
  __int64 v17; // r14
  struct DXGPROCESS *Current; // r14
  int v19; // r13d
  unsigned int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rbx
  unsigned int *v23; // r12
  int v24; // eax
  AUTOEXPANDALLOCATION *v25; // rax
  AUTOEXPANDALLOCATION *v26; // rbx
  DXGSWAPCHAIN *v27; // rcx
  __int64 Src; // [rsp+28h] [rbp-B1h]
  DXGSYNCOBJECT *v29; // [rsp+58h] [rbp-81h] BYREF
  __int64 v30[4]; // [rsp+60h] [rbp-79h] BYREF
  __int128 v31; // [rsp+80h] [rbp-59h]
  _QWORD v32[18]; // [rsp+98h] [rbp-41h] BYREF
  BOOL v33; // [rsp+138h] [rbp+5Fh]

  if ( *((struct _KTHREAD **)this + 3) != KeGetCurrentThread()
    || !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(a2 + 16)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2546;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_SwapChainLock.IsOwner() && pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      2546LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v8 = a3 == 0;
  v33 = v8;
  if ( *((_DWORD *)this + 15) >= 0x32u )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2555;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Swapchain is at max number of surfaces so cannot add anymore",
      2555LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225507LL;
  }
  EmptySlot = DXGSWAPCHAIN::FindEmptySlot((struct _KTHREAD **)this);
  if ( !EmptySlot )
  {
    if ( *((_DWORD *)this + 14) != *((_DWORD *)this + 15) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2563;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_SurfaceTableSize == m_ActiveSurfaceCo",
        2563LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v11 = *((_DWORD *)this + 14) + 5;
    v12 = 160LL * v11;
    if ( !is_mul_ok(v11, 0xA0uLL) )
    {
      v12 = -1LL;
    }
    v13 = (char *)operator new[](v12, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v13 )
    {
      WdLogSingleEntry1(6LL, v11);
      WdLogGlobalForLineNumber = 2570;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate new surface table, size %ld",
        v11,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    memmove(v13, *((const void **)this + 8), 160LL * *((unsigned int *)this + 14));
    EmptySlot = (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)&v13[160 * *((unsigned int *)this + 14)];
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 8));
    *((_DWORD *)this + 14) = v11;
    *((_QWORD *)this + 8) = v13;
  }
  memset(v32, 0, 0x60uLL);
  v14 = *((_DWORD *)this + 59);
  v15 = *(ADAPTER_RENDER **)(a2 + 16);
  LODWORD(v32[0]) = *(_DWORD *)(a2 + 468);
  v29 = 0LL;
  LODWORD(v32[1]) = v14 != 0 ? 5 : 3;
  HIDWORD(v32[1]) = (v14 != 0 ? 0x80 : 0) | HIDWORD(v32[1]) & 0xFFFFFF7D | (v14 != 0 ? 2 : 0) | 1;
  v16 = CreateSynchronizationObjectInternal(
          a2 & -(__int64)(v14 != 0),
          1,
          v15,
          (__int64)v32,
          13,
          0,
          &v29,
          (struct DXGDEVICESYNCOBJECT **)EmptySlot + 4,
          0LL);
  v17 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, v16);
    WdLogGlobalForLineNumber = 2611;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CreateSynchronizationObjectInternal failed. Returning 0x%I64x",
      (__int64)this,
      v17,
      0LL,
      0LL,
      0LL);
    goto LABEL_34;
  }
  if ( *((_DWORD *)this + 59) )
  {
    Current = DXGPROCESS::GetCurrent();
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    v19 = v32[11];
    v20 = (LODWORD(v32[11]) >> 6) & 0xFFFFFF;
    if ( v20 < *((_DWORD *)Current + 74) )
    {
      v21 = *((_QWORD *)Current + 35);
      if ( ((LODWORD(v32[11]) >> 25) & 0x60) == (*(_BYTE *)(v21 + 16LL * v20 + 8) & 0x60)
        && (*(_DWORD *)(v21 + 16LL * v20 + 8) & 0x1F) != 0 )
      {
        v22 = 2 * ((v32[11] >> 6) & 0xFFFFFFLL);
        if ( (*(_DWORD *)(v21 + 16 * ((v32[11] >> 6) & 0xFFFFFFLL) + 8) & 0x2000) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 224;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pEntryTable[GetIndex(hObject)].Destroyed",
            224LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v22 + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)Current + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
    v23 = (unsigned int *)((char *)EmptySlot + 28);
    v30[0] = 48LL;
    *((_DWORD *)EmptySlot + 7) = v19;
    v30[3] = 512LL;
    v30[1] = 0LL;
    v30[2] = 0LL;
    v31 = 0LL;
    v24 = DxgkShareObjectsInternal(
            0LL,
            1,
            0LL,
            1u,
            (char *)EmptySlot + 28,
            (__int64)v30,
            0x10000000u,
            (_QWORD *)EmptySlot + 5,
            0LL);
    v17 = v24;
    if ( v24 < 0 )
    {
      WdLogSingleEntry2(2LL, *v23, v24);
      Src = *v23;
      WdLogGlobalForLineNumber = 2628;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to share Fence Nt handle 0x%I64x, error 0x%I64x",
        Src,
        v17,
        0LL,
        0LL,
        0LL);
      v8 = v33;
      goto LABEL_34;
    }
    v8 = v33;
  }
  else
  {
    *((_DWORD *)EmptySlot + 7) = v32[10];
  }
  v25 = (AUTOEXPANDALLOCATION *)operator new(0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v26 = v25;
  if ( v25 )
  {
    *((_QWORD *)v25 + 1) = 0LL;
    *(_QWORD *)v25 = 0LL;
    AUTOEXPANDALLOCATION::GetBuffer(v25, 0, 0);
  }
  else
  {
    v26 = 0LL;
  }
  *((_QWORD *)EmptySlot + 2) = v26;
  if ( !v26 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2644;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating AUTOEXPANDALLOCATION class",
      2644LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v17) = -1073741801;
    goto LABEL_34;
  }
  LODWORD(v17) = DXGSWAPCHAIN::OpenSurfacesResourcesLocalForCreator(
                   (struct _KTHREAD **)this,
                   EmptySlot,
                   (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)((char *)EmptySlot + 48 * v8 + 64),
                   a4,
                   a3,
                   *((_BYTE *)this + (a3 != 0 ? 0x30 : 0) + 140));
  if ( (int)v17 < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2653;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"OpenSurfacesResourcesLocalForCreator failed",
      2653LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_34:
    if ( EmptySlot )
    {
      DXGSWAPCHAIN::DestroySurfacesResourcesLocal((struct _KTHREAD **)this, v8, (__int64)EmptySlot);
      DXGSWAPCHAIN::DestroySurfacesResourcesGlobal(v27, EmptySlot);
      memset(EmptySlot, 0, 0xA0uLL);
    }
    return (unsigned int)v17;
  }
  *((_DWORD *)EmptySlot + 2) = 1;
  *a5 = -858993459 * (((__int64)EmptySlot - *((_QWORD *)this + 8)) >> 5);
  ++*((_DWORD *)this + 15);
  return (unsigned int)v17;
}
