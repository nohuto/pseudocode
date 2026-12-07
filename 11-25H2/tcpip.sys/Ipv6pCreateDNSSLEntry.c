/*
 * XREFs of Ipv6pCreateDNSSLEntry
 * Callers:
 *     Ipv6pUpdateDNSSL
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     strnlen_s
 *     TtInitializeTimer
 */

_BYTE *__fastcall Ipv6pCreateDNSSLEntry(char *Src, _OWORD *a2, int a3, int a4)
{
  _BYTE *Pool2; // rax
  __int64 v9; // r8
  _BYTE *v10; // rbx

  if ( (strnlen_s(Src, (size_t)a2) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x148uLL, 'orPI');
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2[64] = 31;
    *((_DWORD *)Pool2 + 4) = a3;
    *((_DWORD *)Pool2 + 5) = a4;
    TtInitializeTimer((__int64)(Pool2 + 24));
    *((_OWORD *)v10 + 3) = *a2;
    strcpy_s(v10 + 72, 0x100uLL, Src);
  }
  else if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, L"DNSSL entry (IPNG)");
  }
  return v10;
}
