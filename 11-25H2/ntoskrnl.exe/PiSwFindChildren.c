/*
 * XREFs of PiSwFindChildren
 * Callers:
 *     PipEnumerateCompleted
 *     PiSwProcessParentStartIrp
 * Callees:
 *     PiSwFindBusRelations
 */

__int64 __fastcall PiSwFindChildren(__int64 a1)
{
  PVOID BusRelations; // rax

  BusRelations = PiSwFindBusRelations(a1);
  return ((unsigned __int64)BusRelations + 16) & -(__int64)(BusRelations != 0LL);
}
