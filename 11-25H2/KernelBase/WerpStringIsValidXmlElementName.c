/*
 * XREFs of WerpStringIsValidXmlElementName @ 0x18008BD20
 * Callers:
 *     WerpRegisterMetadata @ 0x18008A0A8 (WerpRegisterMetadata.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WerpStringIsValidXmlElementName(wchar_t *String1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  unsigned int v4; // ebx
  size_t v5; // rax

  v1 = -1LL;
  v3 = -1LL;
  v4 = 0;
  do
    ++v3;
  while ( String1[v3] );
  if ( !(_DWORD)v3 )
    return 0LL;
  if ( wcscspn(String1, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz_") )
    return 0LL;
  v5 = wcsspn(String1, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_.");
  do
    ++v1;
  while ( String1[v1] );
  if ( v5 != v1 )
    return 0LL;
  LOBYTE(v4) = _wcsnicmp(String1, L"XML", 3uLL) != 0;
  return v4;
}
