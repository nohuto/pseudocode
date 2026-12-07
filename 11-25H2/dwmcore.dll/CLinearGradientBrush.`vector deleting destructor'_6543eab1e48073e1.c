/*
 * XREFs of ??_ECLinearGradientBrush@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECLinearGradientBrush@@WGI@EAAPEAXI@Z
 * Callees:
 *     ??1CGradientBrush@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

struct CResource **__fastcall CLinearGradientBrush::`vector deleting destructor'(struct CResource **this, char a2)
{
  CGradientBrush::~CGradientBrush(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 256LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
