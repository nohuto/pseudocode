/*
 * XREFs of ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18002A6C8
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18002A0DC (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1801D5618 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

Concurrency::cancellation_token_source *__fastcall Concurrency::cancellation_token_source::cancellation_token_source(
        Concurrency::cancellation_token_source *this)
{
  Concurrency::cancellation_token_source *result; // rax
  char *v3; // [rsp+30h] [rbp+8h]

  v3 = (char *)operator new(0x48uLL);
  *(_QWORD *)v3 = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)v3 + 2) = 1;
  *(_QWORD *)v3 = &Concurrency::details::_CancellationTokenState::`vftable';
  *((_DWORD *)v3 + 4) = 0;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(v3 + 24), 0);
  *((_QWORD *)v3 + 7) = 0LL;
  result = this;
  *((_QWORD *)v3 + 8) = 0LL;
  *(_QWORD *)this = v3;
  return result;
}
