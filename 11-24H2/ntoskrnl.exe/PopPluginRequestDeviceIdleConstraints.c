/*
 * XREFs of PopPluginRequestDeviceIdleConstraints
 * Callers:
 *     PopPepInitializeVetoMasks
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopDiagTraceFxDeviceIdleConstraints
 */

char __fastcall PopPluginRequestDeviceIdleConstraints(__int64 a1, __int64 a2, int a3)
{
  char v3; // bl
  __int64 v4; // r9

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 == PopFxProcessorPlugin )
  {
    if ( v4 )
    {
      v3 = guard_dispatch_icall_no_overrides(26LL);
      if ( v3 )
      {
        PopDiagTraceFxDeviceIdleConstraints(a1, a2, a3);
      }
    }
  }
  return v3;
}
