/*
 * XREFs of _NonBlockingCache::ModuleSharedCache_FileExplorerTelemetryCommon::DriveTypeCache_::Acquire_std::function_unsigned_int___cdecl(unsigned_short_const_&)____::_1_::dtor$1 @ 0x180605457
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VTODRegistryConfigurationStore@@@std@@QEAA@XZ @ 0x180086AA4 (--1-$shared_ptr@VTODRegistryConfigurationStore@@@std@@QEAA@XZ.c)
 */

void __fastcall NonBlockingCache::ModuleSharedCache_FileExplorerTelemetryCommon::DriveTypeCache_::Acquire_std::function_unsigned_int___cdecl_unsigned_short_const_______::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<TODRegistryConfigurationStore>::~shared_ptr<TODRegistryConfigurationStore>(*(_QWORD *)(a2 + 64));
  }
}
