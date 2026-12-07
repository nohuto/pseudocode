/*
 * XREFs of FlIfDeleteVirtualInterfaceHelper
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration
 *     FlpProcessIsolationConfiguration
 *     FlSetAllVirtualInterfaceParameters
 * Callees:
 *     FlIfDeleteVirtualInterface
 *     FlIfIsVirtualInterfaceAccessibleByThread
 *     FlIfpFindVirtualInterfaceUnderLock
 *     FlpDeleteInterface
 *     FlpDereferenceClientInterface
 *     FlpFindClientInterfaceByIsolationId
 */

__int64 __fastcall FlIfDeleteVirtualInterfaceHelper(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned __int16 a4,
        char a5,
        _DWORD *a6)
{
  PVOID *VirtualInterfaceUnderLock; // rax
  __int64 v11; // r8
  unsigned int v12; // ebx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *ClientInterfaceByIsolationId; // rax
  __int64 v14; // rbx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(PVOID *)(a1 + 1088), a2);
  if ( VirtualInterfaceUnderLock )
  {
    if ( *((_DWORD *)VirtualInterfaceUnderLock + 16) != a3 )
    {
      v12 = -1073741790;
      *a6 = 2;
      goto LABEL_10;
    }
    if ( a5 && !FlIfIsVirtualInterfaceAccessibleByThread(a1, (__int64)VirtualInterfaceUnderLock, v11, (__int64)a6) )
    {
      v12 = -1073741275;
      goto LABEL_10;
    }
  }
  ClientInterfaceByIsolationId = FlpFindClientInterfaceByIsolationId(a1, a2);
  v14 = (__int64)ClientInterfaceByIsolationId;
  if ( ClientInterfaceByIsolationId )
  {
    FlpDeleteInterface(ClientInterfaceByIsolationId);
    FlpDereferenceClientInterface(v14);
    FlpDereferenceClientInterface(v14);
  }
  v12 = FlIfDeleteVirtualInterface(a1, a2, a3, a4, a6);
LABEL_10:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return v12;
}
