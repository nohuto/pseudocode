/*
 * XREFs of ?GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z
 * Callers:
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::GetOuterWorkArea(CBandWorkArea *this, struct tagRECT *a2)
{
  AcquireSRWLockShared((PSRWLOCK)this + 10);
  CopyRect(a2, (const RECT *)((char *)this + 40));
  ReleaseSRWLockShared((PSRWLOCK)this + 10);
}
