/*
 * XREFs of ?cTotalPts@EPATHOBJ@@QEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?cTotalPts@PATH_CORE@@QEBAKXZ
 */

__int64 __fastcall EPATHOBJ::cTotalPts(EPATHOBJ *this)
{
  return PATH_CORE::cTotalPts((PATH_CORE *)(*((_QWORD *)this + 1) + 24LL));
}
