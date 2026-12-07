/*
 * XREFs of WheapLogIpmiSELEvent
 * Callers:
 *     WheaSelLogErrorPkt
 *     WheaSelLogEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     memset_0
 *     WheapHighIrqlLogSelEventHandlerAcquireLock
 */

void __fastcall WheapLogIpmiSELEvent(void *Src, size_t Size, int a3)
{
  unsigned int v4; // edi
  size_t v6; // r8

  v4 = Size;
  if ( (_DWORD)WheapHighIrqlLogSelHandler )
  {
    memset_0(&unk_140EF80D4, 0, 0xFECuLL);
    WheapSelBuffer = 1381192527;
    unk_140EF80C4 = 1;
    v6 = 4075LL;
    unk_140EF80CC = a3;
    if ( v4 + 21 <= 0x1000 )
    {
      v6 = v4;
    }
    unk_140EF80D0 = v6;
    unk_140EF80C8 = v6 + 20;
    memmove(&unk_140EF80D4, Src, v6);
    if ( WheapHighIrqlLogSelEventHandlerAcquireLock(0) )
    {
      if ( (_DWORD)WheapHighIrqlLogSelHandler )
      {
        guard_dispatch_icall_no_overrides(qword_140EF90F0, &WheapSelBuffer);
      }
      _InterlockedExchange((_DWORD *)&WheapHighIrqlLogSelHandler + 1, 0);
    }
  }
}
