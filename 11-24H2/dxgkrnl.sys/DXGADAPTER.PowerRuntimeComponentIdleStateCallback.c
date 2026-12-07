/*
 * XREFs of ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 * Callers:
 *     ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 *     ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?NotifySharedPowerGraphicsFStateTransition@DXGGLOBAL@@QEAAXQEAXKIE@Z
 *     ?RecordEnteringIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     ?RecordLeavingIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::PowerRuntimeComponentIdleStateCallback(
        DXGADAPTER *this,
        ULONG Component,
        __int64 a3,
        char a4)
{
  struct DXGTHREAD *v4; // r13
  char v5; // r14
  unsigned int v6; // r12d
  DXGADAPTER *v7; // rdi
  __int64 v8; // r15
  char v9; // si
  __int64 v10; // rbp
  char v11; // r14
  _BYTE *v12; // rbx
  struct DXGTHREAD *v13; // r14
  struct DXGTHREAD *Current; // rax
  int v15; // eax
  struct DXGTHREAD *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v20; // rcx
  unsigned int v21; // ebx
  DXGGLOBAL *v22; // rax
  struct DXGGLOBAL *Global; // rbx
  int v24; // ecx
  struct DXGPROCESS *v25; // rax
  int v26; // ecx
  DXGGLOBAL *v27; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v29; // rcx
  PSLIST_ENTRY v30; // rax
  KIRQL v31; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-C8h]
  KIRQL CurrentIrql; // [rsp+51h] [rbp-97h]
  int v35; // [rsp+54h] [rbp-94h]
  int v36; // [rsp+58h] [rbp-90h]
  unsigned int v37; // [rsp+5Ch] [rbp-8Ch]
  __int64 v38; // [rsp+60h] [rbp-88h]
  char v39; // [rsp+68h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-78h] BYREF

  v4 = 0LL;
  v5 = a4;
  v6 = a3;
  v7 = this;
  v8 = Component;
  v9 = 1;
  if ( *((_QWORD *)this + 510)
    && (Component == 1 || Component == 4)
    && _InterlockedIncrement((volatile signed __int32 *)this + 1010) > 1 )
  {
    while ( 1 )
    {
      v30 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v7 + 254);
      if ( v30 )
      {
        break;
      }
      if ( KeGetCurrentIrql() < 2u )
      {
        KeWaitForSingleObject((char *)v7 + 4008, Executive, 0, 0, 0LL);
      }
      else
      {
        KeStallExecutionProcessor(0x64u);
      }
    }
    LODWORD(v30[1].Next) = v8;
    HIDWORD(v30[1].Next) = v6;
    *((_BYTE *)&v30[1].Next + 8) = v5;
    ExInterlockedInsertTailList((PLIST_ENTRY)v7 + 253, (PLIST_ENTRY)v30, (PKSPIN_LOCK)v7 + 504);
    KeSetEvent((PRKEVENT)v7 + 165, 0, 0);
  }
  else if ( *((_DWORD *)this + 50) == 1 )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer((__int64)this, &Dxgk_SetPowerComponentFState, a3, this, Component, a3);
    }
    v10 = *((_QWORD *)v7 + 409) + 520 * v8;
    if ( !v5 && *(_BYTE *)(v10 + 360) )
    {
      v9 = 0;
      v12 = (_BYTE *)(v10 + 359);
    }
    else
    {
      if ( (*((int *)v7 + 696) >= 0x2000 || *((_BYTE *)v7 + 3084)) && *(_DWORD *)(v10 + 208) == 3 )
      {
        v11 = 0;
      }
      else
      {
        v11 = 1;
        *(_DWORD *)(v10 + 344) = v6;
      }
      v12 = (_BYTE *)(v10 + 359);
      *(_BYTE *)(v10 + 359) = 1;
      if ( v6 )
      {
        this = *(DXGADAPTER **)(v10 + 512);
        if ( this )
        {
          DXGPOWERSTATISTICSTRANSITIONENGINE::RecordEnteringIdleFState((KSPIN_LOCK *)this + 17);
        }
      }
      if ( v11 )
      {
        v13 = 0LL;
        v36 = -1;
        v37 = *(_DWORD *)(v10 + 4);
        v38 = qword_1401694D0 & 2;
        if ( (qword_1401694D0 & 2) != 0 )
        {
          v36 = 5124;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5124);
          }
        }
        if ( KeGetCurrentIrql() < 2u )
        {
          Current = DXGTHREAD::GetCurrent();
          v13 = Current;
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
            v15 = *((_DWORD *)v13 + 13);
            if ( !v15 )
            {
              *((_DWORD *)v13 + 14) = 5124;
            }
            *((_DWORD *)v13 + 13) = v15 + 1;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)v7 + 1213, 1u);
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql < 2u && (v16 = DXGTHREAD::GetCurrent(), (v4 = v16) != 0LL) )
        {
          v35 = *((_DWORD *)v16 + 12);
        }
        else
        {
          v35 = 0;
        }
        v39 = 0;
        if ( KeGetCurrentIrql() < 2u )
        {
          Global = DXGGLOBAL::GetGlobal();
          if ( *((_DWORD *)Global + 413) )
          {
            v24 = *((_DWORD *)v7 + 111);
            if ( (v24 & 0x20) == 0 && (v24 & 4) == 0 )
            {
              v25 = DXGPROCESS::GetCurrent();
              if ( v25 )
              {
                if ( (*((_BYTE *)v25 + 408) & 1) == 0 && (*((_DWORD *)v25 + 102) & 2) == 0 )
                {
                  v26 = *((_DWORD *)Global + 413);
                  if ( v26 == 2 || v26 == 1 && *((_BYTE *)v25 + 573) )
                  {
                    v27 = DXGGLOBAL::GetGlobal();
                    SessionData = DXGGLOBAL::GetSessionData(v27);
                    if ( SessionData )
                    {
                      v29 = (_KPROCESS *)*((_QWORD *)SessionData + 2341);
                      if ( v29 )
                      {
                        KeStackAttachProcess(v29, &ApcState);
                        v39 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v17 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD))v7 + 105))(*((_QWORD *)v7 + 36), v37, v6);
        if ( v39 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        if ( CurrentIrql != KeGetCurrentIrql() )
        {
          v31 = KeGetCurrentIrql();
          WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)v7, CurrentIrql, v31);
          WdLogGlobalForLineNumber = 2564;
        }
        if ( v4 )
        {
          v18 = *((int *)v4 + 12);
          if ( (_DWORD)v18 != v35 )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, v18, v35, 0LL);
            WdLogGlobalForLineNumber = 73;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v7 + 1213);
        if ( (_DWORD)v17 != -1071775466 && (_DWORD)v17 )
        {
          WdLogSingleEntry1(2LL, v17);
          WdLogGlobalForLineNumber = 2566;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Driver returned an invalid NTSTATUS code: 0x%I64x",
            v17,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( v13 )
        {
          if ( *((int *)v13 + 13) <= 0 )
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
          if ( (*((_DWORD *)v13 + 13))-- == 1 )
          {
            *((_DWORD *)v13 + 14) = -1;
          }
        }
        v12 = (_BYTE *)(v10 + 359);
        if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, a3, v36);
        }
      }
      v5 = a4;
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(Timeout) = v8;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentFStateEnd,
        a3,
        v7,
        Timeout);
    }
    if ( (*(_DWORD *)(v10 + 216) & 2) == 0 )
    {
      *v12 = 0;
      if ( !v5 )
      {
        PoFxCompleteIdleState(*((POHANDLE *)v7 + 410), v8);
      }
      if ( v9 )
      {
        if ( !v6 )
        {
          v20 = *(_QWORD *)(v10 + 512);
          if ( v20 )
          {
            DXGPOWERSTATISTICSTRANSITIONENGINE::RecordLeavingIdleFState((KSPIN_LOCK *)(v20 + 136));
          }
        }
        if ( *(_DWORD *)(v10 + 208) == 7 )
        {
          v21 = *(_DWORD *)(v10 + 4);
          v22 = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::NotifySharedPowerGraphicsFStateTransition(v22, (__int64 *)v7, v21, v6, 0);
        }
      }
    }
  }
  else if ( !a4 )
  {
    PoFxCompleteIdleState(*((POHANDLE *)this + 410), Component);
  }
}
