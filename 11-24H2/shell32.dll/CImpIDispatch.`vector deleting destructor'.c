/*
 * XREFs of ??_ECImpIDispatch@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CImpIDispatch *__fastcall CImpIDispatch::`vector deleting destructor'(CImpIDispatch *this, char a2)
{
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 4);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
