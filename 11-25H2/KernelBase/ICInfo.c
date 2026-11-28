/*
 * XREFs of ICInfo @ 0x180196A70
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall ICInfo(DWORD fccType, DWORD fccHandler, ICINFO *lpicinfo)
{
  memset_0(lpicinfo, 0, sizeof(ICINFO));
  return 0;
}
