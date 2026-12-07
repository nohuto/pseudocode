/*
 * XREFs of __scrt_get_dyn_tls_init_callback
 * Callers:
 *     dllmain_crt_process_attach
 * Callees:
 *     <none>
 */

void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}
