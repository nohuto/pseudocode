/*
 * XREFs of CmpFindRedirectedDriverServiceStateNode
 * Callers:
 *     CmpFindDrivers
 * Callees:
 *     CmpGetKnownHivePathNode
 *     CmpGetStateSepKeysRedirectionPathValue
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpFindRedirectedDriverServiceStateNode(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        ULONG_PTR a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned __int64 *a6,
        _DWORD *a7)
{
  char result; // al
  bool KnownHivePathNode; // di
  unsigned int v13[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v14; // [rsp+48h] [rbp-20h] BYREF

  v13[0] = -1;
  v14 = 0LL;
  v13[1] = 0;
  result = CmpGetStateSepKeysRedirectionPathValue(BugCheckParameter3, a2, a3, (__int64)&v14, v13);
  if ( result )
  {
    KnownHivePathNode = CmpGetKnownHivePathNode(BugCheckParameter3, a2, a3, a4, (__int64)&v14, a5, a6, a7);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v13);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v13);
    }
    return KnownHivePathNode;
  }
  return result;
}
