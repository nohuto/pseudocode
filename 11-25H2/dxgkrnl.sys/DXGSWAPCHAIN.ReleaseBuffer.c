/*
 * XREFs of ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 * Callers:
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAIH@Z
 *     ?SwapChainReleaseInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDHH@Z
 *     ?UnOrderedPresent@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_UNORDEREDPRESENTSWAPCHAIN@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Add@DXGFIXEDQUEUE@@QEAAJI@Z
 *     ?ConsumerCheckForSurfacesToFree@DXGSWAPCHAIN@@AEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@@Z
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?GetClientSurfaceInfo@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@IPEAPEAUSWAPCHAIN_SURF_INFO@1@PEAPEAUSWAPCHAIN_CLIENT_SURF_INFO@1@@Z
 *     ?GetOtherClientSurfaceInfo@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@IPEAPEAUSWAPCHAIN_SURF_INFO@1@PEAPEAUSWAPCHAIN_CLIENT_SURF_INFO@1@@Z
 *     ?InsertGPUSignal@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_CLIENT_INFO@1@PEAUSWAPCHAIN_SURF_INFO@1@_KH@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     ?SetMetaDataInternal@DXGSWAPCHAIN@@AEAAJPEAVAUTOEXPANDALLOCATION@@AEAHIIPEAXAEAUSWAPCHAIN_METADATA_ETW_INFO@1@D@Z
 *     ?SwitchClient@DXGSWAPCHAIN@@AEAA?AW4SWAPCHAIN_CLIENT_TYPE@1@W421@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqddpqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqdqp_EtwWriteTransfer
 */

__int64 __fastcall DXGSWAPCHAIN::ReleaseBuffer(
        DXGSWAPCHAIN *this,
        struct _D3DKMT_RELEASESWAPCHAIN *a2,
        void *a3,
        char a4,
        int a5)
{
  struct _KTHREAD *v6; // rcx
  __int64 v8; // rbx
  __int64 v9; // r14
  BOOL bProducer; // eax
  char *v11; // rsi
  char *v12; // r12
  unsigned int v14; // r8d
  __int64 v15; // rdx
  __int64 pDeferredFreeList_low; // rcx
  __int64 v17; // r8
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v18; // r15
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  _WORK_QUEUE_ITEM *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned int v31; // r8d
  __int64 v32; // rcx
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v33; // rbx
  struct AUTOEXPANDALLOCATION *v34; // rdx
  int v35; // eax
  int *v36; // r8
  int v37; // ecx
  size_t Size; // [rsp+20h] [rbp-A1h]
  size_t Sizea; // [rsp+20h] [rbp-A1h]
  size_t Sizeb; // [rsp+20h] [rbp-A1h]
  void *v41; // [rsp+28h] [rbp-99h]
  struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *v42; // [rsp+30h] [rbp-91h]
  __int64 v43; // [rsp+38h] [rbp-89h]
  __int64 v44; // [rsp+40h] [rbp-81h]
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v46; // [rsp+80h] [rbp-41h] BYREF
  void *v47; // [rsp+88h] [rbp-39h] BYREF
  struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO *v48; // [rsp+90h] [rbp-31h] BYREF
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v49; // [rsp+98h] [rbp-29h] BYREF
  struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO *v50; // [rsp+A0h] [rbp-21h] BYREF
  void *v51; // [rsp+A8h] [rbp-19h]
  BOOL v52; // [rsp+B0h] [rbp-11h] BYREF
  int v53; // [rsp+B4h] [rbp-Dh]
  __int128 v54; // [rsp+B8h] [rbp-9h]
  __int128 v55; // [rsp+C8h] [rbp+7h]

  v6 = (struct _KTHREAD *)*((_QWORD *)this + 3);
  v51 = a3;
  if ( v6 != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3143;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 3143LL, 0LL, 0LL, 0LL, 0LL);
  }
  v8 = 0LL;
  LODWORD(v9) = 0;
  if ( a2[1].hNtSwapChain )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3150;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRelease->pMetaData == nullptr",
      3150LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  bProducer = a2->bProducer;
  if ( bProducer )
  {
    v11 = (char *)this + 144;
    v12 = (char *)this + 96;
  }
  else
  {
    v11 = (char *)this + 96;
    v12 = (char *)this + 144;
  }
  if ( *((_DWORD *)this + 58) && !bProducer && LODWORD(a2->pDeferredFreeList) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3158;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Non-sequential swapchain client cannot provided metadata when releasing",
      3158LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225659LL;
  }
  v14 = *((_DWORD *)v11 + 10);
  if ( v14 == -1 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)v11 + 2), (__int64)this);
    WdLogGlobalForLineNumber = 3165;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ReleaseBuffer caller (0x%I64x) does not own the swapchain 0x%I64x",
      *((_QWORD *)v11 + 2),
      (__int64)this,
      0LL,
      0LL,
      0LL);
LABEL_53:
    LODWORD(v9) = -1073741811;
    goto LABEL_54;
  }
  v46 = 0LL;
  v50 = 0LL;
  DXGSWAPCHAIN::GetClientSurfaceInfo(this, (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)v11, v14, &v46, &v50);
  v18 = v46;
  if ( *(_DWORD *)v46 != 1 || *((_DWORD *)v46 + 1) != *((_DWORD *)v11 + 7) )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)v11 + 2), (__int64)this);
    WdLogGlobalForLineNumber = 3178;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ReleaseBuffer caller (0x%I64x) does not own the swapchain 0x%I64x",
      *((_QWORD *)v11 + 2),
      (__int64)this,
      0LL,
      0LL,
      0LL);
    goto LABEL_53;
  }
  if ( v11[44] && !a5
    || (LODWORD(v9) = DXGSWAPCHAIN::InsertGPUSignal(
                        (struct _KTHREAD **)this,
                        (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)v11,
                        v46,
                        *((_QWORD *)this + 24),
                        a5),
        (int)v9 >= 0) )
  {
    if ( *((_DWORD *)v11 + 7) == 1 )
    {
      if ( *((_DWORD *)this + 58) )
      {
        v21 = *((_QWORD *)v18 + 6);
        if ( v21 )
        {
          v22 = *((_QWORD *)v11 + 2);
          LOBYTE(v43) = 1;
          LODWORD(v42) = 6;
          LODWORD(v41) = 0;
          LODWORD(Sizea) = 0;
          v47 = 0LL;
          v23 = ObDuplicateObject(*((_QWORD *)v12 + 2), v21, v22, (__int64)&v47, Sizea, (__int64)v41, (__int64)v42, v43);
          v9 = v23;
          if ( v23 < 0 )
          {
            WdLogSingleEntry2(2LL, *((_QWORD *)v18 + 6), v23);
            WdLogGlobalForLineNumber = 3211;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to duplicate Fence Nt handle 0x%I64x, error 0x%I64x",
              *((_QWORD *)v18 + 6),
              v9,
              0LL,
              0LL,
              0LL);
            DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v24, v25);
            goto LABEL_54;
          }
          a2->pMetaData = v47;
          *(_QWORD *)&a2->DeferredFreeListSize = *((_QWORD *)v18 + 7);
          v26 = (_WORK_QUEUE_ITEM *)operator new(0x30uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
          if ( !v26 )
          {
            WdLogSingleEntry1(2LL, *((_QWORD *)v18 + 6));
            WdLogGlobalForLineNumber = 3224;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to allocate WorkItem to delayed close Nt Handle 0x%I64x",
              *((_QWORD *)v18 + 6),
              0LL,
              0LL,
              0LL,
              0LL);
            DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v27, v28);
LABEL_29:
            v8 = 0LL;
            goto LABEL_54;
          }
          LODWORD(v9) = ObReferenceObjectByPointer(*((PVOID *)v12 + 2), 0x10000000u, (POBJECT_TYPE)PsProcessType, 0);
          if ( (int)v9 < 0 )
          {
            WdLogSingleEntry1(2LL, *((_QWORD *)v12 + 2));
            WdLogGlobalForLineNumber = 3237;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to increment refcount on Process 0x%I64x",
              *((_QWORD *)v12 + 2),
              0LL,
              0LL,
              0LL,
              0LL);
            DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v29, v30);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
            goto LABEL_29;
          }
          v26[1].List.Blink = (_LIST_ENTRY *)*((_QWORD *)v18 + 6);
          v26[1].List.Flink = (_LIST_ENTRY *)*((_QWORD *)v12 + 2);
          v26->List.Flink = 0LL;
          v26->WorkerRoutine = (PWORKER_THREAD_ROUTINE)DXGSWAPCHAIN::AsyncCloseNtHandle;
          v26->Parameter = v26;
          ExQueueWorkItem(v26, DelayedWorkQueue);
          *((_QWORD *)v18 + 6) = 0LL;
          *((_QWORD *)v18 + 7) = 0LL;
        }
      }
    }
    v31 = *((_DWORD *)v11 + 10);
    v49 = 0LL;
    v48 = 0LL;
    DXGSWAPCHAIN::GetOtherClientSurfaceInfo(this, (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)v11, v31, &v49, &v48);
    if ( !v11[44] )
    {
      v32 = *((_QWORD *)this + 24);
      *((_QWORD *)this + 24) = v32 + 1;
      *((_QWORD *)v48 + 1) = v32;
    }
    v33 = v49;
    *(_DWORD *)v49 = 2;
    *((_DWORD *)v33 + 1) = DXGSWAPCHAIN::SwitchClient(v32, *((_DWORD *)v11 + 7));
    pDeferredFreeList_low = LODWORD(a2->pDeferredFreeList);
    if ( (_DWORD)pDeferredFreeList_low )
    {
      v34 = (struct AUTOEXPANDALLOCATION *)*((_QWORD *)v33 + 2);
      v52 = a2->bProducer;
      LODWORD(Size) = pDeferredFreeList_low;
      v54 = 0LL;
      v53 = 0;
      v55 = 0LL;
      LODWORD(v9) = DXGSWAPCHAIN::SetMetaDataInternal(
                      (struct _KTHREAD **)this,
                      v34,
                      (int *)v33 + 6,
                      0,
                      Size,
                      (char *)v51,
                      (struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *)&v52,
                      a4);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
      {
        LODWORD(v44) = DWORD2(v54);
        LODWORD(v42) = v53;
        LODWORD(v41) = v52;
        LODWORD(Size) = v9;
        McTemplateK0pqddpqqqqqq_EtwWriteTransfer(
          pDeferredFreeList_low,
          v15,
          v17,
          this,
          Size,
          v41,
          v42,
          (_QWORD)v54,
          v44,
          HIDWORD(v54),
          (_DWORD)v55,
          DWORD1(v55),
          DWORD2(v55),
          HIDWORD(v55));
      }
      if ( (int)v9 < 0 )
      {
        WdLogSingleEntry2(2LL, *((_QWORD *)v11 + 2), (__int64)this);
        Sizeb = *((_QWORD *)v11 + 2);
        WdLogGlobalForLineNumber = 3285;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"ReleaseBuffer could not store the caller's (0x%I64x) metadata for swapchain (0x%I64x)",
          Sizeb,
          (__int64)this,
          0LL,
          0LL,
          0LL);
LABEL_38:
        DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v15, v17);
        v8 = 0LL;
        goto LABEL_54;
      }
    }
    if ( !*((_DWORD *)v33 + 6) )
    {
      AUTOEXPANDALLOCATION::GetBuffer(*((AUTOEXPANDALLOCATION **)v33 + 2), 0, 0);
    }
    v35 = *((_DWORD *)this + 58);
    if ( *((_DWORD *)v11 + 7) )
    {
      if ( v35 )
      {
        LODWORD(v9) = DXGSWAPCHAIN::ConsumerCheckForSurfacesToFree((struct _KTHREAD **)this, a2);
        if ( (int)v9 < 0 )
        {
          goto LABEL_38;
        }
      }
    }
    else
    {
      if ( !v35 )
      {
        v36 = (int *)*((_QWORD *)this + 28);
        v37 = *v36 + 1;
        if ( *v36 == v36[1] )
        {
          v37 = 0;
        }
        *v36 = v37;
      }
      LODWORD(v9) = DXGFIXEDQUEUE::Add(*((DXGFIXEDQUEUE **)this + 27), *((_DWORD *)v11 + 10));
      if ( (int)v9 < 0 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 3309;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to add to surface to process queue, swapchain 0x%I64x",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_38;
      }
    }
    *((_DWORD *)v11 + 10) = -1;
    v8 = *((_QWORD *)v12 + 4);
    if ( v8 )
    {
      KeSetEvent(*((PRKEVENT *)v12 + 4), 2, 0);
    }
    goto LABEL_54;
  }
  WdLogSingleEntry1(2LL, (__int64)this);
  WdLogGlobalForLineNumber = 3189;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to insert GPU signal, swapchain 0x%I64x",
    (__int64)this,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v19, v20);
LABEL_54:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    LODWORD(v42) = a2->pDeferredFreeList;
    LODWORD(v41) = a2->bProducer;
    LODWORD(Size) = v9;
    McTemplateK0pqdqp_EtwWriteTransfer(pDeferredFreeList_low, v15, v17, this, Size, v41, v42, v8);
  }
  return (unsigned int)v9;
}
