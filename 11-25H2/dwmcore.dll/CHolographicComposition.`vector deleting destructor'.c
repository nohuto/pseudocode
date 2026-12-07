/*
 * XREFs of ??_ECHolographicComposition@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CHolographicComposition *__fastcall CHolographicComposition::`vector deleting destructor'(
        CHolographicComposition *this,
        char a2)
{
  *(_QWORD *)this = &CHolographicComposition::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CHolographicComposition::`vftable'{for `IHolographicComposition'};
  CResource::~CResource(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 128LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
