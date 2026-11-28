/*
 * XREFs of ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x180085A3C
 * Callers:
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180085A20 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1CryptoProvider@Common@@QEAA@XZ @ 0x180085A64 (--1CryptoProvider@Common@@QEAA@XZ.c)
 */

Common::CryptoProvider *__fastcall Common::CryptoProvider::`scalar deleting destructor'(Common::CryptoProvider *this)
{
  Common::CryptoProvider::~CryptoProvider(this);
  Common::GlobalHeap::Free(this);
  return this;
}
