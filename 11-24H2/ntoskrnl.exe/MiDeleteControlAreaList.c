/*
 * XREFs of MiDeleteControlAreaList
 * Callers:
 *     MiSegmentDereferenceWorker
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiDeleteControlArea
 *     MiReleaseSpinLockExclusive
 */

void __fastcall MiDeleteControlAreaList(__int64 a1)
{
  LONG *v2; // rsi
  KIRQL v3; // al
  _QWORD *v4; // rdi

  if ( *(_QWORD *)(a1 + 2168) )
  {
    v2 = (LONG *)(a1 + 1728);
    while ( 1 )
    {
      v3 = ExAcquireSpinLockExclusive(v2);
      v4 = *(_QWORD **)(a1 + 2168);
      if ( v4 )
      {
        *(_QWORD *)(a1 + 2168) = *v4;
      }
      MiReleaseSpinLockExclusive(v2, v3);
      if ( !v4 )
      {
        break;
      }
      MiDeleteControlArea((_DWORD *)v4 - 2);
    }
  }
}
