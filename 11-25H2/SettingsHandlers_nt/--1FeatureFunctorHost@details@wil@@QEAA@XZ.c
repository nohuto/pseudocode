/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800ADF00
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__&__::_1_::dtor$1 @ 0x1802D263D (_wil--details--RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__-__--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_73e6b88a2a6028a57cffb0b98fd45f1c____::_1_::dtor$9 @ 0x1802D2691 (_wil--cloud_store--RunWithTelemetry__lambda_73e6b88a2a6028a57cffb0b98fd45f1c____--_1_--dtor$9.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____::_1_::dtor$12 @ 0x1802D2744 (_wil--cloud_store--RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____--_1_--dtor$12.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____::_1_::dtor$7 @ 0x1802D7FD2 (_wil--cloud_store--RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____--_1_--dtor$7.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_18fae000250827a6e8d8eabec10ccf9e____::_1_::dtor$9 @ 0x1802D8014 (_wil--cloud_store--RunWithTelemetry__lambda_18fae000250827a6e8d8eabec10ccf9e____--_1_--dtor$9.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e____::_1_::dtor$2 @ 0x1802D8038 (_wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e____--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
