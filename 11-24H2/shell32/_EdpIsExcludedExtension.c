/*
 * XREFs of _EdpIsExcludedExtension @ 0x1804B7F20
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption @ 0x1804B7DEC (EdpIsExcludedFromAutomaticEncryption.c)
 * Callees:
 *     <none>
 */

char __fastcall EdpIsExcludedExtension(const WCHAR *a1)
{
  int v1; // ebx
  const WCHAR *ExtensionW; // rbp
  int v3; // edi
  __int64 v4; // rsi
  int v5; // eax

  v1 = 0;
  ExtensionW = PathFindExtensionW(a1);
  if ( ExtensionW )
  {
    v3 = 79;
    while ( v3 >= v1 )
    {
      v4 = (v3 + v1) / 2;
      v5 = CompareStringOrdinal(ExtensionW, -1, off_180642160[v4], -1, 1);
      switch ( v5 )
      {
        case 2:
          return 1;
        case 1:
          v3 = v4 - 1;
          break;
        case 3:
          v1 = v4 + 1;
          break;
      }
    }
  }
  return 0;
}
