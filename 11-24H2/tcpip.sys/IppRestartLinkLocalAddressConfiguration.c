/*
 * XREFs of IppRestartLinkLocalAddressConfiguration
 * Callers:
 *     IppDadFailed
 *     IppReconnectAddresses
 *     IppRemoveLocalAddressUnderLock
 * Callees:
 *     IppTimerUpdateNextExpirationTick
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
    v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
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
