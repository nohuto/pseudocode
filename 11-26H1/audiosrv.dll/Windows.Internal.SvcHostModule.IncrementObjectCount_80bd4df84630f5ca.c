/*
 * XREFs of ?IncrementObjectCount@SvcHostModule@Internal@Windows@@UEAAKXZ
 * Callers:
 *     ?IncrementObjectCount@SvcHostModule@Internal@Windows@@WCI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::SvcHostModule::IncrementObjectCount(Windows::Internal::SvcHostModule *this)
{
  return CoAddRefSharedService(*((unsigned int *)this + 14));
}
