/*
 * XREFs of ??0DXGKEYEDMUTEXBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGKEYEDMUTEX@@@Z
 * Callers:
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 *     ?SignalAbandoned@DXGKEYEDMUTEX@@QEAAXIH@Z
 *     DxgkReleaseKeyedMutex
 *     DxgkReleaseKeyedMutex2
 * Callees:
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DXGKEYEDMUTEXBYHANDLE *__fastcall DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE(
        DXGKEYEDMUTEXBYHANDLE *this,
        unsigned int a2,
        struct _KTHREAD **a3,
        struct DXGKEYEDMUTEX **a4)
{
  volatile signed __int32 *v4; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax
  struct _KTHREAD *v12; // r8
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8

  v4 = (volatile signed __int32 *)(a3 + 31);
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
          v18,
          v19,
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v4, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v4, v9, v10);
    ExAcquirePushLockSharedEx((PULONG_PTR)v4, 0);
  }
  _InterlockedIncrement(v4 + 4);
  v11 = (a2 >> 6) & 0xFFFFFF;
  if ( v11 >= *((_DWORD *)a3 + 74) )
  {
    goto LABEL_14;
  }
  v12 = a3[35];
  if ( ((a2 >> 25) & 0x60) != (*((_BYTE *)v12 + 16 * v11 + 8) & 0x60) )
  {
    goto LABEL_14;
  }
  if ( (*((_DWORD *)v12 + 4 * v11 + 2) & 0x2000) != 0 )
  {
    goto LABEL_14;
  }
  v13 = *((_DWORD *)v12 + 4 * v11 + 2) & 0x1F;
  if ( !v13 )
  {
    goto LABEL_14;
  }
  if ( v13 != 9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(318LL, v16, v17, 0LL, 0, -1, L"Handle type mismatch", 62, 0, 0, 0, 0);
    }
LABEL_14:
    *(_QWORD *)this = 0LL;
    goto LABEL_13;
  }
  v14 = *((_QWORD *)v12 + 2 * v11);
  *(_QWORD *)this = v14;
  if ( v14 && _InterlockedAdd64((volatile signed __int64 *)(v14 + 24), 1uLL) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 926;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount > 0", 926LL, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_13:
  *a4 = *(struct DXGKEYEDMUTEX **)this;
  _InterlockedDecrement(v4 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v4, 0);
  KeLeaveCriticalRegion();
  return this;
}
