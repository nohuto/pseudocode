/*
 * XREFs of ?OnChanged@CWindowBackgroundTreatment@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?UpdateBackdropFlags@CWindowBackgroundTreatment@@AEAAXXZ
 */

__int64 __fastcall CWindowBackgroundTreatment::OnChanged(CBrush **a1, __int64 a2)
{
  CEffectIntermediateProducer *v3; // rcx

  v3 = a1[10];
  a1[10] = 0LL;
  if ( v3 )
  {
    CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v3);
  }
  CWindowBackgroundTreatment::UpdateBackdropFlags(a1, a2);
  return 1LL;
}
