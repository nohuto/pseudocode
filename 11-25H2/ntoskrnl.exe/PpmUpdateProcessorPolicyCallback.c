/*
 * XREFs of PpmUpdateProcessorPolicyCallback
 * Callers:
 *     <none>
 * Callees:
 *     PpmUpdateTargetProcessorPolicy
 */

__int64 __fastcall PpmUpdateProcessorPolicyCallback(__int64 a1, _DWORD *a2, __int64 a3)
{
  PpmUpdateTargetProcessorPolicy(*(_QWORD *)(a1 + 35248), *(__int64 **)(a1 + 35256), a2, a3);
  return 0LL;
}
