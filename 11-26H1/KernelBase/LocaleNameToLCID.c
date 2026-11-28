/*
 * XREFs of LocaleNameToLCID @ 0x1800CAE40
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 */

LCID __stdcall LocaleNameToLCID(LPCWSTR lpName, DWORD dwFlags)
{
  __int64 NamedLocaleHashNode; // rax
  __int64 v4; // rdx
  LCID *v5; // rdi
  LCID result; // eax
  __int64 v7; // rcx
  HANDLE *CurrentNlsCache; // rax
  LCID v9; // ecx

  if ( (dwFlags & 0xF7FFFFFF) != 0
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(lpName, 0LL), (v5 = (LCID *)NamedLocaleHashNode) == 0LL) )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  else
  {
    if ( (dwFlags & 0x8000000) == 0 )
      v5 = *(LCID **)(NamedLocaleHashNode + 104);
    result = *v5;
    v7 = *v5 - 3072;
    if ( (v7 & 0xFFFFFBFF) == 0 )
    {
      CurrentNlsCache = GetCurrentNlsCache(v7, v4);
      v9 = 4096;
      if ( v5 == CurrentNlsCache[2] )
        return 3072;
      return v9;
    }
  }
  return result;
}
