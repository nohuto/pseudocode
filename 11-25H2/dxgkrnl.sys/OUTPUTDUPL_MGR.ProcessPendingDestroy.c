/*
 * XREFs of ?ProcessPendingDestroy@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@H@Z
 * Callers:
 *     ?CleanUpPendingList@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?ProcessDestroyDevice@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?ProcessPendingProcessTerminate@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?UpdateRenderAdapterLuid@OUTPUTDUPL_MGR_INDIRECT@@QEAAJU_LUID@@@Z
 *     _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
 *     _lambda_d4bbb312c60d17faf4ca5c1aba8d94c2_::_lambda_invoker_cdecl_
 * Callees:
 *     ??_GOUTPUTDUPL_CONTEXT@@QEAAPEAXI@Z
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?GetProducerDevice@OUTPUTDUPL_CONTEXT@@QEAAPEAVDXGDEVICE@@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_MGR::ProcessPendingDestroy(struct _KTHREAD **this, struct DXGDEVICE *a2, int a3)
{
  struct _KTHREAD *v4; // rcx
  __int64 v7; // rcx
  unsigned __int64 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KTHREAD *v11; // r14
  struct _KTHREAD *v12; // rsi
  struct _KTHREAD *v13; // rbx
  struct _KTHREAD *v14; // rcx
  struct _KTHREAD **v15; // rax
  __int64 i; // rbp

  v4 = *this;
  if ( v4 )
  {
    v7 = *((_QWORD *)v4 + 2);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v7 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v7 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2343;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
        2343LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  v8 = (unsigned __int64 *)(this + 3);
  if ( this != (struct _KTHREAD **)-24LL && this[4] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 3, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(this + 3), v9, v10);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 3, 0);
  }
  v11 = (struct _KTHREAD *)(this + 7);
  this[4] = KeGetCurrentThread();
  v12 = this[7];
  while ( v12 != v11 )
  {
    v13 = v12;
    v12 = *(struct _KTHREAD **)v12;
    if ( a2 )
    {
      if ( a2 == OUTPUTDUPL_CONTEXT::GetProducerDevice(v13) )
      {
        for ( i = 0LL; (unsigned int)i < *((_DWORD *)v13 + 10); i = (unsigned int)(i + 1) )
        {
          DXGDXGIKEYEDMUTEX::CloseFromDevice(*((DXGDXGIKEYEDMUTEX **)v13 + i + 6), v9);
        }
      }
    }
    if ( a3 || !OUTPUTDUPL_CONTEXT::GetProducerDevice(v13) )
    {
      v14 = *(struct _KTHREAD **)v13;
      if ( *(struct _KTHREAD **)(*(_QWORD *)v13 + 8LL) != v13
        || (v15 = (struct _KTHREAD **)*((_QWORD *)v13 + 1), *v15 != v13) )
      {
        __fastfail(3u);
      }
      *v15 = v14;
      *((_QWORD *)v14 + 1) = v15;
      OUTPUTDUPL_CONTEXT::`scalar deleting destructor'(v13, v9, v10);
    }
  }
  v8[1] = 0LL;
  ExReleasePushLockExclusiveEx(v8, 0);
  KeLeaveCriticalRegion();
}
