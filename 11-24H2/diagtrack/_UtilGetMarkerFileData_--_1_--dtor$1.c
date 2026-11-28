/*
 * XREFs of _UtilGetMarkerFileData_::_1_::dtor$1 @ 0x18035E820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall UtilGetMarkerFileData_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return tlx::unique_any<tlx::find_handle_traits>::~unique_any<tlx::find_handle_traits>((HANDLE *)(a2 + 32));
}
