/*
 * XREFs of ??_GCSharedSectionWrapper@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSharedSectionWrapper@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CResource **__fastcall CSharedSectionWrapper::`scalar deleting destructor'(CResource **this, char a2)
{
  CSharedSectionWrapper::~CSharedSectionWrapper(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 88LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
