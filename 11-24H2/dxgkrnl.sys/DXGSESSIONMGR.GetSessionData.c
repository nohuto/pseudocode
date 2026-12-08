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
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *v6; // rbx
  struct _KTHREAD **v7; // rcx
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // rdi
  struct DXGSESSIONDATA *v14; // rsi
  __int64 v17; // [rsp+20h] [rbp-40h]
  __int64 v18; // [rsp+28h] [rbp-38h]
  struct _KTHREAD **v19; // [rsp+50h] [rbp-10h] BYREF
  char v20; // [rsp+58h] [rbp-8h]

  CurrentProcessSessionId = PsGetCurrentProcessSessionId(this, v1, v2, v3, v17, v18);
  v6 = 0LL;
  v7 = (struct _KTHREAD **)((char *)this + 88);
  v8 = CurrentProcessSessionId;
  v19 = (struct _KTHREAD **)((char *)this + 88);
  v20 = 0;
  if ( this == (DXGSESSIONMGR *)-88LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    v7 = v19;
  }
  if ( v7[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = (__int64)v19;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v9 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v9 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 519;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 519LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v9 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v12 = *(_DWORD *)(v9 + 36);
        if ( v12 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v10, &EventBlockThread, v11, v12);
        }
      }
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 16), 1uLL);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 8), 0);
    }
    if ( *(_QWORD *)(v9 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 545;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 545LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v9 + 32) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 546;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 546LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v9 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v9 + 32) = 1;
  }
  v20 = 1;
  if ( (unsigned int)v8 >= *((_DWORD *)this + 20) )
  {
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v19);
  }
  else
  {
    v13 = (__int64)v19;
    v14 = *(struct DXGSESSIONDATA **)(*((_QWORD *)this + 6) + 8 * v8);
    v20 = 0;
    if ( v19[3] != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v19, 0LL, 0LL);
      WdLogGlobalForLineNumber = 568;
    }
    if ( *(int *)(v13 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 571;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v13 + 32))-- == 1 )
    {
      *(_QWORD *)(v13 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 8), 0);
    }
    KeLeaveCriticalRegion();
    return v14;
  }
  return v6;
}
