/*
 * XREFs of _CActivationErrorPopup::CreateAndShowMessageDialog_::_1_::dtor$15 @ 0x1803BA7BF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CActivationErrorPopup::CreateAndShowMessageDialog_::_1_::dtor_15(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2 + 200);
}
