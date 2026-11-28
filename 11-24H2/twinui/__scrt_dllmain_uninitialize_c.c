/*
 * XREFs of __scrt_dllmain_uninitialize_c @ 0x1801111DC
 * Callers:
 *     dllmain_crt_process_detach @ 0x180110D60 (dllmain_crt_process_detach.c)
 * Callees:
 *     __scrt_is_ucrt_dll_in_use @ 0x180111CAC (__scrt_is_ucrt_dll_in_use.c)
 *     _o__cexit_0 @ 0x180111E02 (_o__cexit_0.c)
 *     __scrt_stub_for_is_c_termination_complete @ 0x18011B350 (__scrt_stub_for_is_c_termination_complete.c)
 */

int _scrt_dllmain_uninitialize_c()
{
  int result; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() )
    return execute_onexit_table(&Table);
  result = _scrt_stub_for_is_c_termination_complete();
  if ( !result )
    return o__cexit_0();
  return result;
}
