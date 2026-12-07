/*
 * XREFs of ?ivInitialSendPnpForChildPartition@CBaseInput@@IEAAXUCONTAINER_ID@@@Z
 * Callers:
 *     ?ivOnChildPartitionConnected@CBaseInput@@KAXPEBXUCONTAINER_ID@@@Z
 * Callees:
 *     ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 *     ?SendRootPnpCreated@PnP@IVRootDeliver@@YAJPEAURawInputManagerDeviceObject@@AEBUCONTAINER_ID@@@Z
 *     ?SendRootPnpSyncState@PnP@IVRootDeliver@@YAJW4_IVPnPSyncState@@KAEBUCONTAINER_ID@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     IsExemptInjectionDevice
 *     RimInputTypeToDeviceInputType
 */

void __fastcall CBaseInput::ivInitialSendPnpForChildPartition(__int64 a1, unsigned int a2)
{
  unsigned __int64 *v2; // rbx
  unsigned int v4; // esi
  __int64 v5; // rdx
  const struct CONTAINER_ID *v6; // r8
  __int64 i; // rdi
  const struct CONTAINER_ID *v8; // r9
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v2 = *(unsigned __int64 **)(a1 + 1232);
  W32AcquirePushLockExclusiveEx(v2, 0);
  v4 = RimInputTypeToDeviceInputType(*(_DWORD *)(a1 + 144));
  IVRootDeliver::PnP::SendRootPnpSyncState(1, v4, (__int64)&v9);
  for ( i = **(_QWORD **)(a1 + 1240); i; i = *(_QWORD *)(i + 56) )
  {
    if ( *(_DWORD *)(i + 48) == v4
      && !IsExemptInjectionDevice(*(_QWORD *)i, v5, (__int64)v6)
      && (*(_DWORD *)(i + 184) & 4) == 0 )
    {
      IVRootDeliver::PnP::SendRootPnpCreated(
        *(IVRootDeliver::PnP **)(i + 32),
        (struct RawInputManagerDeviceObject *)&v9,
        v6);
      IVRootDeliver::PnP::SendRootPnp(
        (IVRootDeliver::PnP *)i,
        (struct DEVICEINFO *)2,
        (struct RawInputManagerDeviceObject *)&v9,
        v8);
    }
  }
  IVRootDeliver::PnP::SendRootPnpSyncState(2, v4, (__int64)&v9);
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v2, 0);
}
