/*
 * XREFs of ??_GCRadialGradientBrush@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECRadialGradientBrush@@WJI@EAAPEAXI@Z
 * Callees:
 *     ??1CRadialGradientBrush@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CRadialGradientBrush *__fastcall CRadialGradientBrush::`scalar deleting destructor'(
        CRadialGradientBrush *this,
        char a2)
{
  CRadialGradientBrush::~CRadialGradientBrush(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 288LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
