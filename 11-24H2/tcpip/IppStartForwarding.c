/*
 * XREFs of IppStartForwarding @ 0x14012F060
 * Callers:
 *     IppUpdateInterface @ 0x140103838 (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppSetFLForwardingState @ 0x14012F100 (IppSetFLForwardingState.c)
 */

char __fastcall IppStartForwarding(__int64 a1, __int64 a2, int a3)
{
  char result; // al
  __int64 v5; // rdi
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx

  result = *(_BYTE *)(a1 + 392);
  v5 = *(_QWORD *)a1;
  if ( (result & 0x10) == 0 )
  {
    *(_BYTE *)(a1 + 392) = result | 0x10;
    IppInvalidateDestinationCache(v5, a2, a3);
    *(_DWORD *)(v5 + 140) = 1;
    v6 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v7 = v6 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v6) >> 1);
    v8 = 1;
    v9 = v7 >> 8;
    if ( (_DWORD)v9 != -1 )
      v8 = v9 + 1;
    IppTimerUpdateNextExpirationTick(v9, v8);
    LOBYTE(v10) = 1;
    return IppSetFLForwardingState(a1, v10);
  }
  return result;
}
