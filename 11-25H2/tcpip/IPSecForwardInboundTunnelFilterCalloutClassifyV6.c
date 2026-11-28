/*
 * XREFs of IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1402798A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpNlShimMarshalForwardFields @ 0x14015EF0C (WfpNlShimMarshalForwardFields.c)
 *     IpIsPacketFragmentGrouped @ 0x1401869C4 (IpIsPacketFragmentGrouped.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPsecDerefFwdState @ 0x140264ACC (IPsecDerefFwdState.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 */

char __fastcall IPSecForwardInboundTunnelFilterCalloutClassifyV6(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 v7; // rbx
  __int64 v11; // rax
  int v12; // ecx
  int v13; // ecx
  bool v14; // zf
  _QWORD *v15; // rbx
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v18; // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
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
    v12 = *(_DWORD *)(v11 + 152);
  v13 = v12 & 0x40;
  if ( gIPsecFwdStateTrackingEnabledV6 )
  {
    if ( v13 )
    {
LABEL_12:
      v15 = (_QWORD *)a3;
      do
      {
        LOBYTE(v11) = IPSecInboundTunnelFilterCalloutClassifyCommon(
                        6,
                        (_DWORD)a1,
                        a2,
                        (unsigned int)&off_1401DD200,
                        a3,
                        a5,
                        (__int64)&v19,
                        (__int64)v20,
                        (__int64)a7);
        if ( *a7 != 4098 )
          break;
        v15 = (_QWORD *)*v15;
      }
      while ( v15 );
      v7 = v19;
      goto LABEL_9;
    }
    LOBYTE(v11) = IpIsPacketFragmentGrouped(41, a3);
    v14 = (_BYTE)v11 == 0;
  }
  else
  {
    v14 = v13 == 0;
  }
  if ( v14 )
    goto LABEL_12;
  *a7 = 4098;
LABEL_9:
  if ( v7 )
    LOBYTE(v11) = IPsecDerefFwdState(v7);
  return v11;
}
