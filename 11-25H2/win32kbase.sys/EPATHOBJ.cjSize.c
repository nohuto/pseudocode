/*
 * XREFs of ?cjSize@EPATHOBJ@@QEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?cjSize@PATH_CORE@@QEBAKXZ
 */

__int64 __fastcall EPATHOBJ::cjSize(EPATHOBJ *this)
{
  return PATH_CORE::cjSize((PATH_CORE *)(*((_QWORD *)this + 1) + 24LL));
}
