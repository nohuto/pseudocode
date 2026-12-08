/*
 * XREFs of ndisIfFindNextRcvAddress
 * Callers:
 *     ?ndisNsiGetAllIfRcvAddress@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetIfRcvAddress@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 * Callees:
 *     memcmp
 */

__int64 __fastcall ndisIfFindNextRcvAddress(struct _NDIS_IF_BLOCK *a1, const void *a2)
{
  unsigned int ifRcvAddressCount; // esi
  __int64 v3; // rdi
  unsigned int i; // ebx
  struct _NDIS_IF_RCV_ADDRESS *ifRcvAddressTable; // r14

  ifRcvAddressCount = a1->ifRcvAddressCount;
  v3 = 0LL;
  for ( i = 0; i < ifRcvAddressCount; ++i )
  {
    ifRcvAddressTable = a1->ifRcvAddressTable;
    if ( !memcmp(a2, (char *)ifRcvAddressTable + 40 * i + 8, *((unsigned __int16 *)ifRcvAddressTable + 20 * i + 2)) )
    {
      if ( i < ifRcvAddressCount - 1 )
      {
        return (__int64)ifRcvAddressTable + 40 * i + 40;
      }
      return v3;
    }
  }
  return v3;
}
