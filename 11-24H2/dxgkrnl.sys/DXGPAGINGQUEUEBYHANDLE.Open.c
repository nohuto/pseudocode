/*
 * XREFs of ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 * Callers:
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?DxgkpEscapeVidMmDelayExecution@@YAJPEAVDXGDEVICE@@IIKPEA_K@Z
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 *     DxgkMapGpuVirtualAddress
 *     DxgkReclaimAllocations2
 *     DxgkReserveGpuVirtualAddress
 *     DxgkUpdateAllocationProperty
 * Callees:
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGPAGINGQUEUEBYHANDLE::Open(
        DXGPAGINGQUEUEBYHANDLE *this,
        unsigned int a2,
        struct _KTHREAD **a3,
        struct DXGPAGINGQUEUE **a4,
        bool a5)
{
  volatile signed __int32 *v5; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // eax
  struct _KTHREAD *v13; // r8
  int v14; // ecx
  __int64 v15; // rdx
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8

  v5 = (volatile signed __int32 *)(a3 + 31);
  if ( a3 != (struct _KTHREAD **)-248LL && a3[32] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          1512LL,
          v20,
          v21,
          0LL,
          2,
          -1,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          232,
          0,
          0,
          0,
          0);
      }
    }
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v5, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v5, v10, v11);
    ExAcquirePushLockSharedEx((PULONG_PTR)v5, 0);
  }
  _InterlockedIncrement(v5 + 4);
  v12 = (a2 >> 6) & 0xFFFFFF;
  if ( v12 >= *((_DWORD *)a3 + 74) )
  {
    goto LABEL_15;
  }
  v13 = a3[35];
  if ( ((a2 >> 25) & 0x60) != (*((_BYTE *)v13 + 16 * v12 + 8) & 0x60) )
  {
    goto LABEL_15;
  }
  if ( (*((_DWORD *)v13 + 4 * v12 + 2) & 0x2000) != 0 )
  {
    goto LABEL_15;
  }
  v14 = *((_DWORD *)v13 + 4 * v12 + 2) & 0x1F;
  if ( !v14 )
  {
    goto LABEL_15;
  }
  if ( v14 != 10 )
  {
    if ( a5 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(318LL, v18, v19, 0LL, 0, -1, L"Handle type mismatch", 62, 0, 0, 0, 0);
        }
      }
    }
LABEL_15:
    *(_QWORD *)this = 0LL;
    goto LABEL_14;
  }
  v15 = *((_QWORD *)v13 + 2 * v12);
  *(_QWORD *)this = v15;
  if ( v15 )
  {
    _m_prefetchw((const void *)(v15 + 64));
    v16 = *(_QWORD *)(v15 + 64);
    while ( v16 )
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 64), v16 + 1, v16);
      if ( v17 == v16 )
      {
        goto LABEL_14;
      }
    }
    goto LABEL_15;
  }
LABEL_14:
  *a4 = *(struct DXGPAGINGQUEUE **)this;
  _InterlockedDecrement(v5 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v5, 0);
  KeLeaveCriticalRegion();
}
