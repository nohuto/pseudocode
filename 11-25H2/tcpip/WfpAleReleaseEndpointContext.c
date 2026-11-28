/*
 * XREFs of WfpAleReleaseEndpointContext @ 0x14003F900
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleReleaseEndpointContext(__int64 a1)
{
  __int64 v2; // rax

  if ( gAleDebugEnabled )
  {
    v2 = *(_QWORD *)(a1 + 152);
    if ( v2 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 60));
  }
  return WfpAleDecrementWaitRef(a1 + 128);
}
