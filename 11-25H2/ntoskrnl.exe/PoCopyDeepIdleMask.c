/*
 * XREFs of PoCopyDeepIdleMask
 * Callers:
 *     KeFlushQueuedDpcs
 *     KiForwardTick
 *     KiGetDeepIdleProcessors
 *     PpmCheckContinueExecution
 *     PpmIdleSelectStates
 *     PpmPostProcessMediaBuffering
 *     RtlUpdateSwapReference
 * Callees:
 *     __security_check_cookie
 *     KeAddGroupAffinityEx
 *     KeFindFirstSetRightGroupMask
 *     KeIsEmptyGroupMask
 *     memset_0
 *     RtlCopyVolatileMemory
 */

unsigned __int64 __fastcall PoCopyDeepIdleMask(unsigned __int16 *a1)
{
  unsigned __int64 result; // rax
  unsigned int i; // ebx
  unsigned __int16 FirstSetRightGroupMask; // ax
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int128 Destination; // [rsp+28h] [rbp-20h] BYREF

  result = (unsigned __int64)memset_0(a1 + 4, 0, 8LL * *a1);
  *a1 = 1;
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    Destination = 0LL;
    v5 = *((_QWORD *)&KeNodeBlock + i);
    RtlCopyVolatileMemory(&Destination, (const volatile void *)(v5 + 16), 0x10uLL);
    while ( !(unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&Destination) )
    {
      FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)&Destination);
      _bittestandreset64((signed __int64 *)&Destination, FirstSetRightGroupMask);
      KeAddGroupAffinityEx(
        a1,
        *(_WORD *)(*(_QWORD *)(v5 + 8LL * FirstSetRightGroupMask + 32) + 136LL),
        *(_QWORD *)(*(_QWORD *)(v5 + 8LL * FirstSetRightGroupMask + 32) + 64LL));
    }
    result = (unsigned __int16)KeNumberNodes;
  }
  return result;
}
