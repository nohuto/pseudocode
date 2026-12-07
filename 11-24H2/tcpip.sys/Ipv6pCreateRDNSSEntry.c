/*
 * XREFs of Ipv6pCreateRDNSSEntry
 * Callers:
 *     Ipv6pUpdateRDNSS
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     TtInitializeTimer
 */

_BYTE *__fastcall Ipv6pCreateRDNSSEntry(_OWORD *a1, _OWORD *a2, int a3, int a4)
{
  _BYTE *Pool2; // rax
  __int64 v9; // r8
  _BYTE *v10; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'orPI');
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2[64] = 25;
    *((_DWORD *)Pool2 + 4) = a3;
    *((_DWORD *)Pool2 + 5) = a4;
    TtInitializeTimer((__int64)(Pool2 + 24));
    *((_OWORD *)v10 + 3) = *a2;
    *(_OWORD *)(v10 + 72) = *a1;
  }
  else if ( unk_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, L"RDNSS entry (IPNG)");
  }
  return v10;
}
