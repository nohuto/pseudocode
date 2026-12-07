/*
 * XREFs of _CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog_::_1_::dtor$15
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog_::_1_::dtor_15(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2 + 160);
}
