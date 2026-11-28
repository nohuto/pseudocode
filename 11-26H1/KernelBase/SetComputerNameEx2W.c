/*
 * XREFs of SetComputerNameEx2W @ 0x180190220
 * Callers:
 *     SetComputerNameExA @ 0x180190320 (SetComputerNameExA.c)
 *     SetComputerNameExW @ 0x1801903B0 (SetComputerNameExW.c)
 * Callees:
 *     BaseSetDnsDomain @ 0x180191E0C (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180191EC0 (BaseSetDnsName.c)
 *     BaseSetNetbiosName @ 0x1801921C4 (BaseSetNetbiosName.c)
 *     BaseValidateDns @ 0x180192214 (BaseValidateDns.c)
 */

BOOL __stdcall SetComputerNameEx2W(COMPUTER_NAME_FORMAT NameType, DWORD Flags, LPCWSTR lpBuffer)
{
  BOOL v5; // edi
  unsigned int v7; // eax
  __int32 v8; // ebx
  __int32 v9; // ebx
  int v10; // eax

  if ( !lpBuffer )
    goto LABEL_5;
  if ( (Flags & 0xFFFFFFFE) != 0 )
    goto LABEL_5;
  v5 = 1;
  if ( (Flags & 1) != 0 && NameType != ComputerNamePhysicalDnsHostname )
    goto LABEL_5;
  v7 = wcslen(lpBuffer);
  if ( v7 )
  {
    if ( *lpBuffer == 32 || lpBuffer[v7 - 1] == 32 )
      goto LABEL_5;
  }
  if ( wcscspn(lpBuffer, asc_1802EC920) < v7 )
    goto LABEL_5;
  v8 = NameType - 4;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
    {
      if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
        return 0;
      v10 = BaseSetDnsName(lpBuffer);
      goto LABEL_17;
    }
    if ( v9 == 1 )
    {
      if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
        return 0;
      v10 = BaseSetDnsDomain(lpBuffer);
LABEL_17:
      if ( v10 )
        return v5;
      return 0;
    }
LABEL_5:
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  return BaseSetNetbiosName(lpBuffer);
}
