/*
 * XREFs of BaseSetNetbiosName @ 0x18019347C
 * Callers:
 *     SetComputerNameEx2W @ 0x180191610 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x180193174 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x1801932FC (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x180193758 (BaseValidateNetbiosName.c)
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
