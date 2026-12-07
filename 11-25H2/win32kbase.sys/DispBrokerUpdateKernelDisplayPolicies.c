/*
 * XREFs of ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 * Callers:
 *     ?DispBrokerAsyncSessionStateChanged@@YAJQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     InitVideo
 * Callees:
 *     ?LoadRegistrySettings@DispBrokerClient@DispBroker@@QEAAXXZ
 *     DispBrokerGetCurrentMode
 *     DrvDxgkConfigureKernelDisplayPolicy
 */

void __fastcall DispBrokerUpdateKernelDisplayPolicies(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int CurrentMode; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  DispBroker::DispBrokerClient::LoadRegistrySettings(
    *(DispBroker::DispBrokerClient **)(UserSessionState + 44528),
    v3,
    v4,
    v5);
  CurrentMode = DispBrokerGetCurrentMode(v7, v6, v8);
  DrvDxgkConfigureKernelDisplayPolicy(1LL, CurrentMode != 0);
  DrvDxgkConfigureKernelDisplayPolicy(2LL, CurrentMode == 0);
  DrvDxgkConfigureKernelDisplayPolicy(3LL, CurrentMode <= 1);
  v12 = W32GetUserSessionState(v11, v10);
  DrvDxgkConfigureKernelDisplayPolicy(4LL, *(unsigned __int8 *)(*(_QWORD *)(v12 + 44528) + 8LL));
  v15 = W32GetUserSessionState(v14, v13);
  DrvDxgkConfigureKernelDisplayPolicy(5LL, *(unsigned __int8 *)(*(_QWORD *)(v15 + 44528) + 9LL));
}
