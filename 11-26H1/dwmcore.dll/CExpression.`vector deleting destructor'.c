/*
 * XREFs of ??_ECExpression@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExpression@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

void **__fastcall CExpression::`vector deleting destructor'(void **this, char a2)
{
  CExpression::~CExpression(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 328LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
