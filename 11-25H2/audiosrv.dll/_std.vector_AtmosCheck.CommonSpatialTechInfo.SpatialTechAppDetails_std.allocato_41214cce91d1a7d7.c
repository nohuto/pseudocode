/*
 * XREFs of _std::vector_AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails_std::allocator_AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails___::_Emplace_reallocate_AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails__::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USpatialAudioAppDetails@@@std@@@std@@YAXPEAUSpatialAudioAppDetails@@QEAU1@AEAV?$allocator@USpatialAudioAppDetails@@@0@@Z
 *     ?deallocate@?$allocator@Uguid@winrt@@@std@@QEAAXQEAUguid@winrt@@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails_std::allocator_AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails___::_Emplace_reallocate_AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails__::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<SpatialAudioAppDetails>>(
    *(void ***)(a2 + 112),
    *(SpatialAudioAppDetails **)(a2 + 136));
  std::allocator<winrt::guid>::deallocate(v3, *(char **)(a2 + 32), *(_QWORD *)(a2 + 120));
  throw;
}
