/*
 * XREFs of MiQueueControlAreaDelete
 * Callers:
 *     MiDereferenceControlAreaProbe
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeSetEvent
 *     MiReleaseSpinLockExclusive
 */

LONG __fastcall MiQueueControlAreaDelete(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rsi
  KIRQL v3; // al

  v1 = (_QWORD *)(a1 + 8);
  v2 = *((_QWORD *)qword_140E30108 + (*(_WORD *)(a1 + 60) & 0x3FF));
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 1728));
  *v1 = *(_QWORD *)(v2 + 2168);
  *(_QWORD *)(v2 + 2168) = v1;
  MiReleaseSpinLockExclusive((_DWORD *)(v2 + 1728), v3);
  return KeSetEvent((PRKEVENT)(v2 + 2144), 0, 0);
}
