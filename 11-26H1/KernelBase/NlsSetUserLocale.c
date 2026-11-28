/*
 * XREFs of NlsSetUserLocale @ 0x180128870
 * Callers:
 *     NlsUpdateLocale @ 0x18008D9E0 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     SetUserInfo @ 0x18008F344 (SetUserInfo.c)
 */

__int64 __fastcall NlsSetUserLocale(_WORD *a1, __int64 **a2)
{
  __int64 NamedLocaleHashNode; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rbx
  HANDLE *CurrentNlsCache; // rax
  __int64 v8; // rdx
  __int64 v9; // r8

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0LL);
  v6 = (__int64 *)NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (*(_BYTE *)(NamedLocaleHashNode + 76) & 0x10) != 0 )
    return 123LL;
  CurrentNlsCache = GetCurrentNlsCache(v5, v4);
  if ( !CurrentNlsCache[2] || CurrentNlsCache[2] != v6 )
  {
    v8 = v6[4];
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(v8 + 2 * v9) );
    SetUserInfo((__int64)L"LocaleName", v8, v9 + 1);
  }
  *a2 = v6;
  return 0LL;
}
