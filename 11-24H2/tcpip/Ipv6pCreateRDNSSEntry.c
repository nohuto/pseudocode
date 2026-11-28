/*
 * XREFs of Ipv6pCreateRDNSSEntry @ 0x140195650
 * Callers:
 *     Ipv6pUpdateRDNSS @ 0x14009DBFC (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtInitializeTimer @ 0x140047540 (TtInitializeTimer.c)
 */

__int64 __fastcall Ipv6pCreateRDNSSEntry(_OWORD *a1, _OWORD *a2, int a3, int a4)
{
  __int64 Pool2; // rax
  __int64 v9; // r8
  __int64 v10; // rbx

  Pool2 = ExAllocatePool2(64LL, 88LL, 1869762633LL);
  v10 = Pool2;
  if ( Pool2 )
  {
    *(_BYTE *)(Pool2 + 64) = 25;
    *(_DWORD *)(Pool2 + 16) = a3;
    *(_DWORD *)(Pool2 + 20) = a4;
    TtInitializeTimer(Pool2 + 24);
    *(_OWORD *)(v10 + 48) = *a2;
    *(_OWORD *)(v10 + 72) = *a1;
  }
  else if ( byte_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v9,
      L"RDNSS entry (IPNG)");
  }
  return v10;
}
