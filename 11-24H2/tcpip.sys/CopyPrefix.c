/*
 * XREFs of CopyPrefix
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper
 *     IppUpdateOnLinkRouteForAddress
 *     Ipv6pAdvertiseRoute
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callees:
 *     <none>
 */

char __fastcall CopyPrefix(__int64 a1, char *a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r10
  int v5; // ebx
  unsigned int v6; // eax
  char *v9; // r9
  __int64 v10; // r8
  char v11; // cl

  v4 = a3 >> 3;
  v5 = a3 & 7;
  v6 = 0;
  if ( a4 )
  {
    v9 = a2;
    v10 = a1 - (_QWORD)a2;
    do
    {
      if ( v6 < (unsigned int)v4 )
      {
        v11 = *v9;
      }
      else
      {
        v11 = 0;
      }
      v9[v10] = v11;
      ++v6;
      ++v9;
    }
    while ( v6 < a4 );
  }
  if ( v5 )
  {
    LOBYTE(v6) = a2[v4] & (-1 << (8 - v5));
    *(_BYTE *)(v4 + a1) = v6;
  }
  return v6;
}
