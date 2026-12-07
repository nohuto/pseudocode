/*
 * XREFs of ?UnOrderedPresent@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_UNORDEREDPRESENTSWAPCHAIN@@@Z
 * Callers:
 *     DxgkUnOrderedPresentSwapChain
 * Callees:
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAIH@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGSWAPCHAIN::UnOrderedPresent(struct _KTHREAD **this, struct _D3DKMT_UNORDEREDPRESENTSWAPCHAIN *a2)
{
  __int64 result; // rax
  unsigned int v5; // eax
  struct _D3DKMT_UNORDEREDPRESENTSWAPCHAIN *v6; // rbx
  __int64 hNtSwapChain_low; // r9
  __int64 v8; // rax
  const wchar_t *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KTHREAD *v12; // r8
  char *v13; // r14
  PVOID pMetaData; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  const wchar_t *v21; // r9
  __int64 CurrentProcess; // rax
  HANDLE hNtPresentSurfaceHandle; // rdi
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  void *v29; // r8
  int v30; // eax
  __int64 v31; // [rsp+20h] [rbp-118h]
  PVOID v32; // [rsp+20h] [rbp-118h]
  HANDLE v33; // [rsp+20h] [rbp-118h]
  __int64 v34; // [rsp+28h] [rbp-110h]
  __int64 v35; // [rsp+28h] [rbp-110h]
  __int64 v36; // [rsp+30h] [rbp-108h]
  __int64 v37; // [rsp+30h] [rbp-108h]
  __int64 v38; // [rsp+38h] [rbp-100h]
  _BYTE v39[64]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v40[128]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+140h] [rbp+8h] BYREF

  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2946;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2946LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_DWORD *)this + 58) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2951;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"UnOrderedPresent is not allowed for sequential swapchains",
      2951LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225659LL;
  }
  v5 = *((_DWORD *)this + 14);
  v6 = a2 + 1;
  hNtSwapChain_low = LODWORD(a2[1].hNtSwapChain);
  if ( (unsigned int)hNtSwapChain_low >= v5 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)hNtSwapChain_low, v5);
    v8 = *((unsigned int *)this + 14);
    v9 = L"Surface index (0x%I64x) is outside of the range of the table size (0x%I64x)";
    WdLogGlobalForLineNumber = 2958;
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, LODWORD(v6->hNtSwapChain), v8, 0LL, 0LL, 0LL);
    DXGSWAPCHAIN::MarkAbandoned(this, v10, v11);
    return 3221225485LL;
  }
  v12 = this[8];
  v13 = (char *)v12 + 160 * hNtSwapChain_low;
  if ( !*((_DWORD *)v13 + 2) )
  {
    WdLogSingleEntry2(2LL, LODWORD(a2[1].hNtSwapChain), 0LL);
    v8 = *((int *)v13 + 2);
    v9 = L"Surface index (0x%I64x) is not in use by producer, current status (0x%I64x)";
    WdLogGlobalForLineNumber = 2967;
    goto LABEL_7;
  }
  pMetaData = a2->pMetaData;
  if ( *((PVOID *)v13 + 12) == pMetaData )
  {
    memset(v40, 0, sizeof(v40));
    *(_DWORD *)&v40[12] = a2->bProducer;
    v18 = DXGSWAPCHAIN::AcquireBuffer(
            (DXGSWAPCHAIN *)this,
            (struct _D3DKMT_ACQUIRESWAPCHAIN *)v40,
            (unsigned int *)&a2[1],
            0);
    v17 = v18;
    if ( v18 >= 0 )
    {
      result = 259LL;
      if ( (_DWORD)v17 == 259 )
      {
        return result;
      }
      if ( a2->bProducer && a2->hNtPresentSurfaceHandle )
      {
        v41 = 0LL;
        CurrentProcess = PsGetCurrentProcess(v20, v19);
        hNtPresentSurfaceHandle = a2->hNtPresentSurfaceHandle;
        v24 = CurrentProcess;
        v27 = PsGetCurrentProcess(v26, v25);
        LOBYTE(v38) = 1;
        LODWORD(v36) = 6;
        LODWORD(v34) = 0;
        LODWORD(v31) = 0;
        v28 = ObDuplicateObject(v27, (__int64)hNtPresentSurfaceHandle, v24, (__int64)&v41, v31, v34, v36, v38);
        v17 = v28;
        if ( v28 < 0 )
        {
          WdLogSingleEntry2(2LL, (__int64)a2->hNtPresentSurfaceHandle, v28);
          v33 = a2->hNtPresentSurfaceHandle;
          WdLogGlobalForLineNumber = 3014;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to duplicate Fence Nt handle 0x%I64x, error 0x%I64x",
            (__int64)v33,
            v17,
            0LL,
            0LL,
            0LL);
          goto LABEL_19;
        }
        *((_QWORD *)v13 + 6) = v41;
        *((_QWORD *)v13 + 7) = *(_QWORD *)&a2->PresentBufferIdx;
      }
      memset(v39, 0, sizeof(v39));
      v29 = *(void **)&a2[1].bProducer;
      *(_DWORD *)&v39[8] = a2->bProducer;
      *(_DWORD *)&v39[32] = HIDWORD(a2[1].hNtSwapChain);
      v30 = DXGSWAPCHAIN::ReleaseBuffer((DXGSWAPCHAIN *)this, (struct _D3DKMT_RELEASESWAPCHAIN *)v39, v29, 1, 0);
      v17 = v30;
      if ( v30 >= 0 )
      {
        return (unsigned int)v17;
      }
      WdLogSingleEntry1(2LL, v30);
      v21 = L"ReleaseBuffer() failed with 0x%I64x for un-ordered present";
      WdLogGlobalForLineNumber = 3033;
    }
    else
    {
      WdLogSingleEntry1(2LL, v18);
      v21 = L"AcquireBuffer() failed with 0x%I64x for un-ordered present";
      WdLogGlobalForLineNumber = 2989;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v17, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v17;
  }
  WdLogSingleEntry3(2LL, (__int64)pMetaData, *((_QWORD *)v12 + 12), hNtSwapChain_low);
  v37 = LODWORD(v6->hNtSwapChain);
  v35 = *((_QWORD *)this[8] + 12);
  v32 = a2->pMetaData;
  WdLogGlobalForLineNumber = 2975;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Surface handle (0x%I64x) provided by caller does not match the handle (0x%I64x) for that index (0x%I64x)",
    (__int64)v32,
    v35,
    v37,
    0LL,
    0LL);
  LODWORD(v17) = -1073741811;
LABEL_19:
  DXGSWAPCHAIN::MarkAbandoned(this, v15, v16);
  return (unsigned int)v17;
}
