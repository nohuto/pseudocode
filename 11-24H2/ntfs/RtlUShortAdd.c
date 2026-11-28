/*
 * XREFs of RtlUShortAdd @ 0x1400538F8
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x14003397C (SrpCreateEnterpriseContext.c)
 *     DplWrapProtect @ 0x140057D94 (DplWrapProtect.c)
 *     FsLibCopyUnicodeStringFromCountedString @ 0x14012EBCC (FsLibCopyUnicodeStringFromCountedString.c)
 *     TxfCreateTxfVscb @ 0x14018CBE0 (TxfCreateTxfVscb.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUShortAdd(USHORT usAugend, USHORT usAddend, USHORT *pusResult)
{
  bool v3; // cf
  USHORT v4; // dx

  v3 = (unsigned __int16)(usAddend + usAugend) < usAugend;
  if ( (unsigned __int16)(usAddend + usAugend) < usAugend )
    v4 = -1;
  else
    v4 = usAddend + usAugend;
  *pusResult = v4;
  return v3 ? 0xC0000095 : 0;
}
