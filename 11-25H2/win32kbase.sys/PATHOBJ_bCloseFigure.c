/*
 * XREFs of PATHOBJ_bCloseFigure
 * Callers:
 *     <none>
 * Callees:
 *     ?bCloseFigure@EPATHOBJ@@QEAA_NXZ
 */

BOOL __stdcall PATHOBJ_bCloseFigure(PATHOBJ *ppo)
{
  return (unsigned __int8)EPATHOBJ::bCloseFigure((EPATHOBJ *)ppo);
}
