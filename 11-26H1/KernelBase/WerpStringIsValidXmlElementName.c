/*
 * XREFs of WerpStringIsValidXmlElementName @ 0x1800A8550
 * Callers:
 *     WerpRegisterMetadata @ 0x1800A65FC (WerpRegisterMetadata.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WerpStringIsValidXmlElementName(wchar_t *String1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = -1LL;
  v3 = -1LL;
  do
    ++v3;
  while ( String1[v3] );
  if ( !(_DWORD)v3 || wcscspn(String1, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz_") )
    return 0LL;
  do
    ++v1;
  while ( String1[v1] );
  return wcsspn(String1, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_.") == v1
      && _wcsnicmp(String1, L"XML", 3uLL) != 0;
}
