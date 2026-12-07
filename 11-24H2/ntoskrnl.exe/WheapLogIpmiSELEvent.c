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
    memset_0(&unk_140EF90B4, 0, 0xFECuLL);
    WheapSelBuffer = 1381192527;
    dword_140EF90A4 = 1;
    v6 = 4075LL;
    dword_140EF90AC = a3;
    if ( v4 + 21 <= 0x1000 )
    {
      v6 = v4;
    }
    dword_140EF90B0 = v6;
    dword_140EF90A8 = v6 + 20;
    memmove(&unk_140EF90B4, Src, v6);
    if ( WheapHighIrqlLogSelEventHandlerAcquireLock(0) )
    {
      if ( (_DWORD)WheapHighIrqlLogSelHandler )
      {
        guard_dispatch_icall_no_overrides(qword_140EFA0B0);
      }
      _InterlockedExchange((_DWORD *)&WheapHighIrqlLogSelHandler + 1, 0);
    }
  }
}
