/*
 * XREFs of PciEtwLogPnpStateChange @ 0x140021430
 * Callers:
 *     PciCancelStateTransition @ 0x14006CA78 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x14006D618 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14006DCBC (PciCommitStateTransition.c)
 * Callees:
 *     PciEtwLogWriteEx @ 0x1400214DC (PciEtwLogWriteEx.c)
 *     PciEtwGetPnpStateName @ 0x14002155C (PciEtwGetPnpStateName.c)
 */

void __fastcall PciEtwLogPnpStateChange(__int64 a1, unsigned int a2, int a3)
{
  int v3; // r8d
  __int64 PnpStateName; // rax
  int v5; // r9d
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r10
  int v13; // [rsp+28h] [rbp-10h]

  if ( a3 )
  {
    v3 = a3 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        PnpStateName = PciEtwGetPnpStateName(a2);
        v13 = v5;
        PciEtwLogWriteEx(1LL, 32LL, v6, L"Cancel state transition to %ws, status=0x%x", PnpStateName, v13);
      }
    }
    else
    {
      v7 = PciEtwGetPnpStateName(a2);
      PciEtwLogWriteEx(0LL, 32LL, v8, L"Finish state transition to %ws", v7);
    }
  }
  else
  {
    PciEtwGetPnpStateName(a2);
    v10 = PciEtwGetPnpStateName(*(unsigned int *)(v9 + 4));
    PciEtwLogWriteEx(0LL, 32LL, v12, L"Begin state transition from %ws to %ws", v10, v11);
  }
}
