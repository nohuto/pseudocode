/*
 * XREFs of PathIsURLA @ 0x1800FDFA0
 * Callers:
 *     <none>
 * Callees:
 *     ParseURLA @ 0x1800FDFF0 (ParseURLA.c)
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
