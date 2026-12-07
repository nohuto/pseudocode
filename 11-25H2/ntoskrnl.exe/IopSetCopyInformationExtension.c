/*
 * XREFs of IopSetCopyInformationExtension
 * Callers:
 *     IopAllocateAndPopulateWriteIrp
 *     IopReadFile
 * Callees:
 *     IopAllocateIrpExtension
 */

__int64 __fastcall IopSetCopyInformationExtension(__int64 a1, _OWORD *a2)
{
  _WORD *IrpExtension; // rax

  IrpExtension = IopAllocateIrpExtension(a1, 9);
  if ( !IrpExtension )
  {
    return 3221225626LL;
  }
  *((_OWORD *)IrpExtension + 4) = *a2;
  return 0LL;
}
