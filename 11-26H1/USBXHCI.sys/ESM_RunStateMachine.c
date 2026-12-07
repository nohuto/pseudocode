/*
 * XREFs of ESM_RunStateMachine
 * Callers:
 *     ESM_AddEvent
 *     ESM_SmWorker
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsRunningWithIrqlRaisedAndTracked
 *     ESM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState
 *     ESM_GetNextEvent
 *     ESM_LogUnhandledEvent
 *     WPP_RECORDER_SF_qLLL
 */

KIRQL __fastcall ESM_RunStateMachine(char *Context, int a2, KIRQL *a3)
{
  KSPIN_LOCK *v3; // r12
  KIRQL *v4; // r13
  int NextEvent; // edi
  __int64 v8; // rdx
  __int64 v9; // r15
  unsigned int v10; // ebp
  __int64 v11; // r9
  int v12; // esi
  __int64 v13; // r8
  __int64 i; // rax
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rax
  KIRQL result; // al
  int v19; // ebx
  int v20; // ebx
  bool v21; // zf
  __int64 *v22; // rdi
  char v23; // bl
  unsigned __int8 v24; // r8
  char v25; // r9
  unsigned __int8 v26; // dl
  int v27; // ebx
  char v28; // cl
  __int64 v29; // rcx
  __int64 v30; // [rsp+30h] [rbp-78h]
  __int64 v31; // [rsp+38h] [rbp-70h]
  __int64 v32; // [rsp+40h] [rbp-68h]
  __int64 v33; // [rsp+50h] [rbp-58h]
  int v34; // [rsp+B0h] [rbp+8h]
  int v35; // [rsp+B8h] [rbp+10h]
  __int64 v37; // [rsp+C8h] [rbp+20h]

  v3 = (KSPIN_LOCK *)(Context + 840);
  v33 = *((_QWORD *)Context + 121);
  v4 = a3;
  v34 = *((_DWORD *)Context + 244);
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      NextEvent = ESM_GetNextEvent((__int64)Context);
      if ( NextEvent == 1000 )
      {
        v16 = *((_QWORD *)Context + 120);
        Context[848] = 0;
        v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1632))(
                WdfDriverGlobals,
                v16);
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1648))(
                 WdfDriverGlobals,
                 v17,
                 "State Machine Tag",
                 1164LL,
                 "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\smengine.c");
      }
      KeReleaseSpinLock(v3, *v4);
      *v4 = KeAcquireSpinLockRaiseToDpc(v3);
    }
    else
    {
      NextEvent = a2;
      a2 = 1000;
    }
    KeReleaseSpinLock(v3, *v4);
    LODWORD(v9) = *((_DWORD *)Context + 220);
    v10 = v9;
    v37 = *((_QWORD *)Context + 121);
    v35 = *((_DWORD *)Context + 244);
    while ( 2 )
    {
      v11 = v10;
      v12 = 1002;
      v13 = *(_QWORD *)(*((_QWORD *)Context + 121)
                      + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v10 + 852] - *((_DWORD *)Context + 244)));
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v15 = *(_DWORD *)(v13 + 8 * i + 32);
        if ( v15 == 1000 )
        {
          break;
        }
        if ( NextEvent == v15 )
        {
          v12 = *(_DWORD *)(v13 + 8 * i + 36);
          if ( v12 != 1002 )
          {
            goto LABEL_12;
          }
          break;
        }
      }
      if ( v10 )
      {
        --v10;
        continue;
      }
      break;
    }
LABEL_12:
    v4 = a3;
    v3 = (KSPIN_LOCK *)(Context + 840);
    if ( v12 == 1000 )
    {
      goto LABEL_13;
    }
    if ( v12 == 1002 )
    {
      ESM_LogUnhandledEvent((__int64)Context, NextEvent);
      goto LABEL_13;
    }
    if ( v10 < (unsigned int)v9 )
    {
      v28 = Context[832];
      do
      {
        v9 = (unsigned int)(v9 - 1);
        v27 = *(_DWORD *)&Context[4 * v9 + 852];
        if ( *((_DWORD *)Context + 244) == 2000 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v32) = *(_DWORD *)&Context[4 * v9 + 852];
          LODWORD(v31) = 1000;
          LODWORD(v30) = *(_DWORD *)&Context[12 * ((v28 - 1) & 0x3F) + 4];
          WPP_RECORDER_SF_qLLL(
            WPP_GLOBAL_Control->AutoLogContext,
            v8,
            0x11u,
            0xCu,
            (LPGUID)&WPP_a377633157bf31b1028ec9b09d96ef8f_Traceguids,
            *((_QWORD *)Context + 120),
            v30,
            v31,
            v32);
        }
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v27;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v9;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = 1000;
        v28 = (Context[832] + 1) & 0x3F;
        Context[832] = v28;
      }
      while ( (unsigned int)v9 > v10 );
      v4 = a3;
      v3 = (KSPIN_LOCK *)(Context + 840);
      v11 = v10;
    }
    v19 = *(_DWORD *)(*(_QWORD *)(v37 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v11 + 852] - v35)) + 16LL);
    *(_DWORD *)&Context[4 * v11 + 852] = v12;
    v20 = v19 & 0x20;
    v21 = *((_DWORD *)Context + 244) == 2000;
    *((_DWORD *)Context + 220) = v10;
    if ( v21 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v32) = v12;
      LODWORD(v31) = NextEvent;
      LODWORD(v30) = *(_DWORD *)&Context[12 * ((Context[832] - 1) & 0x3F) + 4];
      WPP_RECORDER_SF_qLLL(
        WPP_GLOBAL_Control->AutoLogContext,
        v8,
        0x11u,
        0xCu,
        (LPGUID)&WPP_a377633157bf31b1028ec9b09d96ef8f_Traceguids,
        *((_QWORD *)Context + 120),
        v30,
        v31,
        v32);
    }
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v12;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v10;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = NextEvent;
    Context[832] = (Context[832] + 1) & 0x3F;
    if ( v20
      && NextEvent != 126
      && !(*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
            WdfDriverGlobals,
            *((_QWORD *)Context + 126),
            0LL) )
    {
      result = KeAcquireSpinLockRaiseToDpc(v3);
      v24 = Context[948];
      v25 = Context[949];
      v26 = v24;
      *v4 = result;
      while ( 1 )
      {
        if ( v26 == v25 )
        {
          Context[1016] = 1;
          return result;
        }
        if ( *(_DWORD *)&Context[4 * v26 + 884] == 126 )
        {
          break;
        }
        v26 = (v26 + 1) & 0xF;
      }
      while ( v26 != v24 )
      {
        v29 = v26;
        v26 = (v26 - 1) & 0xF;
        *(_DWORD *)&Context[4 * v29 + 884] = *(_DWORD *)&Context[4 * (((_BYTE)v29 - 1) & 0xF) + 884];
        v24 = Context[948];
      }
      *(_DWORD *)&Context[4 * v24 + 884] = 1000;
      Context[948] = (Context[948] + 1) & 0xF;
      KeReleaseSpinLock(v3, result);
    }
    v22 = (__int64 *)*((_QWORD *)Context + 120);
    v23 = *(_BYTE *)(*(_QWORD *)(v33
                               + 8LL
                               * (unsigned int)(*(_DWORD *)&Context[4 * *((unsigned int *)Context + 220) + 852] - v34))
                   + 16LL);
    if ( KeGetCurrentIrql() )
    {
      if ( (v23 & 0x10) != 0 || Context[1018] && !Controller_IsRunningWithIrqlRaisedAndTracked(*v22) )
      {
        break;
      }
    }
    a2 = ESM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState((unsigned int *)Context);
    if ( a2 == 1003 )
    {
      goto LABEL_26;
    }
LABEL_13:
    *v4 = KeAcquireSpinLockRaiseToDpc(v3);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), ESM_SmWorker, DelayedWorkQueue, Context);
LABEL_26:
  result = KeAcquireSpinLockRaiseToDpc(v3);
  *v4 = result;
  return result;
}
