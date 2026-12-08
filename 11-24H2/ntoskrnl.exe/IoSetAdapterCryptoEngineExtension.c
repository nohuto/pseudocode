/*
 * XREFs of IoSetAdapterCryptoEngineExtension
 * Callers:
 *     <none>
 * Callees:
 *     IopAllocateIrpExtension
 *     IopIrpHasValidCombinationOfExtensionTypes
 */

__int64 __fastcall IoSetAdapterCryptoEngineExtension(__int64 a1, _OWORD *a2)
{
  IRP *v3; // r11
  _WORD *IrpExtension; // rax

  if ( !IopIrpHasValidCombinationOfExtensionTypes((IRP *)a1, 7) )
  {
    return 3221225659LL;
  }
  IrpExtension = IopAllocateIrpExtension(v3, 7);
  if ( !IrpExtension )
  {
    return 3221225626LL;
  }
  *(_OWORD *)(IrpExtension + 20) = *a2;
  return 0LL;
}
