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
  bool v3; // cf
  unsigned int v4; // edi
  unsigned __int16 FirstSetRightGroupMask; // ax
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int128 Destination; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  memset_0(a1 + 4, 0, 8LL * *a1);
  v3 = KeNumberNodes != 0;
  *a1 = 1;
  v4 = 0;
  if ( v3 )
  {
    do
    {
      Destination = 0LL;
      v8 = KeNodeBlock[v4];
      RtlCopyVolatileMemory(&Destination, (const volatile void *)(v8 + 16), 0x10uLL);
      while ( !(unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&Destination) )
      {
        FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)&Destination);
        _bittestandreset64((signed __int64 *)&Destination, FirstSetRightGroupMask);
        v6 = *(_QWORD *)(v8 + 8LL * FirstSetRightGroupMask + 32);
        KeAddGroupAffinityEx(a1, *(_WORD *)(v6 + 136), *(_QWORD *)(v6 + 72));
        if ( *(_QWORD *)(v6 + 72) )
        {
          v2 = 1;
        }
      }
      ++v4;
    }
    while ( v4 < (unsigned __int16)KeNumberNodes );
  }
  return v2;
}
