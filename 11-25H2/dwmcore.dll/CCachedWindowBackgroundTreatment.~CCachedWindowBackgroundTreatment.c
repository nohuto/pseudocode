/*
 * XREFs of ??1CCachedWindowBackgroundTreatment@@EEAA@XZ
 * Callers:
 *     ??_GCCachedWindowBackgroundTreatment@@EEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

void __fastcall CCachedWindowBackgroundTreatment::~CCachedWindowBackgroundTreatment(
        CCachedWindowBackgroundTreatment *this)
{
  CEffectIntermediateProducer *v2; // rcx
  CResource *v3; // rcx

  v2 = (CEffectIntermediateProducer *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 3) = 0LL;
    CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v2);
  }
  v3 = (CResource *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    *((_QWORD *)this + 2) = 0LL;
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v3);
  }
}
