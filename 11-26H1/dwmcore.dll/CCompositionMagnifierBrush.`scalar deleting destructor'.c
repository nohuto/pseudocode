/*
 * XREFs of ??_GCCompositionMagnifierBrush@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCompositionMagnifierBrush@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CCompositionMagnifierBrush *__fastcall CCompositionMagnifierBrush::`scalar deleting destructor'(
        CCompositionMagnifierBrush *this,
        char a2)
{
  CCompositionMagnifierBrush::~CCompositionMagnifierBrush(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 160LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
