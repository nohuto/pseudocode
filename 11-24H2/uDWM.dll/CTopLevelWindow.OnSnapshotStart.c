/*
 * XREFs of ?OnSnapshotStart@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 * Callees:
 *     <none>
 */

void __fastcall CTopLevelWindow::OnSnapshotStart(CTopLevelWindow *this)
{
  *((_BYTE *)this + 201) |= 0x80u;
}
