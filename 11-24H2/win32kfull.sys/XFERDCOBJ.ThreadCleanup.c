/*
 * XREFs of ?ThreadCleanup@XFERDCOBJ@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

void __fastcall XFERDCOBJ::ThreadCleanup(XDCOBJ *a1)
{
  XDCOBJ::vUnlockNoNullSet(a1);
  *(_QWORD *)a1 = 0LL;
}
