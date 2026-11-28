/*
 * XREFs of tip2::details::_dynamic_initializer_for__g_header_init_tip_initialize_exceptions__ @ 0x18019E290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char (__fastcall *tip2::details::_dynamic_initializer_for__g_header_init_tip_initialize_exceptions__())(_tip_FileSystemDropTargetTest *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char (__fastcall *result)(_tip_FileSystemDropTargetTest *, __int64, __int64, __int64, __int64); // rax

  result = tip2::details::test_interface_with_exception_guard;
  tip2::details::g_test_interface_exception_guard = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))tip2::details::test_interface_with_exception_guard;
  return result;
}
