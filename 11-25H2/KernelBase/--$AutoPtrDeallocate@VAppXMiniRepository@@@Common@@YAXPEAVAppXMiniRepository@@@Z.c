/*
 * XREFs of ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180152104
 * Callers:
 *     AppXGetApplicationData @ 0x180152240 (AppXGetApplicationData.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015559C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1AppXMiniRepository@@QEAA@XZ @ 0x18015212C (--1AppXMiniRepository@@QEAA@XZ.c)
 */

void __fastcall Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *a1)
{
  if ( a1 )
  {
    AppXMiniRepository::~AppXMiniRepository(a1);
    Common::GlobalHeap::Free(a1);
  }
}
