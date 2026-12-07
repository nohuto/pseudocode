/*
 * XREFs of ??_GCEffectGroup@@UEAAPEAXI@Z
 * Callers:
 *     ?Delete@CResource@@IEAAXXZ
 * Callees:
 *     ??1?$CEffectGroupGeneratedT@VCEffectGroup@@VCEffect@@@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

struct CResource **__fastcall CEffectGroup::`scalar deleting destructor'(struct CResource **this, char a2)
{
  CEffectGroupGeneratedT<CEffectGroup,CEffect>::~CEffectGroupGeneratedT<CEffectGroup,CEffect>(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 96LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
