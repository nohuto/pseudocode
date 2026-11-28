/*
 * XREFs of NlsClearUserOverrides @ 0x18008DB68
 * Callers:
 *     NlsUpdateLocale @ 0x18008D9E0 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 *     NlsSetSingleOverride @ 0x18008E828 (NlsSetSingleOverride.c)
 *     NlsClearAndSpinCache @ 0x18008F380 (NlsClearAndSpinCache.c)
 *     DeleteRegValue @ 0x180128F40 (DeleteRegValue.c)
 */

__int64 NlsClearUserOverrides()
{
  __int64 result; // rax
  __int64 NamedLocaleHashNode; // rax
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  HANDLE *CurrentNlsCache; // rax
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  Handle = 0LL;
  result = OpenRegistryInternationalKey(&Handle, 0x2001Fu);
  if ( (_DWORD)result )
  {
    DeleteRegValue(Handle);
    NamedLocaleHashNode = GetNamedLocaleHashNode(0LL, 0LL);
    v2 = NamedLocaleHashNode;
    if ( NamedLocaleHashNode )
    {
      NlsSetSingleOverride(NamedLocaleHashNode, 4105LL);
      NlsSetSingleOverride(v2, 40LL);
      NlsSetSingleOverride(v2, 41LL);
      NlsSetSingleOverride(v2, 4099LL);
      NlsSetSingleOverride(v2, 31LL);
      NlsSetSingleOverride(v2, 32LL);
      NlsSetSingleOverride(v2, 4102LL);
      NlsSetSingleOverride(v2, 20LL);
      NlsSetSingleOverride(v2, 27LL);
      NlsSetSingleOverride(v2, 28LL);
      NlsSetSingleOverride(v2, 25LL);
      NlsSetSingleOverride(v2, 14LL);
      NlsSetSingleOverride(v2, 22LL);
      NlsSetSingleOverride(v2, 15LL);
      NlsSetSingleOverride(v2, 23LL);
      NlsSetSingleOverride(v2, 12LL);
      NlsSetSingleOverride(v2, 17LL);
      NlsSetSingleOverride(v2, 18LL);
      NlsSetSingleOverride(v2, 4112LL);
      NlsSetSingleOverride(v2, 19LL);
      NlsSetSingleOverride(v2, 4116LL);
      NlsSetSingleOverride(v2, 13LL);
      NlsSetSingleOverride(v2, 4108LL);
      NlsSetSingleOverride(v2, 4109LL);
      NlsSetSingleOverride(v2, 16LL);
      NlsSetSingleOverride(v2, 24LL);
      NlsSetSingleOverride(v2, 80LL);
      NlsSetSingleOverride(v2, 81LL);
      NlsSetSingleOverride(v2, 4106LL);
      NlsSetSingleOverride(v2, 121LL);
      NlsSetSingleOverride(v2, 1073741827LL);
      NlsSetSingleOverride(v2, 1073741829LL);
    }
    DeleteRegValue(Handle);
    NtClose(Handle);
    CurrentNlsCache = GetCurrentNlsCache(v4, v3);
    NlsClearAndSpinCache(CurrentNlsCache);
    return 1LL;
  }
  return result;
}
