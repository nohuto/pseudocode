/*
 * XREFs of DxgkReleaseHandleDataCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DxgkReleaseHandleDataCB(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rsi
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v5; // rbp
  struct DXGPROCESS *v6; // rdi
  struct DXGTHREAD *DxgThread; // rbx
  char *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  _EX_RUNDOWN_REF *v12; // rcx
  int v13; // eax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v17; // rbx
  struct DXGTHREAD *v18; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v19[8]; // [rsp+58h] [rbp-60h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-58h] BYREF

  v1 = *(_EX_RUNDOWN_REF **)a1;
  if ( *(_QWORD *)a1 )
  {
    DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v19);
    CurrentProcess = PsGetCurrentProcess();
    ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
    v5 = (struct DXGPROCESS *)ProcessDxgProcess;
    if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
    {
      goto LABEL_4;
    }
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v6 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( !v6 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v6 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( !v6 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 3012;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find DXGPROCESS",
          3012LL,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_4:
        v6 = v5;
      }
    }
    v18 = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v18) < 0 )
    {
      DxgThread = 0LL;
    }
    else
    {
      DxgThread = v18;
      if ( !v18 )
      {
        DxgThread = DxgkThreadObjectCreateDxgThread(1);
        v18 = DxgThread;
      }
    }
    v8 = (char *)v6 + 248;
    if ( v8 && *((struct _KTHREAD **)v8 + 1) == KeGetCurrentThread() )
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
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v8, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v8, v9, v10);
      ExAcquirePushLockSharedEx((PULONG_PTR)v8, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)v8 + 4);
    v11 = *(_DWORD *)(a1 + 8);
    if ( v11 == 1 )
    {
      v12 = v1 + 11;
    }
    else
    {
      if ( v11 != 2 )
      {
        v17 = *(int *)(a1 + 8);
        WdLogSingleEntry1(2LL, v17);
        WdLogGlobalForLineNumber = 368;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver supplied invalid handle type (0x%I64x), cannot release reference",
          v17,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_18:
        _InterlockedDecrement((volatile signed __int32 *)v8 + 4);
        ExReleasePushLockSharedEx((PULONG_PTR)v8, 0);
        KeLeaveCriticalRegion();
        if ( v19[0] )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        return;
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)&v1[10]);
      v12 = v1 + 9;
    }
    ExReleaseRundownProtection(v12);
    if ( DxgThread )
    {
      v13 = *((_DWORD *)DxgThread + 12) - 1;
      *((_DWORD *)DxgThread + 12) = v13;
      if ( v13 < 0 )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, v13, 0LL, 0LL);
        WdLogGlobalForLineNumber = 58;
      }
    }
    goto LABEL_18;
  }
}
