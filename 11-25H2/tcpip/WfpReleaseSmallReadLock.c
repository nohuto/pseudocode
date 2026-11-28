/*
 * XREFs of WfpReleaseSmallReadLock @ 0x14006BEF8
 * Callers:
 *     WfpQueryForSingleProfile @ 0x14006BBB4 (WfpQueryForSingleProfile.c)
 *     WfpIpv4InterfaceChangeCallback @ 0x14006BE00 (WfpIpv4InterfaceChangeCallback.c)
 *     WfpQueryRealNextHopInterface @ 0x1400BCD84 (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseSmallReadLock(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rcx
  KIRQL v4; // cl

  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  v4 = *(_BYTE *)(a2 + 24);
  _InterlockedDecrement(&dword_14022EBC8);
  KeLowerIrql(v4);
}
