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
  ULONG_PTR Count; // rsi
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v7; // rdi
  struct DXGPROCESS *v8; // r14
  struct DXGTHREAD *DxgThread; // rbp
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rdi
  int v16; // edx
  _EX_RUNDOWN_REF *v17; // rdi
  __int64 v19; // rax
  __int64 v20; // rax
  struct DXGPROCESS *v21; // r14
  struct DXGPROCESS *v22; // rdx
  unsigned int v23; // eax
  __int64 v24; // rdi
  int v25; // edx
  __int64 v26; // rdi
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *v30; // rax
  struct _ETHREAD *v31; // rdi
  KSPIN_LOCK *v32; // rax
  __int64 v33; // r9
  __int64 v34; // r9
  struct DXGTHREAD *v35; // [rsp+50h] [rbp-78h] BYREF
  char v36[8]; // [rsp+58h] [rbp-70h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-68h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v36);
  Count = 0LL;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 170;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"nullptr != pReleaseHandle", 170LL, 0LL, 0LL, 0LL, 0LL);
  }
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v8 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v8 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v8 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v8 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
      v8 = v7;
    }
  }
  v35 = 0LL;
  if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v35) < 0 )
  {
    DxgThread = 0LL;
  }
  else
  {
    DxgThread = v35;
    if ( !v35 )
    {
      DxgThread = DxgkThreadObjectCreateDxgThread(1);
      v35 = DxgThread;
    }
  }
  v10 = (volatile signed __int32 *)((char *)v8 + 248);
  if ( v8 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v8 + 32) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v8 + 31, 0) )
  {
    DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v8 + 248), v11, v12);
    ExAcquirePushLockSharedEx((PULONG_PTR)v8 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v8 + 66);
  v13 = a1[1];
  if ( v13 == 1 )
  {
    v14 = (*a1 >> 6) & 0xFFFFFF;
    if ( v14 < *((_DWORD *)v8 + 74)
      && (v15 = *((_QWORD *)v8 + 35) + 16LL * v14,
          v16 = *(_DWORD *)(v15 + 8),
          ((*a1 >> 25) & 0x60) == (*(_BYTE *)(v15 + 8) & 0x60))
      && ((v16 & 0x2000) == 0 || (v16 & 0x4000) != 0)
      && (*(_DWORD *)(v15 + 8) & 0x1F) == 5
      && (v17 = *(_EX_RUNDOWN_REF **)v15) != 0LL )
    {
      if ( KeGetCurrentIrql() >= 2u )
      {
        v33 = *(_QWORD *)(*(_QWORD *)(v17[1].Count + 16) + 16LL);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
        {
          WdLogSingleEntry5(0LL, 275LL, 20LL, v33, 0LL, 0LL);
          WdLogGlobalForLineNumber = 197;
        }
      }
      if ( !ExAcquireRundownProtection(v17 + 11) )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, (__int64)v17, 0LL, 0LL);
        WdLogGlobalForLineNumber = 14335;
      }
      if ( DxgThread )
      {
        ++*((_DWORD *)DxgThread + 12);
      }
      *a2 = v17;
      if ( (a1[2] & 1) != 0 )
      {
        Count = v17[4].Count;
      }
      else
      {
        Count = *(_QWORD *)(v17[6].Count + 16);
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, *a1);
      WdLogGlobalForLineNumber = 231;
    }
    goto LABEL_27;
  }
  if ( v13 != 2 )
  {
    WdLogSingleEntry1(3LL, (int)a1[1]);
    WdLogGlobalForLineNumber = 292;
LABEL_27:
    _InterlockedDecrement(v10 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v10, 0);
    KeLeaveCriticalRegion();
    goto LABEL_28;
  }
  v19 = PsGetCurrentProcess();
  v20 = PsGetProcessDxgProcess(v19);
  v21 = (struct DXGPROCESS *)v20;
  if ( v20 && (*(_DWORD *)(v20 + 408) & 0x80) == 0 )
  {
    goto LABEL_34;
  }
  v30 = DXGTHREAD::GetCurrent();
  if ( v30 )
  {
    v22 = (struct DXGPROCESS *)*((_QWORD *)v30 + 3);
    if ( !v22 )
    {
      goto LABEL_34;
    }
  }
  else
  {
    v31 = KeGetCurrentThread();
    v32 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v22 = DXGGLOBAL::SearchDxgThreadList(v32, v31);
    if ( !v22 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_34:
      v22 = v21;
    }
  }
  v23 = (*a1 >> 6) & 0xFFFFFF;
  if ( v23 >= *((_DWORD *)v22 + 74)
    || (v24 = *((_QWORD *)v22 + 35) + 16LL * v23,
        v25 = *(_DWORD *)(v24 + 8),
        ((*a1 >> 25) & 0x60) != (*(_BYTE *)(v24 + 8) & 0x60))
    || (v25 & 0x2000) != 0 && (v25 & 0x4000) == 0
    || (*(_DWORD *)(v24 + 8) & 0x1F) != 4
    || (v26 = *(_QWORD *)v24) == 0 )
  {
    WdLogSingleEntry1(3LL, *a1);
    WdLogGlobalForLineNumber = 286;
    goto LABEL_27;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    v34 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 16LL) + 16LL);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
    {
      WdLogSingleEntry5(0LL, 275LL, 20LL, v34, 0LL, 0LL);
      WdLogGlobalForLineNumber = 246;
    }
  }
  if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v26 + 72)) )
  {
    WdLogSingleEntry5(0LL, 275LL, 38LL, v26, 0LL, 0LL);
    WdLogGlobalForLineNumber = 14373;
  }
  if ( DxgThread )
  {
    ++*((_DWORD *)DxgThread + 12);
  }
  _InterlockedDecrement(v10 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v10, 0);
  KeLeaveCriticalRegion();
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v26 + 80));
  *a2 = v26;
  Count = *(_QWORD *)(v26 + 56);
  if ( (*(_DWORD *)(v26 + 4) & 1) != 0 )
  {
    Count = *(_QWORD *)(Count + 16);
  }
LABEL_28:
  if ( v36[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return Count;
}
