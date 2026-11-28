/*
 * XREFs of BaseSetNetbiosName @ 0x1801921C4
 * Callers:
 *     SetComputerNameEx2W @ 0x180190220 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x180191EC0 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x18019203C (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x180192478 (BaseValidateNetbiosName.c)
 */

__int64 __fastcall BaseSetNetbiosName(wchar_t *a1)
{
  int v3; // eax

  if ( !(unsigned int)BaseValidateNetbiosName(a1) )
    return 0LL;
  v3 = BaseSetNameInReg(
         0LL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
         L"ComputerName",
         a1);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0LL;
  }
  return 1LL;
}
