/*
 * XREFs of ?IsIconHeaderProperty@@YAHPEBG@Z @ 0x18051799C
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180517CA0 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1805181D0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsIconHeaderProperty(LPCWSTR pszStr2)
{
  int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // rax

  v2 = StrCmpNICW(L"CLSID\\{", pszStr2, 7);
  v3 = 0;
  if ( !v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( pszStr2[v4] );
    if ( (unsigned int)v4 > 0x2E )
      return 1;
  }
  return v3;
}
