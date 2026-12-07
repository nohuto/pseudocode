/*
 * XREFs of IoGetAdapterCryptoEngineExtension
 * Callers:
 *     <none>
 * Callees:
 *     IopIrpHasExtensionType
 */

__int64 __fastcall IoGetAdapterCryptoEngineExtension(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _QWORD *v3; // r9

  if ( !IopIrpHasExtensionType(a1, 7u, a1, a2) )
  {
    return 3221226021LL;
  }
  *v3 = *(_QWORD *)(v2 + 200) + 40LL;
  return 0LL;
}
