/*
 * XREFs of ?ivOnChildPartitionConnected@@YAXPEBXUCONTAINER_ID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ivOnChildPartitionConnected@IVForegroundSync@@YAXAEBUCONTAINER_ID@@@Z
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 *     EnterSharedCrit
 *     IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall ivOnChildPartitionConnected(__int64 a1, int a2, __int64 a3)
{
  const struct CONTAINER_ID *v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  const struct CONTAINER_ID *v7; // rdx
  IVForegroundSync *v8; // rcx
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  EnterSharedCrit(1LL, 1LL, a3);
  IVRootDeliver::Settings::SendSettingsUpdateToContainer((IVRootDeliver::Settings *)&v9, v3);
  UserSessionSwitchLeaveCritWithNonPaged(v5, v4, v6);
  IVForegroundSync::ivOnChildPartitionConnected(v8, v7);
  IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate((struct CONTAINER_ID *)&v9);
}
