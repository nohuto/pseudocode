/*
 * XREFs of DxgkAcquireHandleDataCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

ULONG_PTR __fastcall DxgkAcquireHandleDataCB(unsigned int *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR Count; // rsi
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v9; // rdi
  struct DXGPROCESS *v10; // r14
  struct DXGTHREAD *DxgThread; // rbp
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // rdi
  int v19; // edx
  _EX_RUNDOWN_REF *v20; // rdi
  __int64 v22; // rax
  __int64 v23; // rax
  struct DXGPROCESS *v24; // r14
  struct DXGPROCESS *v25; // rdx
  unsigned int v26; // eax
  __int64 v27; // rdi
  int v28; // edx
  __int64 v29; // rdi
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *v33; // rax
  struct _ETHREAD *v34; // rdi
  KSPIN_LOCK *v35; // rax
  __int64 v36; // r9
  __int64 v37; // r9
  struct DXGTHREAD *v38; // [rsp+50h] [rbp-78h] BYREF
  char v39[8]; // [rsp+58h] [rbp-70h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-68h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v39);
  Count = 0LL;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 170;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"nullptr != pReleaseHandle", 170LL, 0LL, 0LL, 0LL, 0LL);
  }
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v10 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v10 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v10 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v10 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
      v10 = v9;
    }
  }
  v38 = 0LL;
  if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v38) < 0 )
  {
    DxgThread = 0LL;
  }
  else
  {
    DxgThread = v38;
    if ( !v38 )
    {
      DxgThread = DxgkThreadObjectCreateDxgThread(1);
      v38 = DxgThread;
    }
  }
  v12 = (volatile signed __int32 *)((char *)v10 + 248);
  if ( v10 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v10 + 32) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v10 + 31, 0) )
  {
    DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v10 + 248), v13, v15);
    ExAcquirePushLockSharedEx((PULONG_PTR)v10 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v10 + 66);
  v16 = a1[1];
  if ( v16 == 1 )
  {
    v17 = (*a1 >> 6) & 0xFFFFFF;
    if ( v17 < *((_DWORD *)v10 + 74)
      && (v18 = *((_QWORD *)v10 + 35) + 16LL * v17,
          v19 = *(_DWORD *)(v18 + 8),
          ((*a1 >> 25) & 0x60) == (*(_BYTE *)(v18 + 8) & 0x60))
      && ((v19 & 0x2000) == 0 || (v19 & 0x4000) != 0)
      && (*(_DWORD *)(v18 + 8) & 0x1F) == 5
      && (v20 = *(_EX_RUNDOWN_REF **)v18) != 0LL )
    {
      if ( KeGetCurrentIrql() >= 2u )
      {
        v36 = *(_QWORD *)(*(_QWORD *)(v20[1].Count + 16) + 16LL);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
        {
          WdLogSingleEntry5(0LL, 275LL, 20LL, v36, 0LL, 0LL);
          WdLogGlobalForLineNumber = 197;
        }
      }
      if ( !ExAcquireRundownProtection(v20 + 11) )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, (__int64)v20, 0LL, 0LL);
        WdLogGlobalForLineNumber = 14335;
      }
      if ( DxgThread )
      {
        ++*((_DWORD *)DxgThread + 12);
      }
      *a2 = v20;
      if ( (a1[2] & 1) != 0 )
      {
        Count = v20[4].Count;
      }
      else
      {
        Count = *(_QWORD *)(v20[6].Count + 16);
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, *a1);
      WdLogGlobalForLineNumber = 231;
    }
    goto LABEL_27;
  }
  if ( v16 != 2 )
  {
    WdLogSingleEntry1(3LL, (int)a1[1]);
    WdLogGlobalForLineNumber = 292;
LABEL_27:
    _InterlockedDecrement(v12 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v12, 0);
    KeLeaveCriticalRegion();
    goto LABEL_28;
  }
  v22 = PsGetCurrentProcess(v14, v13);
  v23 = PsGetProcessDxgProcess(v22);
  v24 = (struct DXGPROCESS *)v23;
  if ( v23 && (*(_DWORD *)(v23 + 408) & 0x80) == 0 )
  {
    goto LABEL_34;
  }
  v33 = DXGTHREAD::GetCurrent();
  if ( v33 )
  {
    v25 = (struct DXGPROCESS *)*((_QWORD *)v33 + 3);
    if ( !v25 )
    {
      goto LABEL_34;
    }
  }
  else
  {
    v34 = KeGetCurrentThread();
    v35 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v25 = DXGGLOBAL::SearchDxgThreadList(v35, v34);
    if ( !v25 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_34:
      v25 = v24;
    }
  }
  v26 = (*a1 >> 6) & 0xFFFFFF;
  if ( v26 >= *((_DWORD *)v25 + 74)
    || (v27 = *((_QWORD *)v25 + 35) + 16LL * v26,
        v28 = *(_DWORD *)(v27 + 8),
        ((*a1 >> 25) & 0x60) != (*(_BYTE *)(v27 + 8) & 0x60))
    || (v28 & 0x2000) != 0 && (v28 & 0x4000) == 0
    || (*(_DWORD *)(v27 + 8) & 0x1F) != 4
    || (v29 = *(_QWORD *)v27) == 0 )
  {
    WdLogSingleEntry1(3LL, *a1);
    WdLogGlobalForLineNumber = 286;
    goto LABEL_27;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    v37 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 8) + 16LL) + 16LL);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
    {
      WdLogSingleEntry5(0LL, 275LL, 20LL, v37, 0LL, 0LL);
      WdLogGlobalForLineNumber = 246;
    }
  }
  if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v29 + 72)) )
  {
    WdLogSingleEntry5(0LL, 275LL, 38LL, v29, 0LL, 0LL);
    WdLogGlobalForLineNumber = 14373;
  }
  if ( DxgThread )
  {
    ++*((_DWORD *)DxgThread + 12);
  }
  _InterlockedDecrement(v12 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v12, 0);
  KeLeaveCriticalRegion();
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v29 + 80));
  *a2 = v29;
  Count = *(_QWORD *)(v29 + 56);
  if ( (*(_DWORD *)(v29 + 4) & 1) != 0 )
  {
    Count = *(_QWORD *)(Count + 16);
  }
LABEL_28:
  if ( v39[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return Count;
}
