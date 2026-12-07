/*
 * XREFs of ??_ECExpressionManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExpressionManager@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CExpressionManager *__fastcall CExpressionManager::`vector deleting destructor'(CExpressionManager *this, char a2)
{
  CExpressionManager::~CExpressionManager(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 712LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
