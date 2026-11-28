/*
 * XREFs of ?CloseCmsContainer@wilp@@YAXPEAX@Z @ 0x180230FFC
 * Callers:
 *     ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015A9E4 (-StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsContainer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180230D48 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsContainer@wilp@@YAX0@ZU-$integ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wilp::CloseCmsContainer(wilp *this, void *a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wilp *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  v2 = CmsCloseContainer(&v4, a2);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ServiceResourceTypes.h",
      (const char *)(unsigned int)v2);
}
