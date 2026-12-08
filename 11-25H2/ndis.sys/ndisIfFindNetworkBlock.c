/*
 * XREFs of ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 * Callers:
 *     ?ndisIfCompartmentSubsystemInitializePhase3@@YAJXZ
 *     ?ndisIfNetworkSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfUpdateInterfaceIsolationNetworkIdLocked@@YAJPEAU_NDIS_IF_BLOCK@@AEBU_GUID@@E@Z
 *     ?ndisNsiGetNetworkInfo@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiSetNetworkInfo@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ndisIfCreateCompartment
 *     ndisIfCreateInterfaceFromPersistentStore
 *     ndisIfRegisterInterfaceEx
 * Callees:
 *     ndisCompareGuid
 */

struct _NDIS_IF_NETWORK_BLOCK *__fastcall ndisIfFindNetworkBlock(const struct _GUID *a1)
{
  struct _NDIS_IF_NETWORK_BLOCK *i; // rbx
  int v3; // eax

  for ( i = (struct _NDIS_IF_NETWORK_BLOCK *)qword_140132CD0;
        i != (struct _NDIS_IF_NETWORK_BLOCK *)&qword_140132CD0;
        i = *(struct _NDIS_IF_NETWORK_BLOCK **)i )
  {
    v3 = ndisCompareGuid((__int64)i + 32, a1);
    if ( !v3 )
    {
      return i;
    }
    if ( v3 > 0 )
    {
      break;
    }
  }
  return 0LL;
}
