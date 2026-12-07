/*
 * XREFs of PopExecutePowerAction
 * Callers:
 *     NtInitiatePowerAction
 *     NtSetSystemPowerState
 *     PdcPoSetPowerAction
 *     PopBatteryApplyCompositeState
 *     PopIdleAoAcDozeToS4
 *     PopPowerAggregatorNotifyPdcPhaseState
 *     PopPowerAggregatorScreenOffEnterStateHandler
 *     PopPowerAggregatorTriggerAdaptiveAction
 *     PopThermalStateTransitionWorker
 *     PoTtmInitiatePowerStateTransition
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryPerformanceCounter
 *     PopCompareActions
 *     PopCompleteAction
 *     PopDiagTraceExecutePowerAction
 *     PopDiagTraceShutdownAction
 *     PopGetPolicyWorker
 *     PopPromoteActionFlag
 *     PopResetActionDefaults
 *     PopSetNotificationWork
 *     PopSetPowerActionState
 *     PopVerifyPowerActionPolicy
 *     PopVerifySystemPowerState
 *     PoStoreDiagnosticContext
 *     TtmIsEnabled
 */

char __fastcall PopExecutePowerAction(__int64 a1, unsigned int a2, int *a3, int a4, unsigned int a5)
{
  int v5; // r14d
  int v6; // esi
  int v8; // eax
  int v11; // edi
  char v12; // r15
  int v13; // eax
  char v14; // r15
  int v15; // eax
  bool v16; // cf
  int v17; // r15d
  char v18; // r9
  char v19; // r9
  char v20; // r9
  char v21; // r9
  char v22; // r9
  char v23; // r9
  int v24; // eax
  int v25; // r9d
  char v26; // r15
  char v27; // r15
  int v28; // eax
  bool v29; // zf
  __int64 v30; // rcx
  PVOID Pool2; // rax
  int v32; // ecx
  int v33; // eax
  _QWORD *v34; // rcx
  _QWORD *v35; // rax
  char v37; // [rsp+60h] [rbp-41h] BYREF
  char v38; // [rsp+61h] [rbp-40h]
  char v39; // [rsp+62h] [rbp-3Fh]
  int v40; // [rsp+68h] [rbp-39h] BYREF
  __int64 v41; // [rsp+70h] [rbp-31h] BYREF
  int v42; // [rsp+78h] [rbp-29h]
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp-21h] BYREF
  __int64 v44; // [rsp+88h] [rbp-19h] BYREF
  int v45; // [rsp+90h] [rbp-11h]
  int v46; // [rsp+94h] [rbp-Dh]
  __int64 *v47; // [rsp+98h] [rbp-9h] BYREF
  int v48; // [rsp+A0h] [rbp-1h]
  int v49; // [rsp+A4h] [rbp+3h]

  NumberOfBytes = 0LL;
  v5 = 0;
  v6 = a4;
  v8 = a3[2];
  v41 = *(_QWORD *)a3;
  v11 = v41;
  v12 = 1;
  v40 = a4;
  v42 = v8;
  if ( (xmmword_140FC7B10 & 0x8000) != 0 )
  {
    v49 = 0;
    v46 = a4;
    v44 = a1;
    v47 = &v44;
    v45 = v41;
    v48 = 16;
    EtwTraceKernelEvent((char *)&v47, 1u, 0x80008000, 4642, 5249026);
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x80u) != 0 )
  {
    PopVerifySystemPowerState(&v40, a5);
    v39 = PopVerifyPowerActionPolicy((int *)&v41);
    if ( v39 )
    {
      PopCompleteAction(a1, -1073741637);
      v11 = v41;
      v6 = v40;
LABEL_78:
      v12 = v39;
      return PopDiagTraceExecutePowerAction(
               *(_DWORD *)a1,
               *(_DWORD *)(a1 + 4),
               a2,
               *a3,
               a3[1],
               a3[2],
               v6,
               a5,
               v11,
               SHIDWORD(v41),
               v42,
               v12);
    }
    v11 = v41;
    if ( (unsigned int)(v41 - 2) <= 1 )
    {
      HIDWORD(v41) |= 0x80000000;
    }
    v13 = *(_DWORD *)(a1 + 4);
    v14 = 0;
    v38 = 0;
    if ( (v13 & 2) != 0 )
    {
      goto LABEL_66;
    }
    *(_DWORD *)(a1 + 4) = v13 | 2;
    if ( v11 == 6 && PsWin32CalloutsEstablished )
    {
      v15 = *(_DWORD *)a1;
      if ( *(_DWORD *)a1 == 2 )
      {
        v11 = 0;
        LODWORD(v41) = 0;
        v16 = (v41 & 0x1000000000LL) != 0;
LABEL_18:
        v5 = v16 ? 16 : 32;
        goto LABEL_19;
      }
      if ( !v15 )
      {
        v11 = 0;
        LODWORD(v41) = 0;
        v5 = byte_140F0D0A4 != 0 ? 32 : 16;
        PopShutdownButtonPressTime = KeQueryPerformanceCounter(0LL).QuadPart;
        goto LABEL_19;
      }
      if ( v15 == 15 )
      {
        v16 = (v41 & 0x200000000000000LL) != 0;
        goto LABEL_18;
      }
    }
LABEL_19:
    if ( (unsigned int)(v11 - 4) <= 2 )
    {
      PopDiagTraceShutdownAction(v11, v5, *(_DWORD *)a1);
    }
    if ( !byte_140F0C8E1 )
    {
      PopResetActionDefaults();
    }
    if ( v11 )
    {
      v17 = HIDWORD(v41) | 0x10000000;
      v37 = 0;
      v6 = v40;
      if ( v11 != 7 )
      {
        v17 = HIDWORD(v41);
      }
      if ( v11 == 3 )
      {
        v6 = 5;
      }
      if ( v11 == 4 )
      {
        v6 = 6;
      }
      v40 = v6;
      if ( (int)PopCompareActions(v11, dword_140F0C8E4) >= 0 )
      {
        PopPromoteActionFlag(&v37, 1, v17, 0, 1u);
        PopPromoteActionFlag(&v37, v18 + 1, v17, v18, 2u);
        PopPromoteActionFlag(&v37, v19 + 4, v17, v19, 0x10000000u);
        if ( v11 == 2 )
        {
          if ( v6 < *((_DWORD *)PopPolicy + 17) )
          {
            v6 = *((_DWORD *)PopPolicy + 17);
          }
          v40 = v6;
        }
        if ( v6 > dword_140F0C8E8 )
        {
          v37 |= 4u;
          dword_140F0C8E8 = v6;
        }
      }
      PopPromoteActionFlag(&v37, 1, v17, 1, 4u);
      PopPromoteActionFlag(&v37, 5, v17, v20, 0x80000000);
      PopPromoteActionFlag(&v37, 0, v17, v21, 0x40000000u);
      PopPromoteActionFlag(&v37, 0, v17, v22, 8u);
      PopPromoteActionFlag(&v37, 0, v17, v23, 0x20u);
      if ( (int)PopCompareActions(v11, dword_140F0C8E4) <= 0 )
      {
        v27 = v37;
      }
      else
      {
        v24 = PopCompareActions(v11, 3);
        v26 = v37;
        if ( v24 >= 0 )
        {
          v26 = v37 | 2;
        }
        if ( !(unsigned int)PopCompareActions(v25, 8) )
        {
          v26 |= 2u;
        }
        dword_140F0C8E4 = v11;
        v27 = v26 | 5;
        v28 = *(_DWORD *)a1;
        dword_140F0C8F8 = 0;
        dword_140F0C8F4 = v28;
        v29 = *(_DWORD *)a1 == 0;
        v37 = v27;
        if ( v29 )
        {
          dword_140F0C8F8 = *(_DWORD *)(a1 + 24);
        }
        if ( (*(_DWORD *)(a1 + 4) & 0x100) == 0 )
        {
          if ( qword_140F0C900 )
          {
            ExFreePoolWithTag(qword_140F0C900, 'gidP');
            qword_140F0C900 = 0LL;
          }
          v30 = *(_QWORD *)(a1 + 16);
          if ( v30 )
          {
            PoStoreDiagnosticContext(v30, 0LL, &NumberOfBytes);
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'gidP');
            qword_140F0C900 = Pool2;
            if ( Pool2 )
            {
              if ( (int)PoStoreDiagnosticContext(*(_QWORD *)(a1 + 16), (unsigned __int64 *)Pool2, &NumberOfBytes) < 0 )
              {
                ExFreePoolWithTag(qword_140F0C900, 'gidP');
                qword_140F0C900 = 0LL;
              }
            }
          }
        }
      }
      if ( dword_140F0C8E4 == 3 )
      {
        dword_140F0C8E4 = 2;
      }
      if ( v27 )
      {
        if ( TtmIsEnabled() )
        {
          PopTtmIsSxTransitionInProgress = 1;
        }
        v38 = 1;
        if ( (unsigned __int8)byte_140F0C8E1 < 2u )
        {
          PopSetPowerActionState(1);
          dword_140F0C8F0 = 0;
          v32 = 2;
        }
        else
        {
          LOBYTE(PopAction) = v27 | PopAction;
          v32 = 1;
        }
        PopGetPolicyWorker(v32);
      }
      v14 = v38;
LABEL_61:
      v33 = *(_DWORD *)(a1 + 4);
      if ( (v33 & 1) != 0 )
      {
        goto LABEL_72;
      }
      *(_DWORD *)(a1 + 4) = v33 | 1;
      if ( v5 == 32 )
      {
        if ( !_InterlockedExchange(&PopShutdownEventCode, 32) )
        {
          a2 |= 0x10u;
        }
      }
      else
      {
        if ( v5 != 16 )
        {
LABEL_71:
          PopSetNotificationWork(a2);
LABEL_72:
          if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
          {
            if ( v14 )
            {
              v34 = (_QWORD *)qword_140F0D0D8;
              v35 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
              if ( *(__int64 **)qword_140F0D0D8 != &PopActionWaiters )
              {
                __fastfail(3u);
              }
              *v35 = &PopActionWaiters;
              v35[1] = v34;
              *v34 = v35;
              qword_140F0D0D8 = (__int64)v35;
            }
            else
            {
              PopCompleteAction(a1, 0);
            }
          }
          goto LABEL_78;
        }
        if ( !_InterlockedCompareExchange(&PopShutdownEventCode, 16, 0) )
        {
          a2 |= 0x10u;
        }
      }
      v11 = v41;
      v6 = v40;
      goto LABEL_71;
    }
LABEL_66:
    v6 = v40;
    goto LABEL_61;
  }
  PopCompleteAction(a1, 0);
  return PopDiagTraceExecutePowerAction(
           *(_DWORD *)a1,
           *(_DWORD *)(a1 + 4),
           a2,
           *a3,
           a3[1],
           a3[2],
           v6,
           a5,
           v11,
           SHIDWORD(v41),
           v42,
           v12);
}
