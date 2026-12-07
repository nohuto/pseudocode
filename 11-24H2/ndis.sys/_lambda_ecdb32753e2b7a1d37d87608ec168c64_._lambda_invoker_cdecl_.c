/*
 * XREFs of _lambda_ecdb32753e2b7a1d37d87608ec168c64_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 */

void __fastcall lambda_ecdb32753e2b7a1d37d87608ec168c64_::_lambda_invoker_cdecl_(struct NDIS_BIND_LINK_BASE *a1)
{
  Ndis::BindEngine *p_BindEngine; // rbx
  struct _NDIS_MINIPORT_BLOCK *v2; // rdx

  p_BindEngine = &a1->BindState.Miniport->BindEngine;
  Ndis::BindEngine::BeginPolicyUpdates(p_BindEngine);
  p_BindEngine->m_isDirty = 1;
  Ndis::BindEngine::EndPolicyUpdates(p_BindEngine, v2);
  Ndis::BindEngine::ApplyBindChanges(p_BindEngine, (enum CallRunMode)(unk_140121758 != 0), 0);
}
