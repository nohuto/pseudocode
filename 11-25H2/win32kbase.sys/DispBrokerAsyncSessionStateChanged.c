/*
 * XREFs of ?DispBrokerAsyncSessionStateChanged@@YAJQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     UserThreadCallout
 *     xxxRemoteConnect
 * Callees:
 *     ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_0389f40e646f18740e1f12cb9d5b37a1___
 */

__int64 __fastcall DispBrokerAsyncSessionStateChanged(struct _DXGK_DISPLAY_SCENARIO_CONTEXT *const a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx

  DispBrokerUpdateKernelDisplayPolicies((__int64)a1, a2);
  W32GetUserSessionState(v4, v3);
  return DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_0389f40e646f18740e1f12cb9d5b37a1___(v5, a1);
}
