/*
 * XREFs of LocaleNameToLCID @ 0x1800C9070
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 */

LCID __stdcall LocaleNameToLCID(LPCWSTR lpName, DWORD dwFlags)
{
  __int64 NamedLocaleHashNode; // rax
  LCID *v4; // rdi
  LCID result; // eax
  HANDLE *CurrentNlsCache; // rax
  LCID v7; // ecx

  if ( (dwFlags & 0xF7FFFFFF) != 0
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(lpName, 0), (v4 = (LCID *)NamedLocaleHashNode) == 0LL) )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  else
  {
    if ( (dwFlags & 0x8000000) == 0 )
      v4 = *(LCID **)(NamedLocaleHashNode + 104);
    result = *v4;
    if ( ((*v4 - 3072) & 0xFFFFFBFF) == 0 )
    {
      CurrentNlsCache = GetCurrentNlsCache();
      v7 = 4096;
      if ( v4 == CurrentNlsCache[2] )
        return 3072;
      return v7;
    }
  }
  return result;
}
