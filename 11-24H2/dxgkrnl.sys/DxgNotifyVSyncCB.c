/*
 * XREFs of DxgNotifyVSyncCB
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?NotifyVSync@ADAPTER_DISPLAY@@QEAAXIAEA_K@Z
 *     ?RecordVSync@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgNotifyVSyncCB(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 v7; // rdi
  int v8; // r15d
  struct DXGTHREAD *v9; // rbx
  __int64 v10; // r14
  struct DXGTHREAD *Current; // rax
  int v12; // eax
  ULONG64 v13; // rax
  __int64 v14; // r8
  ADAPTER_DISPLAY *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int i; // esi
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v22; // rdx
  __int64 v23; // rbx
  _KPROCESS *ThreadProcess; // rax
  __int64 v25; // rdx
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v27; // [rsp+58h] [rbp-41h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-39h] BYREF
  char v29; // [rsp+78h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-19h] BYREF

  v29 = 0;
  if ( (unsigned __int8)KeIsAttachedProcess() )
  {
    if ( KeGetCurrentIrql() < 2u )
    {
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 413) )
      {
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        if ( SessionData )
        {
          v23 = *((_QWORD *)SessionData + 2341);
          if ( v23 == PsGetCurrentProcess(v4, v22) )
          {
            ThreadProcess = PsGetThreadProcess(KeGetCurrentThread());
            if ( ThreadProcess )
            {
              KeStackAttachProcess(ThreadProcess, &ApcState);
              v29 = 1;
            }
          }
        }
      }
    }
  }
  if ( !a1 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2125;
LABEL_33:
    v7 = 0LL;
    goto LABEL_7;
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( !v6 || *(_DWORD *)(v6 + 16) != 1953656900 || *(_DWORD *)(v6 + 20) != 2 )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 2132;
    goto LABEL_33;
  }
  v7 = *(_QWORD *)(v6 + 4032);
LABEL_7:
  v8 = -1;
  v9 = 0LL;
  v10 = qword_1401694D0 & 2;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v8 = 8009;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 8009);
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    Current = DXGTHREAD::GetCurrent();
    v9 = Current;
    if ( Current )
    {
      if ( *((int *)Current + 13) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 201;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount >= 0", 201LL, 0LL, 0LL, 0LL, 0LL);
      }
      v12 = *((_DWORD *)v9 + 13);
      if ( !v12 )
      {
        *((_DWORD *)v9 + 14) = 8009;
      }
      *((_DWORD *)v9 + 13) = v12 + 1;
    }
  }
  QpcTimeStamp = 0LL;
  v13 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27 = v13 / 0xA;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 4432), &LockHandle);
  v14 = (*(_DWORD *)(v7 + 3024) & 0x10) != 0 ? a2 : 0;
  if ( !*(_DWORD *)(*(_QWORD *)(v7 + 4352) + 4 * v14) )
  {
    v25 = *(_QWORD *)(*(_QWORD *)(v7 + 4440) + 8 * v14);
    if ( v25 )
    {
      _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(v7 + 4448) + 8 * v14), QpcTimeStamp - v25);
    }
    *(_QWORD *)(*(_QWORD *)(v7 + 4440) + 8 * v14) = QpcTimeStamp;
  }
  v15 = *(ADAPTER_DISPLAY **)(v7 + 3168);
  if ( v15 )
  {
    ADAPTER_DISPLAY::NotifyVSync(v15, a2, &v27);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  for ( i = 0; i < *(_DWORD *)(v7 + 4480); ++i )
  {
    DXGPOWERSTATISTICSTRANSITIONENGINE::RecordVSync((KSPIN_LOCK *)(*(_QWORD *)(v7 + 4472) + 136LL + 248LL * i));
  }
  if ( v9 )
  {
    if ( *((int *)v9 + 13) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 211;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount > 0", 211LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)v9 + 13))-- == 1 )
    {
      *((_DWORD *)v9 + 14) = -1;
    }
  }
  if ( v10 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v8);
  }
  if ( v29 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
