/*
 * XREFs of ?bAllClosed@EPATHOBJ@@QEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?bAllClosed@PATH_CORE@@QEBA_NXZ
 */

char __fastcall EPATHOBJ::bAllClosed(EPATHOBJ *this)
{
  return PATH_CORE::bAllClosed((PATH_CORE *)(*((_QWORD *)this + 1) + 24LL));
}
