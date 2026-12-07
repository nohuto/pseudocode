/*
 * XREFs of ?__scrt_initialize_type_info@@YAXXZ
 * Callers:
 *     dllmain_crt_process_attach
 * Callees:
 *     <none>
 */

void __scrt_initialize_type_info(void)
{
  InitializeSListHead(&__type_info_root_node);
}
