/*
 * XREFs of ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002A184
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18002A0DC (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180171A1C (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ?_Clear@cancellation_token_registration@Concurrency@@AEAAXXZ @ 0x18002A344 (-_Clear@cancellation_token_registration@Concurrency@@AEAAXXZ.c)
 */

Concurrency::cancellation_token_registration *__fastcall Concurrency::cancellation_token_registration::operator=(
        Concurrency::cancellation_token_registration *a1,
        Concurrency::cancellation_token_registration *a2)
{
  if ( a1 != a2 )
  {
    Concurrency::cancellation_token_registration::_Clear(a1);
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  return a1;
}
