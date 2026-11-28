/*
 * XREFs of BaseSetDnsName @ 0x180191EC0
 * Callers:
 *     SetComputerNameEx2W @ 0x180190220 (SetComputerNameEx2W.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     DnsHostnameToComputerNameExW @ 0x18018FFF0 (DnsHostnameToComputerNameExW.c)
 *     BaseSetNameInReg @ 0x18019203C (BaseSetNameInReg.c)
 *     BaseSetNetbiosName @ 0x1801921C4 (BaseSetNetbiosName.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall BaseSetDnsName(PCWSTR SourceString, int a2)
{
  HMODULE Library; // rax
  HMODULE v5; // rbx
  DNS_STATUS (__stdcall *DnsValidateName_W)(PCWSTR, DNS_NAME_FORMAT); // rax
  int v7; // esi
  int LastNtStatus; // eax
  DWORD nSize; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING v11; // [rsp+28h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  WCHAR ComputerName[8]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v14; // [rsp+58h] [rbp-18h]

  v11 = 0LL;
  DestinationString = 0LL;
  Library = LoadLibraryExW(L"DNSAPI.DLL", 0LL, 0);
  v5 = Library;
  if ( !Library )
    return 0LL;
  DnsValidateName_W = (DNS_STATUS (__stdcall *)(PCWSTR, DNS_NAME_FORMAT))GetProcAddress(Library, "DnsValidateName_W");
  if ( !DnsValidateName_W )
  {
    FreeLibrary(v5);
    return 0LL;
  }
  v7 = ((__int64 (__fastcall *)(PCWSTR, __int64))DnsValidateName_W)(SourceString, 3LL);
  FreeLibrary(v5);
  if ( v7 && v7 != 9556 )
  {
    LastNtStatus = -1073741811;
LABEL_7:
    BaseSetLastNTError(LastNtStatus);
    return 0LL;
  }
  LastNtStatus = BaseSetNameInReg(
                   L"DnscacheTcpipParameters",
                   L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                   L"NV Hostname",
                   SourceString);
  if ( LastNtStatus < 0 )
    goto LABEL_7;
  nSize = 16;
  *(_OWORD *)ComputerName = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    if ( DnsHostnameToComputerNameExW(SourceString, ComputerName, &nSize) )
      return (unsigned int)BaseSetNetbiosName(ComputerName) != 0;
    LastNtStatus = RtlGetLastNtStatus();
  }
  else
  {
    *(_DWORD *)&v11.Length = 0x200000;
    v11.Buffer = ComputerName;
    RtlInitUnicodeString(&DestinationString, SourceString);
    LastNtStatus = RtlDnsHostNameToComputerName(&v11, &DestinationString, 0);
  }
  if ( LastNtStatus < 0 )
    goto LABEL_7;
  return (unsigned int)BaseSetNetbiosName(ComputerName) != 0;
}
