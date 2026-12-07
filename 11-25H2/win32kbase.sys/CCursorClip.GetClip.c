/*
 * XREFs of ?GetClip@CCursorClip@@QEBA?AUtagRECT@@XZ
 * Callers:
 *     NtUserGetClipCursor
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RIMLockShared
 */

struct tagRECT *__fastcall CCursorClip::GetClip(CCursorClip *this, struct tagRECT *__return_ptr retstr)
{
  RIMLockShared((PULONG_PTR)this + 4);
  *retstr = *((struct tagRECT *)this + 1);
  CPushLock::ReleaseLock((PULONG_PTR)this + 4);
  return retstr;
}
