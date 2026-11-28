/*
 * XREFs of PerfpCloseInstance @ 0x1800917B4
 * Callers:
 *     PerfDeleteInstance @ 0x180091720 (PerfDeleteInstance.c)
 *     PerfpCloseCounterSet @ 0x1800943A8 (PerfpCloseCounterSet.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x180093268 (PerfpDereferenceInstance.c)
 */

__int64 __fastcall PerfpCloseInstance(__int64 a1)
{
  __int64 v1; // rsi
  _RTL_SRWLOCK *v3; // rcx
  __int64 Buffer; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 - 56;
  v3 = *(_RTL_SRWLOCK **)(a1 - 40);
  Buffer = v1;
  RtlAcquireSRWLockExclusive(v3);
  RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 - 40) + 24LL), &Buffer);
  RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a1 - 40));
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 - 32));
  *(_DWORD *)(a1 - 24) |= 1u;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 - 32));
  return PerfpDereferenceInstance(v1);
}
