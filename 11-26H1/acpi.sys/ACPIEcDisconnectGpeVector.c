/*
 * XREFs of ACPIEcDisconnectGpeVector
 * Callers:
 *     ACPIEcDisconnectInterrupt
 *     ACPIEcInitOpRegionHandler
 * Callees:
 *     ACPIVectorDisconnect
 */

__int64 __fastcall ACPIEcDisconnectGpeVector(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *(void **)(a1 + 72);
  if ( !v2 )
  {
    return 0LL;
  }
  result = ACPIVectorDisconnect(v2);
  *(_QWORD *)(a1 + 72) = 0LL;
  return result;
}
