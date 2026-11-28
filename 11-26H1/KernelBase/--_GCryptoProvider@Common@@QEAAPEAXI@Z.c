/*
 * XREFs of ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x1800A0E18
 * Callers:
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x1800A0DFC (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1CryptoProvider@Common@@QEAA@XZ @ 0x1800A0E40 (--1CryptoProvider@Common@@QEAA@XZ.c)
 */

Common::CryptoProvider *__fastcall Common::CryptoProvider::`scalar deleting destructor'(Common::CryptoProvider *this)
{
  Common::CryptoProvider::~CryptoProvider(this);
  Common::GlobalHeap::Free(this);
  return this;
}
