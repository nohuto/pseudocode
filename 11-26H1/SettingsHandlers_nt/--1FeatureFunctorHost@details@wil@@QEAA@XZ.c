/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x18005AA54
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__&__::_1_::dtor$1 @ 0x1802794B3 (_wil--details--RunFeatureDispatch__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__-__--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_73e6b88a2a6028a57cffb0b98fd45f1c____::_1_::dtor$9 @ 0x180279507 (_wil--cloud_store--RunWithTelemetry__lambda_73e6b88a2a6028a57cffb0b98fd45f1c____--_1_--dtor$9.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____::_1_::dtor$6 @ 0x180279558 (_wil--cloud_store--RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____--_1_--dtor$6.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_18fae000250827a6e8d8eabec10ccf9e____::_1_::dtor$9 @ 0x18027E2EE (_wil--cloud_store--RunWithTelemetry__lambda_18fae000250827a6e8d8eabec10ccf9e____--_1_--dtor$9.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e____::_1_::dtor$2 @ 0x18027E312 (_wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e____--_1_--dtor$2.c)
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
