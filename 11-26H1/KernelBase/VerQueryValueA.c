/*
 * XREFs of VerQueryValueA @ 0x180106E10
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x1800125A0 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, lpSubBlock, lplpBuffer, puLen, 0);
}
