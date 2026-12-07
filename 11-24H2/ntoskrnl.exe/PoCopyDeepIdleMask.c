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
  bool v3; // cf
  unsigned int v4; // ebx
  unsigned __int16 FirstSetRightGroupMask; // ax
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int128 Destination; // [rsp+28h] [rbp-20h] BYREF

  result = (unsigned __int64)memset_0(a1 + 4, 0, 8LL * *a1);
  v3 = KeNumberNodes != 0;
  v4 = 0;
  *a1 = 1;
  if ( v3 )
  {
    do
    {
      Destination = 0LL;
      v6 = KeNodeBlock[v4];
      RtlCopyVolatileMemory(&Destination, (const volatile void *)(v6 + 16), 0x10uLL);
      while ( !(unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&Destination) )
      {
        FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)&Destination);
        _bittestandreset64((signed __int64 *)&Destination, FirstSetRightGroupMask);
        KeAddGroupAffinityEx(
          a1,
          *(_WORD *)(*(_QWORD *)(v6 + 8LL * FirstSetRightGroupMask + 32) + 136LL),
          *(_QWORD *)(*(_QWORD *)(v6 + 8LL * FirstSetRightGroupMask + 32) + 64LL));
      }
      result = (unsigned __int16)KeNumberNodes;
      ++v4;
    }
    while ( v4 < (unsigned __int16)KeNumberNodes );
  }
  return result;
}
