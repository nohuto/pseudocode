/*
 * XREFs of PpmHeteroIsMultiClassParkingEnabled
 * Callers:
 *     PpmCheckComputeHeteroResponse
 *     PpmCheckComputeHeteroResponseEx
 *     PpmParkCalculateUnparkCount
 *     PpmParkInitParkNode
 *     PpmParkRegisterParking
 *     PpmPerfSnapUtility
 * Callees:
 *     <none>
 */

bool PpmHeteroIsMultiClassParkingEnabled()
{
  return PpmHeteroMultiClassParkingEnabled != 0;
}
