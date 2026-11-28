/*
 * XREFs of UrlHashA @ 0x180139340
 * Callers:
 *     UrlHashW @ 0x1801393A0 (UrlHashW.c)
 * Callees:
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     ?_HashData@@YAXPEBEKPEAEK@Z @ 0x1800C2170 (-_HashData@@YAXPEBEKPEAEK@Z.c)
 */

HRESULT __stdcall UrlHashA(PCSTR pszUrl, BYTE *pbHash, DWORD cbHash)
{
  int v6; // eax

  if ( !pszUrl || !pbHash )
    return -2147024809;
  v6 = lstrlenA(pszUrl);
  _HashData((unsigned __int64)pszUrl, v6, pbHash, cbHash);
  return 0;
}
