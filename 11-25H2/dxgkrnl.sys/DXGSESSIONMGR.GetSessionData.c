/*
 * XREFs of ?GetSessionData@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@XZ
 * Callers:
 *     ?_FillActiveDWMCloneGroupInfo@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJ_N@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?Initialize@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJPEAVDXGVMBUSCHANNEL@@@Z
 *     ?NotifyVailSessionCallback@DXGVAILOBJECT@@SAEPEAXW4_SESSION_CALLBACK_REASON@@K@Z
 *     ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 *     DxgkNotifySessionStateChange
 *     NtDxgkVailPromoteCompositionSurface
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

struct DXGSESSIONDATA *__fastcall DXGSESSIONMGR::GetSessionData(DXGSESSIONMGR *this)
{
  unsigned int CurrentProcessSessionId; // eax
  __int64 v3; // rbx
  struct _KTHREAD **v4; // rcx
  __int64 v5; // r15
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // r9d
  __int64 v10; // rdi
  __int64 v11; // rsi
  struct _KTHREAD **v14; // [rsp+50h] [rbp-10h] BYREF
  char v15; // [rsp+58h] [rbp-8h]

  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  v3 = 0LL;
  v4 = (struct _KTHREAD **)((char *)this + 88);
  v5 = CurrentProcessSessionId;
  v14 = (struct _KTHREAD **)((char *)this + 88);
  v15 = 0;
  if ( this == (DXGSESSIONMGR *)-88LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    v4 = v14;
  }
  if ( v4[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  v6 = (__int64)v14;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v6 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v6 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 519;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 519LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v6 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v9 = *(_DWORD *)(v6 + 36);
        if ( v9 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v7, &EventBlockThread, v8, v9);
        }
      }
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 16), 1uLL);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 8), 0);
    }
    if ( *(_QWORD *)(v6 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 545;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 545LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v6 + 32) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 546;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 546LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v6 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v6 + 32) = 1;
  }
  v15 = 1;
  if ( (unsigned int)v5 >= *((_DWORD *)this + 20) )
  {
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v14);
  }
  else
  {
    v10 = (__int64)v14;
    v11 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v5);
    v15 = 0;
    if ( v14[3] != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v14, 0LL, 0LL);
      WdLogGlobalForLineNumber = 568;
    }
    if ( *(int *)(v10 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 571;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v10 + 32))-- == 1 )
    {
      *(_QWORD *)(v10 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 8), 0);
    }
    KeLeaveCriticalRegion();
    return (struct DXGSESSIONDATA *)v11;
  }
  return (struct DXGSESSIONDATA *)v3;
}
