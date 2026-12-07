/*
 * XREFs of _EdpIsExcludedPath
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption
 * Callees:
 *     __security_check_cookie
 */

char __fastcall EdpIsExcludedPath(const WCHAR *a1)
{
  unsigned int v1; // ebx
  LPCWSTR *v2; // rdi
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp-18h] BYREF

  ppszRootEnd = 0LL;
  if ( PathCchSkipRoot(a1, &ppszRootEnd) >= 0 )
  {
    v1 = 0;
    v2 = (LPCWSTR *)off_180659550;
    while ( v1 < 0xA )
    {
      if ( !FindStringOrdinal(0x100000u, ppszRootEnd, -1, *v2, -1, 1) )
      {
        return 1;
      }
      ++v1;
      ++v2;
    }
  }
  return 0;
}
