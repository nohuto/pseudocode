/*
 * XREFs of __scrt_dllmain_uninitialize_c
 * Callers:
 *     dllmain_crt_process_detach
 * Callees:
 *     __scrt_is_ucrt_dll_in_use
 *     __scrt_stub_for_is_c_termination_complete
 *     _execute_onexit_table
 *     _o__cexit_0
 */

int _scrt_dllmain_uninitialize_c()
{
  int result; // eax

  if ( _scrt_is_ucrt_dll_in_use() )
  {
    return execute_onexit_table(&Table);
  }
  result = _scrt_stub_for_is_c_termination_complete();
  if ( !result )
  {
    return o__cexit_0();
  }
  return result;
}
