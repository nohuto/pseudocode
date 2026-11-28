/*
 * XREFs of IppStopForwarding @ 0x140178658
 * Callers:
 *     IppUpdateInterface @ 0x140103838 (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppSetFLForwardingState @ 0x14012F100 (IppSetFLForwardingState.c)
 */

char __fastcall IppStopForwarding(__int64 a1, __int64 a2, int a3)
{
  char result; // al
  __int64 v5; // rdi
  unsigned int v6; // r8d
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx

  result = *(_BYTE *)(a1 + 392);
  v5 = *(_QWORD *)a1;
  if ( (result & 0x10) != 0 )
  {
    *(_BYTE *)(a1 + 392) = result & 0xEF;
    IppInvalidateDestinationCache(v5, a2, a3);
    v6 = 1;
    *(_DWORD *)(v5 + 140) = 1;
    v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v8 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
    if ( (_DWORD)v8 != -1 )
      v6 = v8 + 1;
    IppTimerUpdateNextExpirationTick(v8, v6);
    return IppSetFLForwardingState(a1, 0);
  }
  return result;
}
