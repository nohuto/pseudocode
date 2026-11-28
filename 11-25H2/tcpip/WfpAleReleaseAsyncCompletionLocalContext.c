/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x14012F500
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 */

void __fastcall WfpAleReleaseAsyncCompletionLocalContext(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
    IppDereferenceLocalAddress(a2);
  if ( a1 )
    WfpAleDereferenceEndpoint(a1, 12);
  if ( a3 )
    _InterlockedDecrement(&gAleASyncCount);
}
