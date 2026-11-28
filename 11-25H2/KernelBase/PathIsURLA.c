/*
 * XREFs of PathIsURLA @ 0x180036E00
 * Callers:
 *     <none>
 * Callees:
 *     ParseURLA @ 0x180036E40 (ParseURLA.c)
 */

BOOL __stdcall PathIsURLA(LPCSTR pszPath)
{
  BOOL result; // eax
  PARSEDURLA ppu; // [rsp+20h] [rbp-38h] BYREF

  result = 0;
  memset(&ppu, 0, sizeof(ppu));
  if ( pszPath )
  {
    ppu.cbSize = 40;
    return ParseURLA(pszPath, &ppu) >= 0;
  }
  return result;
}
