/*
 * XREFs of IPSecForwardInboundTunnelFilterCalloutClassifyV6
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IpIsPacketFragmentGrouped
 *     IPsecDerefFwdState
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     memset
 *     WfpNlShimMarshalForwardFields
 */

char __fastcall IPSecForwardInboundTunnelFilterCalloutClassifyV6(
        __int64 *a1,
        __int64 a2,
        NET_BUFFER_LIST *a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v7; // rbx
  __int64 v11; // rax
  int v12; // ecx
  int v13; // ecx
  bool v14; // zf
  SLIST_HEADER *Alignment; // rbx
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v18; // [rsp+58h] [rbp-A8h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v19; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[96]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[240]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = 0LL;
  v19 = 0LL;
  memset(v20, 0, sizeof(v20));
  v17 = 0LL;
  LODWORD(v18) = 0;
  WORD2(v18) = 0;
  if ( !a1 )
  {
    WfpNlShimMarshalForwardFields(*(_DWORD **)(a2 + 8), (__int64)v21);
    HIDWORD(v17) = 15;
    LOWORD(v17) = 10;
    a1 = &v17;
    v18 = v21;
  }
  v11 = a1[1];
  LOBYTE(v12) = 0;
  if ( *(_DWORD *)(v11 + 144) == 3 )
  {
    v12 = *(_DWORD *)(v11 + 152);
  }
  v13 = v12 & 0x40;
  if ( gIPsecFwdStateTrackingEnabledV6 )
  {
    if ( v13 )
    {
LABEL_12:
      Alignment = (SLIST_HEADER *)a3;
      do
      {
        LOBYTE(v11) = IPSecInboundTunnelFilterCalloutClassifyCommon(
                        6u,
                        (__int64)a1,
                        a2,
                        (__int64)&off_1401DD200,
                        a3,
                        a5,
                        &v19,
                        (__int64)v20,
                        a7);
        if ( *a7 != 4098 )
        {
          break;
        }
        Alignment = (SLIST_HEADER *)Alignment->Alignment;
      }
      while ( Alignment );
      v7 = v19;
      goto LABEL_9;
    }
    LOBYTE(v11) = IpIsPacketFragmentGrouped(41, (__int64)a3);
    v14 = (_BYTE)v11 == 0;
  }
  else
  {
    v14 = v13 == 0;
  }
  if ( v14 )
  {
    goto LABEL_12;
  }
  *a7 = 4098;
LABEL_9:
  if ( v7 )
  {
    LOBYTE(v11) = IPsecDerefFwdState((__int64)v7);
  }
  return v11;
}
