/*
 * XREFs of ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x18012AB70
 * Callers:
 *     AppXGetApplicationData @ 0x1800EC070 (AppXGetApplicationData.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015B8AC (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1AppXMiniRepository@@QEAA@XZ @ 0x180159E70 (--1AppXMiniRepository@@QEAA@XZ.c)
 */

void __fastcall Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *a1)
{
  if ( a1 )
  {
    AppXMiniRepository::~AppXMiniRepository(a1);
    Common::GlobalHeap::Free(a1);
  }
}
