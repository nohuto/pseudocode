/*
 * XREFs of IPSecForwardInboundTunnelFilterCalloutClassifyV4
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IPsecDerefFwdState
 *     IPSecInboundForwardDoTunnelProcessing
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     memset
 *     WfpNlShimMarshalForwardFields
 */

char __fastcall IPSecForwardInboundTunnelFilterCalloutClassifyV4(
        __int64 *a1,
        __int64 a2,
        NET_BUFFER_LIST *a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v7; // rbx
  char result; // al
  SLIST_HEADER *Alignment; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v15; // [rsp+60h] [rbp-A0h]
  _BYTE v16[96]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[240]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = 0LL;
  v13 = 0LL;
  memset(v16, 0, sizeof(v16));
  v14 = 0LL;
  LODWORD(v15) = 0;
  WORD2(v15) = 0;
  if ( !a1 )
  {
    WfpNlShimMarshalForwardFields(*(_DWORD **)(a2 + 8), (__int64)v17);
    HIDWORD(v14) = 15;
    LOWORD(v14) = 8;
    a1 = &v14;
    v15 = v17;
  }
  result = IPSecInboundForwardDoTunnelProcessing(0, (__int64)a3, (__int64)a1);
  if ( result )
  {
    Alignment = (SLIST_HEADER *)a3;
    do
    {
      result = IPSecInboundTunnelFilterCalloutClassifyCommon(
                 4u,
                 (__int64)a1,
                 a2,
                 (__int64)&off_1401DD1F0,
                 a3,
                 a5,
                 &v13,
                 (__int64)v16,
                 a7);
      if ( *a7 != 4098 )
      {
        break;
      }
      Alignment = (SLIST_HEADER *)Alignment->Alignment;
    }
    while ( Alignment );
    v7 = v13;
  }
  else
  {
    *a7 = 4098;
  }
  if ( v7 )
  {
    return IPsecDerefFwdState((__int64)v7);
  }
  return result;
}
