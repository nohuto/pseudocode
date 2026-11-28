/*
 * XREFs of FlIfDeleteVirtualInterfaceHelper @ 0x14019D60C
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1400FE99C (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x140123D38 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E9D0 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     FlpDereferenceClientInterface @ 0x1400D7E58 (FlpDereferenceClientInterface.c)
 *     FlpDeleteInterface @ 0x1400FBE38 (FlpDeleteInterface.c)
 *     FlpFindClientInterfaceByIsolationId @ 0x14019B3C0 (FlpFindClientInterfaceByIsolationId.c)
 *     FlIfDeleteVirtualInterface @ 0x14019D30C (FlIfDeleteVirtualInterface.c)
 *     FlIfIsVirtualInterfaceAccessibleByThread @ 0x14019DB5C (FlIfIsVirtualInterfaceAccessibleByThread.c)
 *     FlIfpFindVirtualInterfaceUnderLock @ 0x14019E678 (FlIfpFindVirtualInterfaceUnderLock.c)
 */

__int64 __fastcall FlIfDeleteVirtualInterfaceHelper(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int16 a4,
        char a5,
        _DWORD *a6)
{
  __int64 VirtualInterfaceUnderLock; // rax
  __int64 v11; // r8
  unsigned int v12; // ebx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *ClientInterfaceByIsolationId; // rax
  volatile signed __int32 *v14; // rbx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(_QWORD *)(a1 + 1088), a2);
  if ( VirtualInterfaceUnderLock )
  {
    if ( *(_DWORD *)(VirtualInterfaceUnderLock + 64) != a3 )
    {
      v12 = -1073741790;
      *a6 = 2;
      goto LABEL_10;
    }
    if ( a5 && !(unsigned __int8)FlIfIsVirtualInterfaceAccessibleByThread(a1, VirtualInterfaceUnderLock, v11, a6) )
    {
      v12 = -1073741275;
      goto LABEL_10;
    }
  }
  ClientInterfaceByIsolationId = FlpFindClientInterfaceByIsolationId(a1, a2);
  v14 = (volatile signed __int32 *)ClientInterfaceByIsolationId;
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
