/*
 * XREFs of MiTransformValidPteViaIpi
 * Callers:
 *     MiTransformValidPteInPlace
 * Callees:
 *     MiIssueFlushTbEntire
 *     MiPteInShadowRange
 *     MiWritePteHighLevel
 *     MiWritePteShadow
 */

void __fastcall MiTransformValidPteViaIpi(volatile __int64 *a1, unsigned __int64 a2, ULONG_PTR a3, int a4)
{
  __int64 v5; // rbx

  if ( !_bittest64(&MiFlags, 0x27u)
    || KeGetCurrentPrcb()->Number >= (unsigned int)KeNumberProcessors_0
    || _bittest64(&MiFlags, 0x28u) )
  {
    v5 = a3 | 0x20;
    if ( (MiFlags & 0x2000000) != 0 )
    {
      _mm_lfence();
    }
    _InterlockedExchange64(a1, v5);
    if ( MiPteInShadowRange((unsigned __int64)a1) )
    {
      MiWritePteShadow((__int64)a1, v5);
    }
    MiIssueFlushTbEntire(2, -1);
  }
  else
  {
    MiWritePteHighLevel((unsigned __int64)a1, a2, a3, a4);
  }
}
