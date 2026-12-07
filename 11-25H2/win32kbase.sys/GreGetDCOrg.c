/*
 * XREFs of GreGetDCOrg
 * Callers:
 *     <none>
 * Callees:
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 */

__int64 __fastcall GreGetDCOrg(HDC a1, struct _POINTL *a2, __int64 a3, __int64 a4)
{
  return GreGetDCPoint(a1, 32LL, a2, a4);
}
