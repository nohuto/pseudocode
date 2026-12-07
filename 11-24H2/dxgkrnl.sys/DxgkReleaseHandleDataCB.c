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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v7; // rbp
  struct DXGPROCESS *v8; // rdi
  struct DXGTHREAD *DxgThread; // rbx
  char *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  _EX_RUNDOWN_REF *v14; // rcx
  int v15; // eax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v19; // rbx
  struct DXGTHREAD *v20; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v21[8]; // [rsp+58h] [rbp-60h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-58h] BYREF

  v1 = *(_EX_RUNDOWN_REF **)a1;
  if ( *(_QWORD *)a1 )
  {
    DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v21);
    CurrentProcess = PsGetCurrentProcess(v4, v3);
    ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
    v7 = (struct DXGPROCESS *)ProcessDxgProcess;
    if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
    {
      goto LABEL_4;
    }
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v8 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( !v8 )
      {
        goto LABEL_4;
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
        v8 = v7;
      }
    }
    v20 = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v20) < 0 )
    {
      DxgThread = 0LL;
    }
    else
    {
      DxgThread = v20;
      if ( !v20 )
      {
        DxgThread = DxgkThreadObjectCreateDxgThread(1);
        v20 = DxgThread;
      }
    }
    v10 = (char *)v8 + 248;
    if ( v10 && *((struct _KTHREAD **)v10 + 1) == KeGetCurrentThread() )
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
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v10, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v10, v11, v12);
      ExAcquirePushLockSharedEx((PULONG_PTR)v10, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)v10 + 4);
    v13 = *(_DWORD *)(a1 + 8);
    if ( v13 == 1 )
    {
      v14 = v1 + 11;
    }
    else
    {
      if ( v13 != 2 )
      {
        v19 = *(int *)(a1 + 8);
        WdLogSingleEntry1(2LL, v19);
        WdLogGlobalForLineNumber = 368;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver supplied invalid handle type (0x%I64x), cannot release reference",
          v19,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_18:
        _InterlockedDecrement((volatile signed __int32 *)v10 + 4);
        ExReleasePushLockSharedEx((PULONG_PTR)v10, 0);
        KeLeaveCriticalRegion();
        if ( v21[0] )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        return;
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)&v1[10]);
      v14 = v1 + 9;
    }
    ExReleaseRundownProtection(v14);
    if ( DxgThread )
    {
      v15 = *((_DWORD *)DxgThread + 12) - 1;
      *((_DWORD *)DxgThread + 12) = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, v15, 0LL, 0LL);
        WdLogGlobalForLineNumber = 58;
      }
    }
    goto LABEL_18;
  }
}
