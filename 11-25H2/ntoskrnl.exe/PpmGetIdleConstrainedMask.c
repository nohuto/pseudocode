/*
 * XREFs of PpmGetIdleConstrainedMask
 * Callers:
 *     PoExecuteIdleCheck
 *     PpmEstimateIdleDuration
 * Callees:
 *     __security_check_cookie
 *     KeAddGroupAffinityEx
 *     KeFindFirstSetRightGroupMask
 *     KeIsEmptyGroupMask
 *     memset_0
 *     RtlCopyVolatileMemory
 */

char __fastcall PpmGetIdleConstrainedMask(unsigned __int16 *a1)
{
  char v2; // si
  unsigned int v3; // edi
  unsigned __int16 FirstSetRightGroupMask; // ax
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-38h]
  __int128 Destination; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  memset_0(a1 + 4, 0, 8LL * *a1);
  v3 = 0;
  for ( *a1 = 1; v3 < (unsigned __int16)KeNumberNodes; ++v3 )
  {
    Destination = 0LL;
    v7 = *((_QWORD *)&KeNodeBlock + v3);
    RtlCopyVolatileMemory(&Destination, (const volatile void *)(v7 + 16), 0x10uLL);
    while ( !(unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&Destination) )
    {
      FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)&Destination);
      _bittestandreset64((signed __int64 *)&Destination, FirstSetRightGroupMask);
      v5 = *(_QWORD *)(v7 + 8LL * FirstSetRightGroupMask + 32);
      KeAddGroupAffinityEx(a1, *(_WORD *)(v5 + 136), *(_QWORD *)(v5 + 72));
      if ( *(_QWORD *)(v5 + 72) )
      {
        v2 = 1;
      }
    }
  }
  return v2;
}
