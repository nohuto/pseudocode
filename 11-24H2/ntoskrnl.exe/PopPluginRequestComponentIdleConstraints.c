/*
 * XREFs of PopPluginRequestComponentIdleConstraints
 * Callers:
 *     PopPepInitializeVetoMasks
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopDiagTraceFxComponentIdleConstraints
 */

char __fastcall PopPluginRequestComponentIdleConstraints(__int64 a1, int a2, __int64 a3, int a4)
{
  char v4; // bl
  __int64 v6; // r10

  v4 = 0;
  v6 = *(_QWORD *)(a1 + 64);
  if ( v6 == PopFxProcessorPlugin )
  {
    if ( v6 )
    {
      v4 = guard_dispatch_icall_no_overrides(27LL);
      if ( v4 )
      {
        PopDiagTraceFxComponentIdleConstraints(a1, a2, a3, a4);
      }
    }
  }
  return v4;
}
