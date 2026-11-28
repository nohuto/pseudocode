/*
 * XREFs of ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180085A20
 * Callers:
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180085034 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180085188 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180086EA4 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x180144C80 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x180085A3C (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 */

void *__fastcall Common::AutoPtrDeallocate<Common::CryptoProvider>(Common::CryptoProvider *a1, unsigned int a2)
{
  void *result; // rax

  if ( a1 )
    return Common::CryptoProvider::`scalar deleting destructor'(a1, a2);
  return result;
}
