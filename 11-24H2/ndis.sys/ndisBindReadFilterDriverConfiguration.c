/*
 * XREFs of ?ndisBindReadFilterDriverConfiguration@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 * Callers:
 *     ?ndisBindGetFilterDriver@@YA?AV?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@PEBU_GUID@@_N@Z
 * Callees:
 *     ?ndisBindReadFilterDriverFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 *     ndisBindReadFilterDriverFromV3Registry
 */

char __fastcall ndisBindReadFilterDriverConfiguration(struct NDIS_BIND_FILTER_DRIVER *a1)
{
  char result; // al

  a1->FilterBindFlags = 0;
  if ( ndisBindReadFilterDriverFromV3Registry((__int64)a1) )
  {
    return (a1->FilterBindFlags & 2) != 0 || a1->FilterClass.__ptr_.__value_ != 0LL;
  }
  result = ndisBindReadFilterDriverFromV2Registry(a1);
  if ( result )
  {
    return (a1->FilterBindFlags & 2) != 0 || a1->FilterClass.__ptr_.__value_ != 0LL;
  }
  return result;
}
