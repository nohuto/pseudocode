/*
 * XREFs of QueuePowerRequest
 * Callers:
 *     ?PowerDisplayBurst@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     UserPowerEventCallout
 *     UserPowerInfoCallout
 *     UserPowerStateCallout
 * Callees:
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?NotifyPoRequestQueued@@YAXPEAUtagPOWERREQUEST@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     EnterPowerCrit
 *     EtwTraceCompletePowerRequest
 *     GreDeleteFastMutex
 *     LeavePowerCrit
 *     McTemplateK0xdx_EtwWriteTransfer
 */

__int64 __fastcall QueuePowerRequest(_OWORD *a1, char a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  _OWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  NTSTATUS v29; // edi
  __int64 v30; // r8

  v4 = Win32AllocPoolZInitImpl(64LL, 0x60uLL, 1869640533LL);
  v7 = v4;
  if ( !v4 )
  {
    return 3221225495LL;
  }
  *(_DWORD *)(v4 + 88) = 32;
  if ( a1 )
  {
    v8 = (_OWORD *)(v4 + 48);
    *v8 = *a1;
    v8[1] = a1[1];
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)(v7 + 80) = v8;
  if ( a2 )
  {
    KeInitializeEvent((PRKEVENT)(v7 + 16), SynchronizationEvent, 0);
  }
  *(_BYTE *)(v7 + 44) = a2;
  EnterPowerCrit(v6, v5);
  if ( *(_DWORD *)(W32GetUserSessionState(v10, v9) + 2720) )
  {
    if ( a1 )
    {
      v13 = *((unsigned int *)a1 + 4);
      if ( (((_DWORD)v13 - 4) & 0xFFFFFFF3) == 0 && (_DWORD)v13 != 8 )
      {
        UserSessionState = W32GetUserSessionState(v13, v11);
        ++*(_DWORD *)(UserSessionState + 552);
        if ( *(_DWORD *)(W32GetUserSessionState(v16, v15) + 552) == 1 )
        {
          v18 = W32GetUserSessionState(v17, v11);
          ArmPowerWatchdog(*(_QWORD *)(v18 + 536), 16);
        }
      }
    }
    NotifyPoRequestQueued((struct tagPOWERREQUEST *)v7, v11);
    v20 = *(_QWORD *)(v7 + 72);
    v21 = *(unsigned int *)(v7 + 64);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      McTemplateK0xdx_EtwWriteTransfer(v20, v21, v19, v7, v21, *(_QWORD *)(v7 + 72));
    }
    v22 = W32GetUserSessionState(v20, v21) + 488;
    v24 = *(_QWORD *)v22;
    if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = v24;
    *(_QWORD *)(v7 + 8) = v22;
    *(_QWORD *)(v24 + 8) = v7;
    *(_QWORD *)v22 = v7;
    LeavePowerCrit(v24, v23);
    v27 = W32GetUserSessionState(v26, v25);
    KeSetEvent(*(PRKEVENT *)(v27 + 512), 1, 0);
    if ( !a2 )
    {
      return 0LL;
    }
    v29 = KeWaitForSingleObject((PVOID)(v7 + 16), WrUserRequest, 0, 0, 0LL);
    if ( v29 >= 0 )
    {
      v29 = *(_DWORD *)(v7 + 40);
    }
  }
  else
  {
    v29 = -2143420409;
    LeavePowerCrit(v12, v11);
  }
  EtwTraceCompletePowerRequest(v7, *(_DWORD *)(v7 + 40), v30);
  GreDeleteFastMutex((char *)v7);
  return (unsigned int)v29;
}
