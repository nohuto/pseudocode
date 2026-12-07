/*
 * XREFs of ??_ECInteractionRoot@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInteractionRoot@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CInteractionRoot *__fastcall CInteractionRoot::`vector deleting destructor'(CInteractionRoot *this, char a2)
{
  CInteractionRoot::~CInteractionRoot(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 1384LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
