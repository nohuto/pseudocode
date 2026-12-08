/*
 * XREFs of IoClearAdapterCryptoEngineExtension
 * Callers:
 *     <none>
 * Callees:
 *     IopAllocateIrpExtension
 *     IopFreeIrpExtension
 *     IopIrpHasExtensionType
 */

__int64 __fastcall IoClearAdapterCryptoEngineExtension(__int64 a1)
{
  int v2; // edx
  _WORD *IrpExtension; // rax

  if ( !IopIrpHasExtensionType((PIRP)a1, 7u) )
  {
    return 3221226021LL;
  }
  IrpExtension = IopAllocateIrpExtension((PIRP)a1, v2);
  if ( !IrpExtension )
  {
    return 3221226021LL;
  }
  *(_OWORD *)(IrpExtension + 20) = 0LL;
  IopFreeIrpExtension(a1, 7, 0);
  return 0LL;
}
