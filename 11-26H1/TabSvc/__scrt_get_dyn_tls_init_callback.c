/*
 * XREFs of __scrt_get_dyn_tls_init_callback @ 0x1800161A4
 * Callers:
 *     dllmain_crt_process_attach @ 0x1800156E8 (dllmain_crt_process_attach.c)
 * Callees:
 *     <none>
 */

void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}
