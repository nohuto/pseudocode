/*
 * XREFs of ??_ECCompositionDynamicTexture@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCompositionDynamicTexture@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

struct CResource **__fastcall CCompositionDynamicTexture::`vector deleting destructor'(
        struct CResource **this,
        char a2)
{
  CCompositionDynamicTexture::~CCompositionDynamicTexture(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 160LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
