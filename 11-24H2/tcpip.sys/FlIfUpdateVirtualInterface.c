/*
 * XREFs of FlIfUpdateVirtualInterface
 * Callers:
 *     FlpProcessIsolationConfiguration
 * Callees:
 *     FlIfpFindVirtualInterfaceUnderLock
 *     FlIfpGenerateVirtualInterfaceAlias
 */

__int64 __fastcall FlIfUpdateVirtualInterface(void *a1, int a2, const void *a3, unsigned __int16 a4)
{
  PVOID *VirtualInterfaceUnderLock; // rax
  unsigned int VirtualInterfaceAlias; // ebx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(a1, a2);
  if ( VirtualInterfaceUnderLock )
  {
    VirtualInterfaceAlias = FlIfpGenerateVirtualInterfaceAlias((__int64)VirtualInterfaceUnderLock, a3, a4);
  }
  else
  {
    VirtualInterfaceAlias = -1073741275;
  }
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return VirtualInterfaceAlias;
}
