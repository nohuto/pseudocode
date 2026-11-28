/*
 * XREFs of IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x140044328
 * Callers:
 *     IppEphemeralLoopbackAddressSetTimeout @ 0x140045540 (IppEphemeralLoopbackAddressSetTimeout.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x140097468 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1400B6634 (RtlUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppEphemeralLoopbackAddressSetStartOrContinueTimer(_DWORD *a1, int a2)
{
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int v6; // r10d
  int v7; // r11d

  if ( a1[12] < 0x1Eu )
  {
    if ( a1[8] )
    {
      v3 = (unsigned int)(a2 + 60);
      if ( !(_DWORD)v3 )
        v3 = 1LL;
    }
    else
    {
      v3 = 0LL;
    }
  }
  else
  {
    v3 = 1LL;
    a1[13] |= 1u;
    if ( a2 != -1 )
      v3 = (unsigned int)(a2 + 1);
  }
  result = RtlUpdateNextExpirationTick(a1 + 10, v3);
  if ( (_BYTE)result )
  {
    if ( v7 )
      return IppTimerUpdateNextExpirationTick(v6, v5);
  }
  return result;
}
