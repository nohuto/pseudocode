/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsContainer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180230D48
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsContainer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180230D30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsContainer@wilp.c)
 *     ?GetContainerTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJPEAU_GUID@@AEAK@Z @ 0x180232650 (-GetContainerTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJPEAU_GUID@@AEAK@Z.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026A5CC (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180341CA0 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?CloseCmsContainer@wilp@@YAXPEAX@Z @ 0x180230FFC (-CloseCmsContainer@wilp@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        wilp **a1,
        void *a2)
{
  wilp *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wilp::CloseCmsContainer(v2, a2);
}
