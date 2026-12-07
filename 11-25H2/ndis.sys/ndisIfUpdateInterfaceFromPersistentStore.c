/*
 * XREFs of ndisIfUpdateInterfaceFromPersistentStore
 * Callers:
 *     ndisIfCreateInterfaceFromPersistentStore
 *     ndisIfUpdateIfBlockFromPersistedState
 * Callees:
 *     ?ndisIfFindInterfaceByNetLuid@@YAPEAU_NDIS_IF_BLOCK@@T_NET_LUID_LH@@@Z
 *     WPP_RECORDER_SF_I
 *     WPP_RECORDER_SF_IL
 */

__int64 __fastcall ndisIfUpdateInterfaceFromPersistentStore(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  struct _NDIS_IF_BLOCK *InterfaceByNetLuid; // rax
  KIRQL v6; // dl
  __int64 v7; // rdx
  __int64 v8; // r8
  int v10; // [rsp+20h] [rbp-28h]

  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_I(WPP_GLOBAL_Control->AutoLogContext, 4u, a3, 0xAu, v10);
  }
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  InterfaceByNetLuid = ndisIfFindInterfaceByNetLuid(*(union _NET_LUID_LH *)(a1 + 24));
  if ( InterfaceByNetLuid )
  {
    if ( *(_BYTE *)(a1 + 134) )
    {
      InterfaceByNetLuid->ifConnectorPresent = *(_BYTE *)(a1 + 135);
      InterfaceByNetLuid->AccessType = *(_DWORD *)(a1 + 136);
      InterfaceByNetLuid->ConnectionType = *(_DWORD *)(a1 + 140);
      InterfaceByNetLuid->DirectionType = *(_DWORD *)(a1 + 144);
    }
    InterfaceByNetLuid->IsWDFMiniportInterface = *(_BYTE *)(a1 + 134);
  }
  else
  {
    v4 = -1073741072;
  }
  KeReleaseSpinLock(&ndisIfListLock, v6);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_IL(WPP_GLOBAL_Control->AutoLogContext, v7, v8, 0xBu, v10);
  }
  return v4;
}
