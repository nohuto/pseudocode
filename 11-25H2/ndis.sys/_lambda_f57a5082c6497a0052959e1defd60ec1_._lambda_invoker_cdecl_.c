/*
 * XREFs of _lambda_f57a5082c6497a0052959e1defd60ec1_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 */

void __fastcall lambda_f57a5082c6497a0052959e1defd60ec1_::_lambda_invoker_cdecl_(struct NDIS_BIND_LINK_BASE *a1)
{
  Ndis::BindEngine::ApplyBindChanges(&a1->BindState.Miniport->BindEngine, RunSynchronous, 0);
}
