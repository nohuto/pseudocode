/*
 * XREFs of ??_GCProcessAttribution@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProcessAttribution@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CProcessAttribution *__fastcall CProcessAttribution::`scalar deleting destructor'(CProcessAttribution *this, char a2)
{
  CProcessAttribution::~CProcessAttribution(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 136LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
