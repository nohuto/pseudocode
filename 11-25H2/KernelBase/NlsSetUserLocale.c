/*
 * XREFs of NlsSetUserLocale @ 0x1801242AC
 * Callers:
 *     NlsUpdateLocale @ 0x1800B5950 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     SetUserInfo @ 0x18005748C (SetUserInfo.c)
 */

__int64 __fastcall NlsSetUserLocale(const WCHAR *a1, __int64 **a2)
{
  __int64 NamedLocaleHashNode; // rax
  __int64 *v4; // rbx
  HANDLE *CurrentNlsCache; // rax
  __int64 v6; // rdx
  __int64 v7; // r8

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  v4 = (__int64 *)NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (*(_BYTE *)(NamedLocaleHashNode + 76) & 0x10) != 0 )
    return 123LL;
  CurrentNlsCache = GetCurrentNlsCache();
  if ( !CurrentNlsCache[2] || CurrentNlsCache[2] != v4 )
  {
    v6 = v4[4];
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(v6 + 2 * v7) );
    SetUserInfo((__int64)L"LocaleName", v6, v7 + 1);
  }
  *a2 = v4;
  return 0LL;
}
