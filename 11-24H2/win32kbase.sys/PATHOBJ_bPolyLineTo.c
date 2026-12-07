/*
 * XREFs of PATHOBJ_bPolyLineTo
 * Callers:
 *     <none>
 * Callees:
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 */

BOOL __stdcall PATHOBJ_bPolyLineTo(PATHOBJ *ppo, POINTFIX *pptfx, ULONG cptfx)
{
  return (unsigned __int8)EPATHOBJ::bPolyLineTo((EPATHOBJ *)ppo, 0LL, (const struct _POINTL *)pptfx, cptfx);
}
