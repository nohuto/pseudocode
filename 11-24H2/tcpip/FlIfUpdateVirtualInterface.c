/*
 * XREFs of FlIfUpdateVirtualInterface @ 0x14019E310
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1400FE99C (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlIfpFindVirtualInterfaceUnderLock @ 0x14019E678 (FlIfpFindVirtualInterfaceUnderLock.c)
 *     FlIfpGenerateVirtualInterfaceAlias @ 0x14019E6AC (FlIfpGenerateVirtualInterfaceAlias.c)
 */

__int64 __fastcall FlIfUpdateVirtualInterface(__int64 a1, unsigned int a2, __int64 a3, unsigned __int16 a4)
{
  __int64 VirtualInterfaceUnderLock; // rax
  unsigned int VirtualInterfaceAlias; // ebx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(a1, a2);
  if ( VirtualInterfaceUnderLock )
    VirtualInterfaceAlias = FlIfpGenerateVirtualInterfaceAlias(VirtualInterfaceUnderLock, a3, a4);
  else
    VirtualInterfaceAlias = -1073741275;
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return VirtualInterfaceAlias;
}
