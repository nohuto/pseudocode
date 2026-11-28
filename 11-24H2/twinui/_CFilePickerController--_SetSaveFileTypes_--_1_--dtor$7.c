/*
 * XREFs of _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$7 @ 0x1803B8931
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFilePickerController::_SetSaveFileTypes_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2 + 80);
}
