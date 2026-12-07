/*
 * XREFs of FlpDestroyClientInterface
 * Callers:
 *     FlpDereferenceClientInterface
 * Callees:
 *     FlpDereferenceInterface
 *     FlpUninitializeFlsServiceChains
 *     PktMonClientComponentUnregister
 */

void __fastcall FlpDestroyClientInterface(_QWORD *P)
{
  _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx

  FlpUninitializeFlsServiceChains((__int64)P);
  if ( *((_BYTE *)P + 80) )
  {
    *(_QWORD *)(P[9] + 288LL) = 0LL;
  }
  FlpDereferenceInterface(P[9]);
  v2 = (_EX_RUNDOWN_REF_CACHE_AWARE *)P[7];
  if ( v2 )
  {
    ExFreeCacheAwareRundownProtection(v2);
  }
  PktMonClientComponentUnregister(P + 19);
  ExFreePoolWithTag(P, 0);
}
