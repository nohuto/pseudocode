/*
 * XREFs of ?_HashStringToDWORD@@YAKPEBG@Z
 * Callers:
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _HashStringToDWORD(BYTE *a1)
{
  __int64 v1; // rdx
  unsigned int pbHash; // [rsp+38h] [rbp+10h] BYREF

  pbHash = 0;
  v1 = -1LL;
  do
  {
    ++v1;
  }
  while ( *(_WORD *)&a1[2 * v1] );
  HashData(a1, 2 * v1, (BYTE *)&pbHash, 4u);
  return pbHash;
}
