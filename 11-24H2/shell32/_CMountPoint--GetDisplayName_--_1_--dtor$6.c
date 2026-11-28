/*
 * XREFs of _CMountPoint::GetDisplayName_::_1_::dtor$6 @ 0x1805E77F6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMountPoint::GetDisplayName_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(a2 + 48));
}
