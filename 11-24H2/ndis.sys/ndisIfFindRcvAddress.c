/*
 * XREFs of ndisIfFindRcvAddress
 * Callers:
 *     ?ndisNsiGetAllIfRcvAddress@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetIfRcvAddress@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 * Callees:
 *     memcmp
 */

__int64 __fastcall ndisIfFindRcvAddress(struct _NDIS_IF_BLOCK *a1, const void *a2)
{
  unsigned int ifRcvAddressCount; // r14d
  __int64 v3; // rbx
  unsigned int i; // edi
  char *v7; // rsi

  ifRcvAddressCount = a1->ifRcvAddressCount;
  v3 = 0LL;
  for ( i = 0; i < ifRcvAddressCount; ++i )
  {
    v7 = (char *)a1->ifRcvAddressTable + 40 * i;
    if ( !memcmp(a2, v7 + 8, *((unsigned __int16 *)v7 + 2)) )
    {
      return (__int64)v7;
    }
  }
  return v3;
}
