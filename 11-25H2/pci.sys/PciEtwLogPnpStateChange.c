/*
 * XREFs of PciEtwLogPnpStateChange
 * Callers:
 *     PciBeginStateTransition
 *     PciCancelStateTransition
 *     PciCommitStateTransition
 * Callees:
 *     PciEtwGetPnpStateName
 *     PciEtwLogWriteEx
 */

void __fastcall PciEtwLogPnpStateChange(__int64 a1, int a2, int a3)
{
  int v3; // r8d
  const wchar_t *PnpStateName; // rax
  int v5; // r9d
  int *v6; // r10
  const wchar_t *v7; // rax
  int *v8; // r10
  __int64 v9; // r10
  const wchar_t *v10; // rax
  __int64 v11; // rdx
  int *v12; // r10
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
        PciEtwLogWriteEx(1, 0x20uLL, v6, L"Cancel state transition to %ws, status=0x%x", PnpStateName, v13);
      }
    }
    else
    {
      v7 = PciEtwGetPnpStateName(a2);
      PciEtwLogWriteEx(0, 0x20uLL, v8, L"Finish state transition to %ws", v7);
    }
  }
  else
  {
    PciEtwGetPnpStateName(a2);
    v10 = PciEtwGetPnpStateName(*(_DWORD *)(v9 + 4));
    PciEtwLogWriteEx(0, 0x20uLL, v12, L"Begin state transition from %ws to %ws", v10, v11);
  }
}
