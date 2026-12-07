/*
 * XREFs of _TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2 + 128);
}
