/*
 * XREFs of ??_GCWindowNode@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowNode@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CDrawListCache **__fastcall CWindowNode::`scalar deleting destructor'(CDrawListCache **this, char a2)
{
  CWindowNode::~CWindowNode(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 904LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
