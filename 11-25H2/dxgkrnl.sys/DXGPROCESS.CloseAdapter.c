/*
 * XREFs of ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?OpenAdapter@DXGPROCESS@@QEAAJPEAVADAPTER_RENDER@@_N@Z
 * Callees:
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?DestroyAdapterInfo@DXGPROCESS@@QEAAXPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGPROCESS::CloseAdapter(DXGPROCESS *this, struct ADAPTER_RENDER *a2)
{
  volatile signed __int64 *v2; // rax
  __int64 v5; // rbp
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v9[8]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v10; // [rsp+58h] [rbp-60h]
  DXGADAPTER *v11; // [rsp+60h] [rbp-58h]
  char v12; // [rsp+68h] [rbp-50h]
  __int64 v13; // [rsp+70h] [rbp-48h]

  v2 = (volatile signed __int64 *)*((_QWORD *)a2 + 2);
  v11 = (DXGADAPTER *)v2;
  v12 = 0;
  v13 = 0LL;
  if ( v2 )
  {
    _InterlockedIncrement64(v2 + 3);
    v10 = -1LL;
  }
  while ( 1 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)a2 + 9, 0);
    *((_QWORD *)a2 + 10) = KeGetCurrentThread();
    v5 = *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * *(unsigned int *)(*((_QWORD *)a2 + 2) + 240LL));
    if ( !v5 )
    {
      break;
    }
    if ( !*(_DWORD *)(v5 + 56) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2789;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pAdapterInfo->AdapterInfoReferenceCount > 0",
        2789LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*(_DWORD *)(v5 + 56))-- != 1 )
    {
      break;
    }
    if ( a2 != *(struct ADAPTER_RENDER **)(v5 + 80) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2792;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pRenderCore == pAdapterInfo->pRenderCore",
        2792LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !*(_BYTE *)(v5 + 109) || DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)a2 + 2)) )
    {
      DXGPROCESS::DestroyAdapterInfo(this, (struct DXGPROCESS_RENDER_ADAPTER_INFO *)v5);
      break;
    }
    ++*(_DWORD *)(v5 + 56);
    *((_QWORD *)a2 + 10) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 9, 0);
    KeLeaveCriticalRegion();
    if ( v12 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v9, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7699;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v11 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v11 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v7, &EventBlockThread, v8, 72);
        }
        KeWaitForSingleObject((char *)v11 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v11, 0LL);
    }
    v13 = 0LL;
    v12 = 1;
  }
  *((_QWORD *)a2 + 10) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 9, 0);
  KeLeaveCriticalRegion();
  COREACCESS::~COREACCESS((COREACCESS *)v9);
}
