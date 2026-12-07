/*
 * XREFs of DxgkReleaseSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SwapChainReleaseInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDHH@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkReleaseSwapChain(ULONG64 a1, __int64 a2, __int64 a3)
{
  char *v4; // r14
  void *v5; // rdi
  const volatile void *v6; // rdx
  NTSTATUS v7; // eax
  int v8; // esi
  HANDLE hNtSwapChain; // r8
  PVOID v10; // r12
  volatile void *v11; // rcx
  size_t v12; // r8
  PVOID pMetaData; // rdx
  volatile void *v14; // rcx
  volatile void *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 bProducer; // rax
  const wchar_t *v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  SIZE_T v23; // rax
  PVOID v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+50h] [rbp-98h] BYREF
  __int64 v28; // [rsp+58h] [rbp-90h]
  char v29; // [rsp+60h] [rbp-88h]
  struct _D3DKMT_RELEASESWAPCHAIN Destination[3]; // [rsp+70h] [rbp-78h] BYREF
  PVOID Object; // [rsp+F8h] [rbp+10h] BYREF
  PVOID v32; // [rsp+100h] [rbp+18h]

  v27 = -1;
  v28 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2112;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2112);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 2112);
  memset(Destination, 0, 0x40uLL);
  v4 = 0LL;
  v5 = 0LL;
  v32 = 0LL;
  v6 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v6 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v6, 0x40uLL);
  if ( Destination[1].bProducer > 0x32u )
  {
    WdLogSingleEntry1(2LL, Destination[1].bProducer);
    WdLogGlobalForLineNumber = 1365;
    bProducer = Destination[1].bProducer;
    v20 = L"Caller specified 0x%I64x deferred list size, this is over the maximum";
    goto LABEL_32;
  }
  if ( !Destination[1].bProducer )
  {
LABEL_7:
    Object = 0LL;
    v7 = ObReferenceObjectByHandle(
           Destination[0].hNtSwapChain,
           0x20000u,
           g_pDxgkSharedSwapChainObjectType,
           1,
           &Object,
           0LL);
    v8 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)Destination[0].hNtSwapChain, v7);
      WdLogGlobalForLineNumber = 1401;
    }
    else
    {
      hNtSwapChain = Destination[1].hNtSwapChain;
      Destination[1].hNtSwapChain = 0LL;
      v10 = Object;
      v8 = SwapChainReleaseInternal(*(struct DXGSWAPCHAIN **)Object, Destination, hNtSwapChain, 1, 0);
      if ( v8 >= 0 )
      {
        v11 = (volatile void *)(a1 + 48);
        if ( a1 + 48 >= MmUserProbeAddress )
        {
          v11 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v11, &Destination[1].bProducer, 4uLL);
        if ( Destination[0].pMetaData )
        {
          v14 = (volatile void *)(a1 + 16);
          if ( a1 + 16 >= MmUserProbeAddress )
          {
            v14 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v14, &Destination[0].pMetaData, 8uLL);
          v15 = (volatile void *)(a1 + 24);
          if ( a1 + 24 >= MmUserProbeAddress )
          {
            v15 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v15, &Destination[0].DeferredFreeListSize, 8uLL);
        }
        if ( Destination[1].bProducer )
        {
          v12 = 4LL * Destination[1].bProducer;
          pMetaData = Destination[1].pMetaData;
          if ( (unsigned __int64)&v4[v12] > MmUserProbeAddress || &v4[v12] <= v4 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(v4, pMetaData, v12);
        }
      }
      ObfDereferenceObject(v10);
    }
    if ( v5 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v27);
      }
    }
    return (unsigned int)v8;
  }
  if ( !Destination[1].pMetaData )
  {
    WdLogSingleEntry0(2LL);
    bProducer = 1373LL;
    WdLogGlobalForLineNumber = 1373;
    v20 = L"Caller specified non-zero free list size but failed to provide buffer";
LABEL_32:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v20, bProducer, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v27);
    }
    return 3221225485LL;
  }
  v23 = 4LL * Destination[1].bProducer;
  if ( !is_mul_ok(Destination[1].bProducer, 4uLL) )
  {
    v23 = -1LL;
  }
  v24 = operator new[](v23, 0x4B677844u, POOL_FLAG_PAGED);
  v5 = v24;
  v32 = v24;
  if ( v24 )
  {
    v4 = (char *)Destination[1].pMetaData;
    Destination[1].pMetaData = v24;
    goto LABEL_7;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 1380;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate deferred list",
    1380LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v27);
  }
  return 3221225495LL;
}
