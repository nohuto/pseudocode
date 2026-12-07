/*
 * XREFs of ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z
 */

void __fastcall CBandWorkArea::ResetWorkArea(CBandWorkArea *this, const struct tagRECT *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 40)) )
  {
    *((_BYTE *)this + 72) = 1;
    CopyRect((LPRECT)((char *)this + 40), a2);
    CopyRect((LPRECT)((char *)this + 56), a2);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)((char *)this - 32), a2, (RTL_SRWLOCK *)this + 23);
}
