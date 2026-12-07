/*
 * XREFs of RaidGetStorageAdapterCryptoProperty
 * Callers:
 *     RaidAdapterStorageQueryPropertyIoctl
 * Callees:
 *     RaidConvertCryptoCapabilitiesToExternal
 */

__int64 __fastcall RaidGetStorageAdapterCryptoProperty(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  unsigned __int16 *v5; // r8

  *a3 = 0LL;
  v5 = *(unsigned __int16 **)(a1 + 5616);
  if ( v5 && a4 )
  {
    return RaidConvertCryptoCapabilitiesToExternal(a2, a3, v5, 1);
  }
  else
  {
    return 3221225488LL;
  }
}
