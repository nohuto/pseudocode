/*
 * XREFs of IppStopLinkLocalAddressConfiguration @ 0x140098AA0
 * Callers:
 *     IppDadComplete @ 0x140097134 (IppDadComplete.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 *     IppNotifyLinkLocalAddressChange @ 0x140123AEC (IppNotifyLinkLocalAddressChange.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall IppStopLinkLocalAddressConfiguration(__int64 a1)
{
  int v2; // ecx
  PVOID *v3; // rax
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a1 + 528) - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return;
  }
  else
  {
    *(_DWORD *)(a1 + 536) = 0;
  }
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v4);
    if ( !v3 )
      break;
    if ( *((_BYTE *)v3 - 12) == 36 )
      IppRemoveLocalAddressUnderLock(v3 - 9, 0LL);
  }
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
  {
    *(_OWORD *)(a1 + 540) = 0LL;
    IppNotifyLinkLocalAddressChange(a1);
  }
}
