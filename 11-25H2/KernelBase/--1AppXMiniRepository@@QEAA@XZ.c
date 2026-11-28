/*
 * XREFs of ??1AppXMiniRepository@@QEAA@XZ @ 0x18015212C
 * Callers:
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180152104 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall AppXMiniRepository::~AppXMiniRepository(void **this)
{
  void *v2; // rcx

  Common::GlobalHeap::Free(this[1]);
  v2 = this[3];
  this[1] = 0LL;
  Common::GlobalHeap::Free(v2);
  this[3] = 0LL;
  *((_DWORD *)this + 4) = 0;
  Common::RegistryKey::~RegistryKey((HKEY *)this);
}
