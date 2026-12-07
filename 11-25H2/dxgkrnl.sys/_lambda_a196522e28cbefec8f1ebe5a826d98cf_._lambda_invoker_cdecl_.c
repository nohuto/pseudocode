/*
 * XREFs of _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
 * Callers:
 *     _lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_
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

__int64 __fastcall lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_(__int64 a1, struct DXGDEVICE *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned __int64 *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // r14
  _QWORD *v10; // rsi
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v13; // rcx
  struct _KTHREAD **v14; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  unsigned int i; // ebp
  __int64 v23; // rax
  const wchar_t *v24; // r9

  if ( *(_QWORD *)a1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v4 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v4 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1479;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
        1479LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( *(_QWORD *)a1 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v5 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v5 + 168)) )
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
  v6 = (unsigned __int64 *)(a1 + 24);
  if ( a1 != -24 && *(struct _KTHREAD **)(a1 + 32) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 24), 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(a1 + 24), v7, v8);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 24), 0);
  }
  v9 = (_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 32) = KeGetCurrentThread();
  v10 = *(_QWORD **)(a1 + 56);
  while ( v10 != v9 )
  {
    v16 = v10;
    v10 = (_QWORD *)*v10;
    if ( a2 )
    {
      if ( a2 == OUTPUTDUPL_CONTEXT::GetProducerDevice((OUTPUTDUPL_CONTEXT *)v16) )
      {
        for ( i = 0; i < *((_DWORD *)v16 + 10); ++i )
        {
          DXGDXGIKEYEDMUTEX::CloseFromDevice((DXGDXGIKEYEDMUTEX *)v16[i + 6], v21);
        }
      }
    }
    if ( !OUTPUTDUPL_CONTEXT::GetProducerDevice((OUTPUTDUPL_CONTEXT *)v16) )
    {
      v19 = *v16;
      if ( *(_QWORD **)(*v16 + 8LL) != v16 || (v20 = (_QWORD *)v16[1], (_QWORD *)*v20 != v16) )
      {
        __fastfail(3u);
      }
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      OUTPUTDUPL_CONTEXT::`scalar deleting destructor'((OUTPUTDUPL_CONTEXT *)v16, v17, v18);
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
    v23 = 4039LL;
    v24 = L"DXGSESSIONDATA is NULL";
LABEL_33:
    WdLogGlobalForLineNumber = v23;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v24, v23, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v13 = *((_QWORD *)SessionData + 1);
  if ( !v13 )
  {
    WdLogSingleEntry0(2LL);
    v23 = 4046LL;
    v24 = L"OUTPUTDUPL_SESSION_MGR is NULL";
    goto LABEL_33;
  }
  v14 = *(struct _KTHREAD ***)(v13 + 120);
  if ( v14 )
  {
    OUTPUTDUPL_MGR::ProcessPendingDestroy(v14, a2, 0);
  }
  return 0LL;
}
