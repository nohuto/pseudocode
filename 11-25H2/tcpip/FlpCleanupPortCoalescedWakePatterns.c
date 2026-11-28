/*
 * XREFs of FlpCleanupPortCoalescedWakePatterns @ 0x1400FF9E4
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1400FD4DC (FlpOpenAdapterComplete.c)
 *     FlpDisableWakeup @ 0x1400FDD10 (FlpDisableWakeup.c)
 *     FlUnbindAdapter @ 0x14019A830 (FlUnbindAdapter.c)
 * Callees:
 *     FlpNdisRequest @ 0x1400FEFC0 (FlpNdisRequest.c)
 */

__int64 __fastcall FlpCleanupPortCoalescedWakePatterns(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 920) )
  {
    v3 = *(_DWORD *)(a1 + 920);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 920) = 0;
  }
  result = *(unsigned int *)(a1 + 924);
  if ( (_DWORD)result )
  {
    v3 = *(_DWORD *)(a1 + 924);
    result = FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 924) = 0;
  }
  return result;
}
