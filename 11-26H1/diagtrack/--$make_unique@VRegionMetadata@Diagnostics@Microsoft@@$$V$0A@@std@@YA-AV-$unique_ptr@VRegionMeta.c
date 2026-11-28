/*
 * XREFs of ??$make_unique@VRegionMetadata@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VRegionMetadata@Diagnostics@Microsoft@@U?$default_delete@VRegionMetadata@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180240EA8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027BB20 (--0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::RegionMetadata,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::RegionMetadata *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::RegionMetadata *)operator new(0x108uLL);
  *a1 = Microsoft::Diagnostics::RegionMetadata::RegionMetadata(v3);
  return a1;
}
