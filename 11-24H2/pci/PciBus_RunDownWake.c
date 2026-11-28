/*
 * XREFs of PciBus_RunDownWake @ 0x140083B0C
 * Callers:
 *     PciBus_Remove @ 0x140024340 (PciBus_Remove.c)
 * Callees:
 *     PciBus_DisarmForWake @ 0x140004B88 (PciBus_DisarmForWake.c)
 */

NTSTATUS __fastcall PciBus_RunDownWake(__int64 a1)
{
  void *v1; // rdi
  NTSTATUS result; // eax

  v1 = (void *)(a1 + 600);
  KeClearEvent((PRKEVENT)(a1 + 600));
  _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x8000uLL);
  while ( *(_WORD *)(a1 + 628) )
    PciBus_DisarmForWake(a1);
  result = *(_DWORD *)(a1 + 736);
  if ( (result & 0x4000) != 0 )
    return KeWaitForSingleObject(v1, Executive, 0, 0, 0LL);
  return result;
}
