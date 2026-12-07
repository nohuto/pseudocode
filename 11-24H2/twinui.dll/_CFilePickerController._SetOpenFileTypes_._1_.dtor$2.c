/*
 * XREFs of _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 */

void __fastcall CFilePickerController::_SetOpenFileTypes_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Windows::Internal::String::~String((HSTRING *)(a2 + 32));
}
