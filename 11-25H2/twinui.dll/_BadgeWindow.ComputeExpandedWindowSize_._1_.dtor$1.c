/*
 * XREFs of _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHDC__@@@@QEAA@XZ
 */

int __fastcall BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>((HDC *)(a2 + 112));
}
