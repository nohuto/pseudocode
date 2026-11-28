/*
 * XREFs of ??1?$unique_ptr@VRegionMetadata@Diagnostics@Microsoft@@U?$default_delete@VRegionMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBFD4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GRegionMetadata@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED31C (--_GRegionMetadata@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::RegionMetadata>::~unique_ptr<Microsoft::Diagnostics::RegionMetadata>(
        Microsoft::Diagnostics::RegionMetadata **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::RegionMetadata *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::RegionMetadata::`scalar deleting destructor'(v2, a2);
  return result;
}
