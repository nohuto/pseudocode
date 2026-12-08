/*
 * XREFs of PciRootInitializePmeEvent
 * Callers:
 *     PciRootInitializePmeDispatcher
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

void __fastcall PciRootInitializePmeEvent(__int64 a1, int a2)
{
  __int64 v4; // rdi
  _QWORD *v5; // rax
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *v6; // rcx
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *v7; // r8
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  void *v11; // rdx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx

  v4 = (__int64)a2 << 6;
  v5 = (_QWORD *)(v4 + a1 + 40);
  v5[1] = v5;
  *v5 = v5;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 8));
  KeInitializeEvent((PRKEVENT)(v4 + a1 + 16), SynchronizationEvent, 0);
  v6 = (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v4 + a1 + 64);
  *(_QWORD *)(v4 + a1 + 56) = 0LL;
  v7 = (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v4 + a1 + 72);
  v6->WorkerRoutine = 0LL;
  v7->WorkerRoutine = 0LL;
  if ( a2 > 5 )
  {
    v12 = a2 - 7;
    if ( v12 && (v13 = v12 - 1) != 0 )
    {
      v14 = v13 - 2;
      if ( v14 )
      {
        if ( v14 != 1 )
        {
          return;
        }
        *(_QWORD *)(v4 + a1 + 56) = 1734891332LL;
        v11 = PciBus_PoFxDripsWatchdogCallbackPassive;
      }
      else
      {
        *(_QWORD *)(v4 + a1 + 56) = 1666414423LL;
        v11 = PciBus_SendCancelWW;
      }
    }
    else
    {
      v11 = PciBus_PassWakeEvent;
      *(_QWORD *)(v4 + a1 + 56) = 1164665175LL;
    }
  }
  else if ( a2 == 5 )
  {
    *(_QWORD *)(v4 + a1 + 56) = 1951543364LL;
    PciGetDriverProxyEndpoint(v6, (__int64)PciBus_RegisterRetireChildPowerIrps);
    v11 = PciBus_RetireChildPowerIrps;
  }
  else if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 != 1 )
          {
            return;
          }
          *(_QWORD *)(v4 + a1 + 56) = 1683173444LL;
          v11 = PciBus_SendD0Unlocked;
        }
        else
        {
          *(_QWORD *)(v4 + a1 + 56) = 1632663383LL;
          v11 = PciBus_CancelWWPassive;
        }
      }
      else
      {
        *(_QWORD *)(v4 + a1 + 56) = 1666217815LL;
        v11 = PciBus_CompleteWWPassive;
      }
    }
    else
    {
      *(_QWORD *)(v4 + a1 + 56) = 1934653271LL;
      v11 = PciBus_SendWWPassive;
    }
  }
  else
  {
    *(_QWORD *)(v4 + a1 + 56) = 543518032LL;
    PciGetDriverProxyEndpoint(v6, (__int64)PciBus_RegisterRootPortAttention);
    v11 = PciBus_RootPortAttention;
  }
  PciGetDriverProxyEndpoint(v7, (__int64)v11);
}
