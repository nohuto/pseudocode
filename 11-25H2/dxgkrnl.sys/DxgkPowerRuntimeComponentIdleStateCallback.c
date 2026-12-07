/*
 * XREFs of ?DxgkPowerRuntimeComponentIdleStateCallback@@YAXPEAXKK@Z
 * Callers:
 *     <none>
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

void __fastcall DxgkPowerRuntimeComponentIdleStateCallback(char *a1, ULONG Component, __int64 a3)
{
  struct DXGTHREAD *v3; // r13
  __int64 v4; // r15
  unsigned int v5; // r12d
  char *v6; // rdi
  char v7; // si
  __int64 v8; // rbp
  char v9; // r14
  _BYTE *v10; // rbx
  struct DXGTHREAD *v11; // r14
  struct DXGTHREAD *Current; // rax
  int v13; // eax
  struct DXGTHREAD *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v18; // rcx
  unsigned int v19; // ebx
  DXGGLOBAL *v20; // rax
  struct DXGGLOBAL *Global; // rbx
  int v22; // ecx
  struct DXGPROCESS *v23; // rax
  int v24; // ecx
  DXGGLOBAL *v25; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v27; // rcx
  PSLIST_ENTRY v28; // rax
  KIRQL v29; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-C8h]
  KIRQL CurrentIrql; // [rsp+50h] [rbp-98h]
  int v32; // [rsp+54h] [rbp-94h]
  int v33; // [rsp+58h] [rbp-90h]
  unsigned int v34; // [rsp+5Ch] [rbp-8Ch]
  __int64 v35; // [rsp+60h] [rbp-88h]
  char v36; // [rsp+68h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-78h] BYREF

  v3 = 0LL;
  v4 = Component;
  v5 = a3;
  v6 = a1;
  v7 = 1;
  if ( *((_QWORD *)a1 + 510)
    && (Component == 1 || Component == 4)
    && _InterlockedIncrement((volatile signed __int32 *)a1 + 1010) > 1 )
  {
    while ( 1 )
    {
      v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v6 + 254);
      if ( v28 )
      {
        break;
      }
      if ( KeGetCurrentIrql() < 2u )
      {
        KeWaitForSingleObject(v6 + 4008, Executive, 0, 0, 0LL);
      }
      else
      {
        KeStallExecutionProcessor(0x64u);
      }
    }
    LODWORD(v28[1].Next) = v4;
    HIDWORD(v28[1].Next) = v5;
    *((_BYTE *)&v28[1].Next + 8) = 0;
    ExInterlockedInsertTailList((PLIST_ENTRY)v6 + 253, (PLIST_ENTRY)v28, (PKSPIN_LOCK)v6 + 504);
    KeSetEvent((PRKEVENT)v6 + 165, 0, 0);
  }
  else if ( *((_DWORD *)a1 + 50) == 1 )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer((__int64)a1, &Dxgk_SetPowerComponentFState, a3, a1, Component, a3);
    }
    v8 = *((_QWORD *)v6 + 409) + 520 * v4;
    if ( *(_BYTE *)(v8 + 360) )
    {
      v7 = 0;
      v10 = (_BYTE *)(v8 + 359);
    }
    else
    {
      if ( (*((int *)v6 + 696) >= 0x2000 || v6[3084]) && *(_DWORD *)(v8 + 208) == 3 )
      {
        v9 = 0;
      }
      else
      {
        v9 = 1;
        *(_DWORD *)(v8 + 344) = v5;
      }
      v10 = (_BYTE *)(v8 + 359);
      *(_BYTE *)(v8 + 359) = 1;
      if ( v5 )
      {
        a1 = *(char **)(v8 + 512);
        if ( a1 )
        {
          DXGPOWERSTATISTICSTRANSITIONENGINE::RecordEnteringIdleFState((KSPIN_LOCK *)a1 + 17);
        }
      }
      if ( v9 )
      {
        v11 = 0LL;
        v33 = -1;
        v34 = *(_DWORD *)(v8 + 4);
        v35 = qword_14016A4C0 & 2;
        if ( (qword_14016A4C0 & 2) != 0 )
        {
          v33 = 5124;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 5124);
          }
        }
        if ( KeGetCurrentIrql() < 2u )
        {
          Current = DXGTHREAD::GetCurrent();
          v11 = Current;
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
            v13 = *((_DWORD *)v11 + 13);
            if ( !v13 )
            {
              *((_DWORD *)v11 + 14) = 5124;
            }
            *((_DWORD *)v11 + 13) = v13 + 1;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)v6 + 1213, 1u);
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql < 2u && (v14 = DXGTHREAD::GetCurrent(), (v3 = v14) != 0LL) )
        {
          v32 = *((_DWORD *)v14 + 12);
        }
        else
        {
          v32 = 0;
        }
        v36 = 0;
        if ( KeGetCurrentIrql() < 2u )
        {
          Global = DXGGLOBAL::GetGlobal();
          if ( *((_DWORD *)Global + 413) )
          {
            v22 = *((_DWORD *)v6 + 111);
            if ( (v22 & 0x20) == 0 && (v22 & 4) == 0 )
            {
              v23 = DXGPROCESS::GetCurrent();
              if ( v23 )
              {
                if ( (*((_BYTE *)v23 + 408) & 1) == 0 && (*((_DWORD *)v23 + 102) & 2) == 0 )
                {
                  v24 = *((_DWORD *)Global + 413);
                  if ( v24 == 2 || v24 == 1 && *((_BYTE *)v23 + 573) )
                  {
                    v25 = DXGGLOBAL::GetGlobal();
                    SessionData = DXGGLOBAL::GetSessionData(v25);
                    if ( SessionData )
                    {
                      v27 = (_KPROCESS *)*((_QWORD *)SessionData + 2357);
                      if ( v27 )
                      {
                        KeStackAttachProcess(v27, &ApcState);
                        v36 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v15 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD))v6 + 105))(*((_QWORD *)v6 + 36), v34, v5);
        if ( v36 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        if ( CurrentIrql != KeGetCurrentIrql() )
        {
          v29 = KeGetCurrentIrql();
          WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)v6, CurrentIrql, v29);
          WdLogGlobalForLineNumber = 2564;
        }
        if ( v3 )
        {
          v16 = *((int *)v3 + 12);
          if ( (_DWORD)v16 != v32 )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, v16, v32, 0LL);
            WdLogGlobalForLineNumber = 73;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v6 + 1213);
        if ( (_DWORD)v15 != -1071775466 && (_DWORD)v15 )
        {
          WdLogSingleEntry1(2LL, v15);
          WdLogGlobalForLineNumber = 2566;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Driver returned an invalid NTSTATUS code: 0x%I64x",
            v15,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( v11 )
        {
          if ( *((int *)v11 + 13) <= 0 )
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
          if ( (*((_DWORD *)v11 + 13))-- == 1 )
          {
            *((_DWORD *)v11 + 14) = -1;
          }
        }
        v10 = (_BYTE *)(v8 + 359);
        if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, a3, v33);
        }
      }
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(Timeout) = v4;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentFStateEnd,
        a3,
        v6,
        Timeout);
    }
    if ( (*(_DWORD *)(v8 + 216) & 2) == 0 )
    {
      *v10 = 0;
      PoFxCompleteIdleState(*((POHANDLE *)v6 + 410), v4);
      if ( v7 )
      {
        if ( !v5 )
        {
          v18 = *(_QWORD *)(v8 + 512);
          if ( v18 )
          {
            DXGPOWERSTATISTICSTRANSITIONENGINE::RecordLeavingIdleFState((KSPIN_LOCK *)(v18 + 136));
          }
        }
        if ( *(_DWORD *)(v8 + 208) == 7 )
        {
          v19 = *(_DWORD *)(v8 + 4);
          v20 = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::NotifySharedPowerGraphicsFStateTransition(v20, (__int64 *)v6, v19, v5, 0);
        }
      }
    }
  }
  else
  {
    PoFxCompleteIdleState(*((POHANDLE *)a1 + 410), Component);
  }
}
