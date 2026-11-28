/*
 * XREFs of BaseValidateFQDnsName @ 0x1801923D8
 * Callers:
 *     BaseValidateDns @ 0x180192214 (BaseValidateDns.c)
 * Callees:
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BaseValidateFQDnsName(__int64 a1)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  ULONG v4; // ecx
  DNS_STATUS (__stdcall *DnsValidateName_W)(PCWSTR, DNS_NAME_FORMAT); // rax
  int v7; // edi

  Library = LoadLibraryExW(L"DNSAPI.DLL", 0LL, 0);
  v3 = Library;
  if ( !Library )
  {
    v4 = 1157;
LABEL_3:
    RtlSetLastWin32Error(v4);
    return 0LL;
  }
  DnsValidateName_W = (DNS_STATUS (__stdcall *)(PCWSTR, DNS_NAME_FORMAT))GetProcAddress(Library, "DnsValidateName_W");
  if ( !DnsValidateName_W )
  {
    FreeLibrary(v3);
    v4 = 1154;
    goto LABEL_3;
  }
  v7 = ((__int64 (__fastcall *)(__int64, __int64))DnsValidateName_W)(a1, 2LL);
  FreeLibrary(v3);
  if ( v7 && v7 != 9556 )
  {
    v4 = 87;
    goto LABEL_3;
  }
  return 1LL;
}
