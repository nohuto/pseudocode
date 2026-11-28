/*
 * XREFs of ??_GRegionMetadata@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC78C
 * Callers:
 *     ??1?$unique_ptr@VRegionMetadata@Diagnostics@Microsoft@@U?$default_delete@VRegionMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB444 (--1-$unique_ptr@VRegionMetadata@Diagnostics@Microsoft@@U-$default_delete@VRegionMetadata@Diagnos.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EE414 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802369B0 (--1RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::RegionMetadata *__fastcall Microsoft::Diagnostics::RegionMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegionMetadata *this)
{
  Microsoft::Diagnostics::RegionMetadata::~RegionMetadata(this);
  operator delete(this, (const struct std::nothrow_t *)0xD8);
  return this;
}
