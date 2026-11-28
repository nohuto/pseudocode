/*
 * XREFs of IppRestartLinkLocalAddressConfiguration @ 0x14009A000
 * Callers:
 *     IppReconnectAddresses @ 0x140099A24 (IppReconnectAddresses.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D7AC (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x14017CC34 (IppDadFailed.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppRestartLinkLocalAddressConfiguration(__int64 a1)
{
  int v1; // edx
  unsigned __int64 v2; // r8
  bool v3; // zf
  unsigned int v4; // edx

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 12LL) != 24 && *(_DWORD *)(a1 + 528) == 1 )
  {
    v1 = *(_DWORD *)(a1 + 532);
    v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v3 = (_DWORD)v2 + v1 == 0;
    v4 = v2 + v1;
    *(_DWORD *)(a1 + 536) = v4;
    if ( v3 )
    {
      *(_DWORD *)(a1 + 536) = 1;
      v4 = 1;
    }
    IppTimerUpdateNextExpirationTick(v2, v4);
  }
}
