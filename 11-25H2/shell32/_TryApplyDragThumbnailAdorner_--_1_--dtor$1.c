/*
 * XREFs of _TryApplyDragThumbnailAdorner_::_1_::dtor$1 @ 0x180604245
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TryApplyDragThumbnailAdorner_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a2 + 224));
}
