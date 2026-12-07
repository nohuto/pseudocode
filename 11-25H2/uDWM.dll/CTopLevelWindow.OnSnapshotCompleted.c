/*
 * XREFs of ?OnSnapshotCompleted@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     _lambda_2b90c2a36d03e4dd9d87c571f9fa67ab_::operator()
 * Callees:
 *     <none>
 */

void __fastcall CTopLevelWindow::OnSnapshotCompleted(CTopLevelWindow *this)
{
  *((_BYTE *)this + 201) &= ~0x80u;
}
