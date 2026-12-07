/*
 * XREFs of MiRemoveVadEvent
 * Callers:
 *     MiMapViewOfImageSection
 * Callees:
 *     MiLockVadCore
 *     MiUnlockVadCore
 */

__int64 __fastcall MiRemoveVadEvent(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 *v4; // rdi
  unsigned __int8 v5; // dl
  unsigned __int64 *i; // r8
  unsigned __int64 v7; // rcx

  v4 = 0LL;
  v5 = MiLockVadCore(a1, 0);
  for ( i = (unsigned __int64 *)(*(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL); i; i = (unsigned __int64 *)*i )
  {
    v7 = *i;
    if ( i == a2 )
    {
      if ( v4 )
      {
        *v4 = v7;
      }
      else
      {
        *(_QWORD *)(a1 + 56) = v7 | *(_QWORD *)(a1 + 56) & 0xFLL;
      }
      return MiUnlockVadCore(a1, v5);
    }
    v4 = i;
  }
  return MiUnlockVadCore(a1, v5);
}
