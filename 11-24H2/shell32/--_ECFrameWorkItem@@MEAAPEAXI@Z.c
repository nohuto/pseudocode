/*
 * XREFs of ??_ECFrameWorkItem@@MEAAPEAXI@Z @ 0x18053DAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFrameWorkItem *__fastcall CFrameWorkItem::`vector deleting destructor'(CFrameWorkItem *this, char a2)
{
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
