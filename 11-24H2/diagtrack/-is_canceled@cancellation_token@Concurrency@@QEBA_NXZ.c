/*
 * XREFs of ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x18002A510
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18002A0DC (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180171A1C (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ?_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ @ 0x18002A604 (-_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ.c)
 */

char __fastcall Concurrency::cancellation_token::is_canceled(Concurrency::details::_CancellationTokenState **this)
{
  char v1; // dl

  v1 = 0;
  if ( *this )
    return Concurrency::details::_CancellationTokenState::_IsCanceled(*this);
  return v1;
}
