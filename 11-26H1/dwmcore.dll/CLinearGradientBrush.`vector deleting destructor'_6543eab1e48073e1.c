/*
 * XREFs of ??_ECLinearGradientBrush@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECLinearGradientBrush@@WJI@EAAPEAXI@Z
 * Callees:
 *     ??1CGradientBrush@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CLinearGradientBrush *__fastcall CLinearGradientBrush::`vector deleting destructor'(
        CLinearGradientBrush *this,
        char a2)
{
  CGradientBrush::~CGradientBrush(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 264LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
