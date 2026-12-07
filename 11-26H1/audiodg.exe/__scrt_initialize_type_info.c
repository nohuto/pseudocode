/*
 * XREFs of ?__scrt_initialize_type_info@@YAXXZ
 * Callers:
 *     pre_c_initialization
 * Callees:
 *     <none>
 */

void __scrt_initialize_type_info(void)
{
  InitializeSListHead(&__type_info_root_node);
}
