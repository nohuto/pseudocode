/*
 * XREFs of ?bInPrivatePFT@PFFOBJ@@QEBAHXZ
 * Callers:
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bDeleteLoadRef@PFFOBJ@@QEAAHKPEAUtagPvtData@@PEAH@Z
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     PFF_bUnloadWorkhorseForDCOBJ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PFFOBJ::bInPrivatePFT(PFFOBJ *this, __int64 a2)
{
  return *(_QWORD *)(*(_QWORD *)this + 136LL) == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2) + 96) + 20408LL);
}
