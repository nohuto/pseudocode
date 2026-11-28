/*
 * XREFs of ??$make_unique@VRegionMetadata@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VRegionMetadata@Diagnostics@Microsoft@@U?$default_delete@VRegionMetadata@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E998C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802366E8 (--0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::RegionMetadata,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::RegionMetadata *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::RegionMetadata *)operator new(0xD8uLL);
  *a1 = Microsoft::Diagnostics::RegionMetadata::RegionMetadata(v3);
  return a1;
}
