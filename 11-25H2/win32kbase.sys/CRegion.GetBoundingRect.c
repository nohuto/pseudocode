/*
 * XREFs of ?GetBoundingRect@CRegion@@UEAAXPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRegion::GetBoundingRect(CRegion *this, struct tagRECT *a2)
{
  *a2 = *(struct tagRECT *)(*((_QWORD *)this + 2) + 28LL);
}
