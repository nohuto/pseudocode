/*
 * XREFs of EtwpProcessEnumCallback
 * Callers:
 *     EtwpProcessThreadImageRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpEnumerateAddressSpace
 *     EtwpEnumerateWorkingSet
 *     EtwpIsProcessZombie
 *     EtwpObjectHandleRundown
 *     EtwpProcessPerfCtrsRundown
 *     EtwpSysModuleRunDown
 *     EtwpThreadEnumCallback
 *     EtwpTraceProcessRundown
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeGetPrcb
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsEnumProcessThreads
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall EtwpProcessEnumCallback(PEPROCESS Process, __int64 a2)
{
  __int64 v2; // r14
  char v3; // r12
  _DWORD *v5; // rbx
  char v7; // r13
  char v8; // r15
  _EJOB *ProcessServerSilo; // rax
  __int64 v10; // rcx
  char v11; // bp
  _QWORD *ServerSiloGlobals; // rax
  __int64 v14; // rdx
  unsigned int v15; // ebp
  unsigned int j; // r15d
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // r15d
  unsigned int i; // ebp
  __int64 Prcb; // rax
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-78h] BYREF

  v2 = *(_QWORD *)(a2 + 32);
  v3 = *(_BYTE *)(a2 + 64);
  v5 = *(_DWORD **)a2;
  memset(&ApcState, 0, sizeof(ApcState));
  v7 = 0;
  v8 = 0;
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)Process);
  if ( *(_QWORD *)(v2 + 1360) != EtwpHostSiloState )
  {
    ServerSiloGlobals = PsGetServerSiloGlobals(ProcessServerSilo);
    if ( ServerSiloGlobals[104] != v14 )
    {
      return 0LL;
    }
  }
  *(_BYTE *)(a2 + 65) = 0;
  if ( !EtwpIsProcessZombie((__int64)Process) )
  {
    v11 = 1;
    if ( Process == PsIdleProcess )
    {
      v8 = 1;
    }
    else
    {
      if ( KeGetCurrentThread()->ApcState.Process == Process )
      {
        goto LABEL_6;
      }
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&Process[1].ProfileListHead.Blink) )
      {
        KeStackAttachProcess(Process, &ApcState);
        v7 = 1;
        goto LABEL_6;
      }
    }
    v11 = 0;
LABEL_6:
    *(_BYTE *)(a2 + 65) = v11;
    *(_BYTE *)(a2 + 67) = v8;
    if ( v5 )
    {
      if ( v3 )
      {
        if ( (*v5 & 1) != 0 )
        {
          EtwpTraceProcessRundown((__int64)Process, v2, 771, a2);
        }
        if ( (*v5 & 2) != 0 && (Process->SecureState.SecureHandle & 1) == 0 )
        {
          if ( Process == PsIdleProcess )
          {
            v19 = KeNumberProcessors_0;
            for ( i = 0; i < v19; ++i )
            {
              Prcb = KeGetPrcb(i);
              EtwpThreadEnumCallback((__int64)Process, *(_QWORD *)(Prcb + 24), a2);
            }
          }
          else
          {
            PsEnumProcessThreads((__int64)Process, EtwpThreadEnumCallback, a2);
          }
        }
        if ( (*v5 & 0xC004) != 0 )
        {
          EtwpEnumerateAddressSpace(Process, a2, v5);
        }
        if ( (*v5 & 4) != 0 && Process == PsInitialSystemProcess )
        {
          EtwpSysModuleRunDown((int *)v2, v3);
        }
        if ( (v5[1] & 0x8000000) != 0 )
        {
          EtwpEnumerateWorkingSet((__int64)Process, a2);
        }
      }
      else
      {
        if ( (v5[1] & 0x8000000) != 0 )
        {
          EtwpEnumerateWorkingSet((__int64)Process, a2);
        }
        if ( (*v5 & 4) != 0 && Process == PsInitialSystemProcess )
        {
          EtwpSysModuleRunDown((int *)v2, 0);
        }
        if ( (*v5 & 0xC004) != 0 )
        {
          EtwpEnumerateAddressSpace(Process, a2, v5);
        }
        if ( (v5[4] & 0x40) != 0 && Process != PsIdleProcess )
        {
          EtwpObjectHandleRundown((_EX_RUNDOWN_REF *)Process, a2);
        }
        if ( (*v5 & 2) != 0 )
        {
          if ( Process == PsIdleProcess )
          {
            v15 = KeNumberProcessors_0;
            for ( j = 0; j < v15; ++j )
            {
              v17 = KeGetPrcb(j);
              EtwpThreadEnumCallback((__int64)Process, *(_QWORD *)(v17 + 24), a2);
              v18 = KeGetPrcb(j);
              EtwpThreadEnumCallback((__int64)Process, *(_QWORD *)(v18 + 14392), a2);
            }
          }
          else
          {
            PsEnumProcessThreads((__int64)Process, EtwpThreadEnumCallback, a2);
          }
        }
        if ( (*v5 & 8) != 0 )
        {
          EtwpProcessPerfCtrsRundown((__int64)Process, (int *)v2);
        }
        if ( (*v5 & 1) != 0 )
        {
          EtwpTraceProcessRundown((__int64)Process, v2, 772, a2);
        }
      }
    }
    if ( v7 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&Process[1].ProfileListHead.Blink);
    }
    return 0LL;
  }
  if ( v5 && (*v5 & 1) != 0 && !v3 )
  {
    EtwpTraceProcessRundown(v10, v2, 807, a2);
  }
  return 0LL;
}
