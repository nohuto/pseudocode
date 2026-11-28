/*
 * XREFs of ?CloseCmsActivity@wilp@@YAXPEAX@Z @ 0x1802ABAB4
 * Callers:
 *     ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C6110 (-StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsActivity@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802AB950 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsActivity@wilp@@YAX0@ZU-$integr.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wilp::CloseCmsActivity(wilp *this, void *a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wilp *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  v2 = CmsCloseActivity(&v4, a2);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ServiceResourceTypes.h",
      (const char *)(unsigned int)v2);
}
