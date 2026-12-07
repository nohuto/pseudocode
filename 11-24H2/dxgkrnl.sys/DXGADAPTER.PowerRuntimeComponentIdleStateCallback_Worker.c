/*
 * XREFs of ?PowerRuntimeComponentIdleStateCallback_Worker@DXGADAPTER@@QEAAXKKE@Z
 * Callers:
 *     ?PowerRuntimeComponentIdleStateCallback_Thread@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?RecordEnteringIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     ?RecordLeavingIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::PowerRuntimeComponentIdleStateCallback_Worker(
        DXGADAPTER *this,
        ULONG a2,
        __int64 a3,
        char a4)
{
  char v4; // r12
  __int64 v5; // r14
  int v6; // r15d
  DXGADAPTER *v7; // rbp
  __int64 v8; // rsi
  char v9; // r13
  char v10; // r14
  _BYTE *v11; // rbx
  struct DXGTHREAD *v12; // r14
  struct DXGTHREAD *Current; // rax
  int v14; // eax
  KIRQL CurrentIrql; // al
  __int64 v16; // r13
  struct DXGTHREAD *v17; // r15
  struct DXGTHREAD *v18; // rax
  int v19; // r12d
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v23; // rcx
  unsigned int v24; // r13d
  __int64 v25; // rsi
  __int64 *i; // rbx
  struct DXGGLOBAL *Global; // rbx
  int v28; // ecx
  struct DXGPROCESS *v29; // rax
  int v30; // ecx
  DXGGLOBAL *v31; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  KIRQL v36; // al
  __int64 v37; // r12
  KIRQL v38; // al
  __int64 v39; // [rsp+20h] [rbp-F8h]
  char v40; // [rsp+60h] [rbp-B8h]
  unsigned int v42; // [rsp+64h] [rbp-B4h]
  int v44; // [rsp+6Ch] [rbp-ACh]
  unsigned int v45; // [rsp+70h] [rbp-A8h]
  __int64 v46; // [rsp+78h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-98h] BYREF
  char v48; // [rsp+98h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+A0h] [rbp-78h] BYREF

  v4 = a4;
  v5 = a2;
  v6 = a3;
  v7 = this;
  v42 = a3;
  if ( *((_DWORD *)this + 50) == 1 )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer((__int64)this, &Dxgk_SetPowerComponentFState, a3, this, a2, a3);
    }
    v8 = *((_QWORD *)v7 + 409) + 520 * v5;
    if ( !v4 && *(_BYTE *)(v8 + 360) )
    {
      v9 = 0;
      v11 = (_BYTE *)(v8 + 359);
    }
    else
    {
      v9 = 1;
      if ( (*((int *)v7 + 696) >= 0x2000 || *((_BYTE *)v7 + 3084)) && *(_DWORD *)(v8 + 208) == 3 )
      {
        v10 = 0;
      }
      else
      {
        v10 = 1;
        *(_DWORD *)(v8 + 344) = v6;
      }
      v11 = (_BYTE *)(v8 + 359);
      *(_BYTE *)(v8 + 359) = 1;
      if ( v6 )
      {
        this = *(DXGADAPTER **)(v8 + 512);
        if ( this )
        {
          DXGPOWERSTATISTICSTRANSITIONENGINE::RecordEnteringIdleFState((KSPIN_LOCK *)this + 17);
        }
      }
      if ( v10 )
      {
        v12 = 0LL;
        v44 = -1;
        v45 = *(_DWORD *)(v8 + 4);
        v46 = qword_1401694D0 & 2;
        if ( (qword_1401694D0 & 2) != 0 )
        {
          v44 = 5124;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5124);
          }
        }
        if ( KeGetCurrentIrql() < 2u )
        {
          Current = DXGTHREAD::GetCurrent();
          v12 = Current;
          if ( Current )
          {
            if ( *((int *)Current + 13) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 201;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_ProfilerEntryCount >= 0",
                201LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v14 = *((_DWORD *)v12 + 13);
            if ( !v14 )
            {
              *((_DWORD *)v12 + 14) = 5124;
            }
            *((_DWORD *)v12 + 13) = v14 + 1;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)v7 + 1213);
        CurrentIrql = KeGetCurrentIrql();
        v16 = CurrentIrql;
        v17 = 0LL;
        if ( CurrentIrql < 2u && (v18 = DXGTHREAD::GetCurrent(), (v17 = v18) != 0LL) )
        {
          v19 = *((_DWORD *)v18 + 12);
        }
        else
        {
          v19 = 0;
        }
        v48 = 0;
        if ( KeGetCurrentIrql() < 2u )
        {
          Global = DXGGLOBAL::GetGlobal();
          if ( *((_DWORD *)Global + 413) )
          {
            v28 = *((_DWORD *)v7 + 111);
            if ( (v28 & 0x20) == 0 && (v28 & 4) == 0 )
            {
              v29 = DXGPROCESS::GetCurrent();
              if ( v29 )
              {
                if ( (*((_BYTE *)v29 + 408) & 1) == 0 && (*((_DWORD *)v29 + 102) & 2) == 0 )
                {
                  v30 = *((_DWORD *)Global + 413);
                  if ( v30 == 2 || v30 == 1 && *((_BYTE *)v29 + 573) )
                  {
                    v31 = DXGGLOBAL::GetGlobal();
                    SessionData = DXGGLOBAL::GetSessionData(v31);
                    if ( SessionData )
                    {
                      v33 = (_KPROCESS *)*((_QWORD *)SessionData + 2341);
                      if ( v33 )
                      {
                        KeStackAttachProcess(v33, &ApcState);
                        v48 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v20 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD))v7 + 105))(*((_QWORD *)v7 + 36), v45, v42);
        if ( v48 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        if ( (_BYTE)v16 != KeGetCurrentIrql() )
        {
          v36 = KeGetCurrentIrql();
          WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)v7, v16, v36);
          WdLogGlobalForLineNumber = 2564;
        }
        if ( v17 )
        {
          v21 = *((int *)v17 + 12);
          if ( (_DWORD)v21 != v19 )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v17 + 12), v19, 0LL);
            WdLogGlobalForLineNumber = 73;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v7 + 1213);
        if ( (_DWORD)v20 != -1071775466 && (_DWORD)v20 )
        {
          WdLogSingleEntry1(2LL, v20);
          WdLogGlobalForLineNumber = 2566;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Driver returned an invalid NTSTATUS code: 0x%I64x",
            v20,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( v12 )
        {
          if ( *((int *)v12 + 13) <= 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 211;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_ProfilerEntryCount > 0",
              211LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (*((_DWORD *)v12 + 13))-- == 1 )
          {
            *((_DWORD *)v12 + 14) = -1;
          }
        }
        v11 = (_BYTE *)(v8 + 359);
        if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, a3, v44);
        }
        v6 = v42;
        v4 = a4;
        v9 = 1;
      }
      LODWORD(v5) = a2;
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(v39) = v5;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentFStateEnd,
        a3,
        v7,
        v39);
    }
    if ( (*(_DWORD *)(v8 + 216) & 2) == 0 )
    {
      *v11 = 0;
      if ( !v4 )
      {
        PoFxCompleteIdleState(*((POHANDLE *)v7 + 410), v5);
      }
      if ( v9 )
      {
        if ( !v6 )
        {
          v23 = *(_QWORD *)(v8 + 512);
          if ( v23 )
          {
            DXGPOWERSTATISTICSTRANSITIONENGINE::RecordLeavingIdleFState((KSPIN_LOCK *)(v23 + 136));
          }
        }
        if ( *(_DWORD *)(v8 + 208) == 7 )
        {
          v24 = *(_DWORD *)(v8 + 4);
          if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2730;
            if ( bTracingEnabled )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
              {
                McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                  2730LL,
                  v34,
                  v35,
                  0LL,
                  2,
                  -1,
                  L"m_pGlobal != NULL",
                  170,
                  0,
                  0,
                  0,
                  0);
              }
            }
          }
          v25 = *(_QWORD *)&DXGGLOBAL::m_pGlobal;
          v40 = 0;
          memset(&LockHandle, 0, sizeof(LockHandle));
          if ( KeGetCurrentIrql() < 2u )
          {
            if ( *(struct _KTHREAD **)(v25 + 1768) != KeGetCurrentThread() )
            {
              DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v25 + 1760));
              v40 = 1;
            }
          }
          else
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v25 + 1752), &LockHandle);
          }
          for ( i = *(__int64 **)(v25 + 1792); i != (__int64 *)(v25 + 1792) && i; i = (__int64 *)*i )
          {
            if ( (DXGADAPTER *)i[4] == v7 )
            {
              if ( i[7] )
              {
                v37 = KeGetCurrentIrql();
                ((void (__fastcall *)(DXGADAPTER *, _QWORD, _QWORD, _QWORD, __int64))i[7])(v7, v24, v42, 0LL, i[3]);
                if ( (_BYTE)v37 != KeGetCurrentIrql() )
                {
                  v38 = KeGetCurrentIrql();
                  WdLogSingleEntry5(0LL, 275LL, 16LL, v25, v37, v38);
                  WdLogGlobalForLineNumber = 7253;
                }
              }
            }
          }
          if ( KeGetCurrentIrql() < 2u )
          {
            if ( v40 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v25 + 1776));
              ExReleasePushLockSharedEx((PULONG_PTR)(v25 + 1760), 0);
              KeLeaveCriticalRegion();
            }
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
      }
    }
  }
  else if ( !a4 )
  {
    PoFxCompleteIdleState(*((POHANDLE *)this + 410), a2);
  }
}
