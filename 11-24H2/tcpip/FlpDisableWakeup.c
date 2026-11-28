/*
 * XREFs of FlpDisableWakeup @ 0x1400FDA70
 * Callers:
 *     FlSetInterface @ 0x14019A770 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1400FDB10 (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpDereferenceWolProviderInterface @ 0x1400FE5CC (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequest @ 0x1400FED20 (FlpNdisRequest.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1400FF744 (FlpCleanupPortCoalescedWakePatterns.c)
 */

__int64 __fastcall FlpDisableWakeup(__int64 a1)
{
  int v1; // eax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 312);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( *(_DWORD *)(a1 + 312) != 9 && *(_DWORD *)(a1 + 916) )
    {
      v4 = *(_DWORD *)(a1 + 916);
      FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v4, 4, 0LL);
      *(_DWORD *)(a1 + 916) = 0;
    }
    FlpCleanupPortCoalescedWakePatterns(a1);
    FlpCleanupL2UnicastWakePatterns(a1);
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
