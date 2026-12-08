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
  const wchar_t *v19; // r9
  __int64 CurrentProcess; // rax
  HANDLE hNtPresentSurfaceHandle; // rdi
  __int64 v22; // rbx
  __int64 v23; // rax
  int v24; // eax
  void *v25; // r8
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-118h]
  PVOID v28; // [rsp+20h] [rbp-118h]
  HANDLE v29; // [rsp+20h] [rbp-118h]
  __int64 v30; // [rsp+28h] [rbp-110h]
  __int64 v31; // [rsp+28h] [rbp-110h]
  __int64 v32; // [rsp+30h] [rbp-108h]
  __int64 v33; // [rsp+30h] [rbp-108h]
  __int64 v34; // [rsp+38h] [rbp-100h]
  _BYTE v35[64]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v36[128]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+140h] [rbp+8h] BYREF

  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2790;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2790LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_DWORD *)this + 58) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2795;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"UnOrderedPresent is not allowed for sequential swapchains",
      2795LL,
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
    WdLogGlobalForLineNumber = 2802;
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
    WdLogGlobalForLineNumber = 2811;
    goto LABEL_7;
  }
  pMetaData = a2->pMetaData;
  if ( *((PVOID *)v13 + 12) == pMetaData )
  {
    memset(v36, 0, sizeof(v36));
    *(_DWORD *)&v36[12] = a2->bProducer;
    v18 = DXGSWAPCHAIN::AcquireBuffer(
            (DXGSWAPCHAIN *)this,
            (struct _D3DKMT_ACQUIRESWAPCHAIN *)v36,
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
        v37 = 0LL;
        CurrentProcess = PsGetCurrentProcess();
        hNtPresentSurfaceHandle = a2->hNtPresentSurfaceHandle;
        v22 = CurrentProcess;
        v23 = PsGetCurrentProcess();
        LOBYTE(v34) = 1;
        LODWORD(v32) = 6;
        LODWORD(v30) = 0;
        LODWORD(v27) = 0;
        v24 = ObDuplicateObject(v23, (__int64)hNtPresentSurfaceHandle, v22, (__int64)&v37, v27, v30, v32, v34);
        v17 = v24;
        if ( v24 < 0 )
        {
          WdLogSingleEntry2(2LL, (__int64)a2->hNtPresentSurfaceHandle, v24);
          v29 = a2->hNtPresentSurfaceHandle;
          WdLogGlobalForLineNumber = 2858;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to duplicate Fence Nt handle 0x%I64x, error 0x%I64x",
            (__int64)v29,
            v17,
            0LL,
            0LL,
            0LL);
          goto LABEL_19;
        }
        *((_QWORD *)v13 + 6) = v37;
        *((_QWORD *)v13 + 7) = *(_QWORD *)&a2->PresentBufferIdx;
      }
      memset(v35, 0, sizeof(v35));
      v25 = *(void **)&a2[1].bProducer;
      *(_DWORD *)&v35[8] = a2->bProducer;
      *(_DWORD *)&v35[32] = HIDWORD(a2[1].hNtSwapChain);
      v26 = DXGSWAPCHAIN::ReleaseBuffer((DXGSWAPCHAIN *)this, (struct _D3DKMT_RELEASESWAPCHAIN *)v35, v25, 1, 0);
      v17 = v26;
      if ( v26 >= 0 )
      {
        return (unsigned int)v17;
      }
      WdLogSingleEntry1(2LL, v26);
      v19 = L"ReleaseBuffer() failed with 0x%I64x for un-ordered present";
      WdLogGlobalForLineNumber = 2877;
    }
    else
    {
      WdLogSingleEntry1(2LL, v18);
      v19 = L"AcquireBuffer() failed with 0x%I64x for un-ordered present";
      WdLogGlobalForLineNumber = 2833;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v17, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v17;
  }
  WdLogSingleEntry3(2LL, (__int64)pMetaData, *((_QWORD *)v12 + 12), hNtSwapChain_low);
  v33 = LODWORD(v6->hNtSwapChain);
  v31 = *((_QWORD *)this[8] + 12);
  v28 = a2->pMetaData;
  WdLogGlobalForLineNumber = 2819;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Surface handle (0x%I64x) provided by caller does not match the handle (0x%I64x) for that index (0x%I64x)",
    (__int64)v28,
    v31,
    v33,
    0LL,
    0LL);
  LODWORD(v17) = -1073741811;
LABEL_19:
  DXGSWAPCHAIN::MarkAbandoned(this, v15, v16);
  return (unsigned int)v17;
}
