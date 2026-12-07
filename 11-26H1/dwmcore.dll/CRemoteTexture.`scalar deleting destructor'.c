/*
 * XREFs of ??_GCRemoteTexture@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRemoteTexture@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CRemoteTexture *__fastcall CRemoteTexture::`scalar deleting destructor'(CRemoteTexture *this, char a2)
{
  CRemoteTexture::~CRemoteTexture(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 120LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
