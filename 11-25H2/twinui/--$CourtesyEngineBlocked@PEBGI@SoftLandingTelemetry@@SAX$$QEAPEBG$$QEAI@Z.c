/*
 * XREFs of ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x180316664
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x180316D00 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803178B0 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z @ 0x180317120 (-CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z.c)
 *     ?get@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z @ 0x180318680 (-get@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
        const unsigned __int16 **a1,
        unsigned int *a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // r8
  SoftLandingTelemetry *v6; // rcx

  v5 = *(_DWORD **)(wil::details::static_lazy<SoftLandingTelemetry>::get(
                      a1,
                      _lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_)
                  + 8);
  if ( v5 )
  {
    if ( *v5 )
    {
      wil::details::static_lazy<SoftLandingTelemetry>::get(
        v4,
        _lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
      SoftLandingTelemetry::CourtesyEngineBlocked_(v6, *a1, *a2);
    }
  }
}
