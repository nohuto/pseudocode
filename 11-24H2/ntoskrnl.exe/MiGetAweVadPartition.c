/*
 * XREFs of MiGetAweVadPartition
 * Callers:
 *     MiQueryAddressState
 *     MmQueryVirtualMemory
 * Callees:
 *     MiGetAweInfoPartition
 *     MiLocateLockedVadEvent
 */

__int64 __fastcall MiGetAweVadPartition(__int64 a1)
{
  unsigned __int64 LockedVadEvent; // rax

  if ( (*(_DWORD *)(a1 + 48) & 0xC200000) == 0x8200000 )
  {
    return *((_QWORD *)qword_140E30108 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
  }
  LockedVadEvent = MiLocateLockedVadEvent(a1, 256);
  return MiGetAweInfoPartition(*(_KPROCESS **)(LockedVadEvent + 40));
}
