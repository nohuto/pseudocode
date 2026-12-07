/*
 * XREFs of ?CleanUpPendingList@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 * Callers:
 *     OutputDuplCleanUpPendingList
 * Callees:
 *     ??_GOUTPUTDUPL_CONTEXT@@QEAAPEAXI@Z
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProducerDevice@OUTPUTDUPL_CONTEXT@@QEAAPEAVDXGDEVICE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?ProcessPendingDestroy@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@H@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_MGR::CleanUpPendingList(struct _KTHREAD **this, struct DXGDEVICE *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned __int64 *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KTHREAD *v9; // r14
  struct _KTHREAD *v10; // rsi
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v13; // rcx
  struct _KTHREAD **v14; // rcx
  struct _KTHREAD *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  struct _KTHREAD *v18; // rcx
  struct _KTHREAD **v19; // rax
  __int64 v20; // rdx
  unsigned int i; // ebp
  __int64 v22; // rax
  const wchar_t *v23; // r9

  if ( *this )
  {
    v4 = *((_QWORD *)*this + 2);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v4 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v4 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1467;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
        1467LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( *this )
  {
    v5 = *((_QWORD *)*this + 2);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v5 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v5 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2287;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
        2287LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  v6 = (unsigned __int64 *)(this + 3);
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
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(this + 3), v7, v8);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 3, 0);
  }
  v9 = (struct _KTHREAD *)(this + 7);
  this[4] = KeGetCurrentThread();
  v10 = this[7];
  while ( v10 != v9 )
  {
    v15 = v10;
    v10 = *(struct _KTHREAD **)v10;
    if ( a2 )
    {
      if ( a2 == OUTPUTDUPL_CONTEXT::GetProducerDevice(v15) )
      {
        for ( i = 0; i < *((_DWORD *)v15 + 10); ++i )
        {
          DXGDXGIKEYEDMUTEX::CloseFromDevice(*((DXGDXGIKEYEDMUTEX **)v15 + i + 6), v20);
        }
      }
    }
    if ( !OUTPUTDUPL_CONTEXT::GetProducerDevice(v15) )
    {
      v18 = *(struct _KTHREAD **)v15;
      if ( *(struct _KTHREAD **)(*(_QWORD *)v15 + 8LL) != v15
        || (v19 = (struct _KTHREAD **)*((_QWORD *)v15 + 1), *v19 != v15) )
      {
        __fastfail(3u);
      }
      *v19 = v18;
      *((_QWORD *)v18 + 1) = v19;
      OUTPUTDUPL_CONTEXT::`scalar deleting destructor'(v15, v16, v17);
    }
  }
  v6[1] = 0LL;
  ExReleasePushLockExclusiveEx(v6, 0);
  KeLeaveCriticalRegion();
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    WdLogSingleEntry0(2LL);
    v22 = 3970LL;
    v23 = L"DXGSESSIONDATA is NULL";
LABEL_32:
    WdLogGlobalForLineNumber = v22;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v23, v22, 0LL, 0LL, 0LL, 0LL);
    return;
  }
  v13 = *((_QWORD *)SessionData + 1);
  if ( !v13 )
  {
    WdLogSingleEntry0(2LL);
    v22 = 3977LL;
    v23 = L"OUTPUTDUPL_SESSION_MGR is NULL";
    goto LABEL_32;
  }
  v14 = *(struct _KTHREAD ***)(v13 + 120);
  if ( v14 )
  {
    OUTPUTDUPL_MGR::ProcessPendingDestroy(v14, a2, 0);
  }
}
