/*
 * XREFs of _TabletModeTraceLogging::ShellTrackedWindowPosChanged::ViewPositionAdjusted_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall TabletModeTraceLogging::ShellTrackedWindowPosChanged::ViewPositionAdjusted_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2 + 144);
}
