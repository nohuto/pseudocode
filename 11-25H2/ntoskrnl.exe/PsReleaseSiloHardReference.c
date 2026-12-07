/*
 * XREFs of PsReleaseSiloHardReference
 * Callers:
 *     IopAllocRealFileObject
 *     IopDeleteFileObjectExtension
 *     IopParseDevice
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PspHardDereferenceSiloWorker
 */

void PsReleaseSiloHardReference(PESILO Silo)
{
  if ( Silo )
  {
    PspHardDereferenceSiloWorker((__int64)Silo);
    ObfDereferenceObjectWithTag(Silo, 'HliS');
  }
}
