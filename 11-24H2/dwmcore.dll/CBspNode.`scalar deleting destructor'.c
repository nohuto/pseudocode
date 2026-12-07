/*
 * XREFs of ??_GCBspNode@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBspNode@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

__int64 **__fastcall CBspNode::`scalar deleting destructor'(__int64 **this, char a2)
{
  CBspNode::~CBspNode(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 64LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
