/*
 * XREFs of ndisIfReleaseSiteId
 * Callers:
 *     ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiSetNetworkInfo@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ndisNsiChangeNetworkInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisIfReleaseSiteId(unsigned int a1)
{
  __int64 result; // rax

  if ( byte_140122590 )
  {
    if ( a1 > 0x7FFFFFF )
    {
      result = dword_14011FF30 & 0xF0000000;
      dword_14011FF30 = result | (a1 - 1) & 0xFFFFFFF;
    }
  }
  return result;
}
