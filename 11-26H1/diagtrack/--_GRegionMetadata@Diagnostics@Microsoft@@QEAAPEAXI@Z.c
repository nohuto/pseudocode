/*
 * XREFs of ??_GRegionMetadata@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242CAC
 * Callers:
 *     ??1?$unique_ptr@VRegionMetadata@Diagnostics@Microsoft@@U?$default_delete@VRegionMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180241BB8 (--1-$unique_ptr@VRegionMetadata@Diagnostics@Microsoft@@U-$default_delete@VRegionMetadata@Diagnos.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027BDEC (--1RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::RegionMetadata *__fastcall Microsoft::Diagnostics::RegionMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegionMetadata *this)
{
  Microsoft::Diagnostics::RegionMetadata::~RegionMetadata(this);
  operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
