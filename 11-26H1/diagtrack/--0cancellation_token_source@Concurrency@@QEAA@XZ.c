/*
 * XREFs of ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18011F8E4
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18011F4F4 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1801EEA90 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ??0_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x180120098 (--0_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

Concurrency::cancellation_token_source *__fastcall Concurrency::cancellation_token_source::cancellation_token_source(
        Concurrency::cancellation_token_source *this)
{
  Concurrency::details::_CancellationTokenState *v3; // [rsp+30h] [rbp+8h]

  v3 = (Concurrency::details::_CancellationTokenState *)operator new(0x78uLL);
  *(_QWORD *)this = Concurrency::details::_CancellationTokenState::_CancellationTokenState(v3);
  return this;
}
