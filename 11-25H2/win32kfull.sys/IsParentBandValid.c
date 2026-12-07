/*
 * XREFs of IsParentBandValid
 * Callers:
 *     xxxSetWindowData
 * Callees:
 *     IsTopLevelParent
 */

__int64 __fastcall IsParentBandValid(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // eax

  LOBYTE(v2) = IsTopLevelParent(a2);
  if ( v2 )
  {
    return 1LL;
  }
  v6 = *(_QWORD *)(v3 + 40);
  if ( (*(_BYTE *)(v6 + 233) & 8) != 0 )
  {
    return 1LL;
  }
  v7 = *(_QWORD *)(v4 + 40);
  v8 = *(_DWORD *)(v7 + 236);
  if ( *(_DWORD *)(v6 + 236) != v8 )
  {
    return 0LL;
  }
  LOBYTE(v8) = ~*(_BYTE *)(v7 + 232);
  return ((*(unsigned __int8 *)(v6 + 232) ^ v8) >> 6) & 1;
}
