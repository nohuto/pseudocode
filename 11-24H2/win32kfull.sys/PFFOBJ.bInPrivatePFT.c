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

_BOOL8 __fastcall PFFOBJ::bInPrivatePFT(PFFOBJ *this, int a2)
{
  return *(_QWORD *)(*(_QWORD *)this + 136LL) == *(_QWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96)
                                                           + 20408LL);
}
