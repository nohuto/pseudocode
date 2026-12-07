/*
 * XREFs of MiSetDeleteOnCloseTimer
 * Callers:
 *     MiDereferenceSegmentThread
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KiSetTimerEx
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiSetDeleteOnCloseTimer(__int64 a1)
{
  _DWORD *v1; // rdi
  KIRQL v3; // si

  v1 = (_DWORD *)(a1 + 1728);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
  if ( *(_QWORD *)(a1 + 1992) == a1 + 1992 )
  {
    *(_BYTE *)(a1 + 2088) = 0;
  }
  else if ( !*(_BYTE *)(a1 + 2088) )
  {
    *(_BYTE *)(a1 + 2088) = 1;
    KiSetTimerEx(a1 + 2024, Mi10Milliseconds.QuadPart, 0, 0, 0LL);
  }
  return MiReleaseSpinLockExclusive(v1, v3);
}
