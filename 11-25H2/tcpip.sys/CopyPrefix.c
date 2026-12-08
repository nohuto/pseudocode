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

char __fastcall CopyPrefix(__int64 a1, IN6_ADDR *a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r10
  unsigned int v5; // ebx
  unsigned int v6; // eax
  IN6_ADDR *v9; // r9
  __int64 v10; // r8
  UCHAR v11; // cl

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
        v11 = v9->u.Byte[0];
      }
      else
      {
        v11 = 0;
      }
      v9->u.Byte[v10] = v11;
      ++v6;
      v9 = (IN6_ADDR *)((char *)v9 + 1);
    }
    while ( v6 < a4 );
  }
  if ( v5 )
  {
    LOBYTE(v6) = a2->u.Byte[v4] & (-1 << (8 - v5));
    *(_BYTE *)(v4 + a1) = v6;
  }
  return v6;
}
