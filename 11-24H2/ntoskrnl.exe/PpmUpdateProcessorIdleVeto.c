/*
 * XREFs of PpmUpdateProcessorIdleVeto
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAddProcessorAffinityEx
 *     KeGetPrcb
 *     KeGetProcessorIndexFromNumber
 *     KeReleaseSpinLock
 *     memset_0
 *     PopExecuteOnTargetProcessors
 *     PpmEventProcessorVetoRequest
 *     PpmUpdateIdleVeto
 */

__int64 __fastcall PpmUpdateProcessorIdleVeto(__int64 a1)
{
  ULONG ProcessorIndexFromNumber; // r14d
  struct _KPRCB *Prcb; // rsi
  int updated; // ebx
  KIRQL v5; // al
  _PPM_IDLE_STATES *IdleStates; // rdx
  KIRQL v7; // bp
  __int64 v9; // rax
  _BYTE v10[16]; // [rsp+20h] [rbp-148h] BYREF
  _DWORD v11[2]; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v12[264]; // [rsp+38h] [rbp-130h] BYREF

  v10[0] = 0;
  memset_0(v12, 0, 0x100uLL);
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(a1 + 4));
  Prcb = (struct _KPRCB *)KeGetPrcb(ProcessorIndexFromNumber);
  if ( ProcessorIndexFromNumber == -1 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
    IdleStates = Prcb->PowerState.IdleStates;
    v7 = v5;
    if ( IdleStates )
    {
      v9 = *(unsigned int *)(a1 + 8);
      if ( (unsigned int)v9 < IdleStates->ProcessorIdleCount )
      {
        updated = PpmUpdateIdleVeto(
                    *(_BYTE *)(a1 + 16),
                    *(_DWORD *)(a1 + 12),
                    (__int64)&IdleStates->State[v9].VetoAccounting,
                    v10);
        if ( updated >= 0 )
        {
          PpmEventProcessorVetoRequest((__int64)Prcb, *(_DWORD *)(a1 + 8), *(_DWORD *)(a1 + 12), *(_BYTE *)(a1 + 16));
          if ( v10[0] )
          {
            if ( Prcb != KeGetCurrentPrcb() )
            {
              KeReleaseSpinLock(&PpmIdleVetoLock, v7);
              v11[1] = 0;
              v11[0] = 2097153;
              memset_0(v12, 0, 0x100uLL);
              KeAddProcessorAffinityEx((unsigned __int16 *)v11, ProcessorIndexFromNumber);
              PopExecuteOnTargetProcessors((__int64)v11, (__int64)PdcCreateWatchdogAroundClientCall, 0LL, 0LL);
              return (unsigned int)updated;
            }
          }
        }
      }
      else
      {
        updated = -1073741811;
      }
    }
    else
    {
      updated = -1073741637;
    }
    KeReleaseSpinLock(&PpmIdleVetoLock, v7);
  }
  return (unsigned int)updated;
}
