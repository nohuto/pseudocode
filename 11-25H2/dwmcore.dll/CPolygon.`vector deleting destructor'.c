/*
 * XREFs of ??_ECPolygon@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPolygon@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CPolygon *__fastcall CPolygon::`vector deleting destructor'(CPolygon *this, char a2)
{
  CPolygon::~CPolygon(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 272LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
