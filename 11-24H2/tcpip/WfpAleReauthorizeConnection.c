/*
 * XREFs of WfpAleReauthorizeConnection @ 0x140074F50
 * Callers:
 *     AleInspectTcpDatagram @ 0x1400595F8 (AleInspectTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A780 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1400769A0 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleStreamLayerChanged @ 0x140105FF0 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportStatus @ 0x1400701A0 (WfpReportStatus.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x14007539C (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x140075700 (WfpAleReauthorizeInboundConnection.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleReauthorizeConnection(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 a6,
        int a7,
        __int64 a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        __int64 a18,
        __int64 a19,
        _OWORD *a20,
        __int64 a21,
        __int64 a22)
{
  _OWORD *v22; // r12
  char v23; // bl
  const char *v27; // rcx
  bool v28; // cl
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rax
  int v32; // ebx
  __int64 v34; // rax
  _OWORD v36[3]; // [rsp+118h] [rbp-28h] BYREF
  __int64 v37; // [rsp+148h] [rbp+8h]
  __int128 v38; // [rsp+150h] [rbp+10h] BYREF
  __int128 v39; // [rsp+160h] [rbp+20h]
  __int64 v40; // [rsp+170h] [rbp+30h]

  v22 = a20;
  v23 = a4;
  LODWORD(v40) = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memset(v36, 0, sizeof(v36));
  if ( a22 )
  {
    *(_DWORD *)(a22 + 32) = 0;
    *(_DWORD *)(a22 + 28) = 0;
  }
  v27 = "WfpAleReauthorizeConnection";
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x8000) != 0 )
      goto LABEL_18;
    if ( (*(_DWORD *)(a1 + 48) & 0x20) != 0 )
      goto LABEL_30;
    if ( (*(_DWORD *)(a1 + 48) & 0x40000000) != 0 )
      goto LABEL_18;
    if ( (*(_DWORD *)(a1 + 48) & 0x100000) != 0 || (*(_BYTE *)(a1 + 328) & 1) != 0 )
    {
LABEL_30:
      if ( !a20 )
      {
        *(_QWORD *)&v36[0] = WfpAleQueryOrInsertEndpointHandle(a1);
        v22 = v36;
      }
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( !a3 )
    return 0LL;
  if ( *(_BYTE *)(a3 + 618) )
  {
    if ( (*(_DWORD *)(a3 + 48) & 0x8000) != 0 || (*(_DWORD *)(a3 + 48) & 0x40000000) != 0 )
      goto LABEL_18;
    return 0LL;
  }
LABEL_6:
  if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
  {
    v34 = InitializeEndpointContextFromParentContext(a1);
    v32 = v34;
    if ( v34 )
      goto LABEL_19;
    v23 = a4;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
  {
    v29 = *(_DWORD *)(a1 + 48);
    v30 = *(_QWORD *)(a1 + 96);
    v28 = (v29 & 0x100000) != 0;
  }
  else
  {
    v28 = (*(_DWORD *)(a3 + 48) & 0x100000) != 0 || *(_BYTE *)(a3 + 617);
    v29 = *(_DWORD *)(a3 + 48);
    v30 = *(_QWORD *)(a3 + 96);
  }
  v40 = 0LL;
  v38 = 0LL;
  LODWORD(v38) = 4097;
  v39 = 0LL;
  if ( v28 )
    v31 = WfpAleReauthorizeOutboundConnection(
            a1,
            a2,
            a7,
            a3,
            v23,
            a5,
            a6,
            a8,
            a9,
            v30,
            a11,
            0LL,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            (__int64)v22,
            a21,
            (__int64)&v38);
  else
    v31 = WfpAleReauthorizeInboundConnection(
            a1,
            a2,
            a7,
            a3,
            v23,
            a5,
            a6,
            a8,
            a9,
            HIBYTE(v29) & 1,
            v30,
            a11,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            (__int64)v22,
            (__int64)&v38);
  v32 = v31;
  if ( a22 )
  {
    *(_DWORD *)(a22 + 32) = v40;
    *(_DWORD *)(a22 + 28) = HIDWORD(v39);
  }
  if ( v31 || (*(_DWORD *)(a1 + 48) & 0x40000000) == 0 && (!a3 || (*(_DWORD *)(a3 + 48) & 0x40000000) == 0) )
    goto LABEL_19;
LABEL_18:
  v32 = WfpReportSysErrorAsNtStatus((__int64)v27, (int)"WfpAleReauthorizeConnection", -1073741790);
LABEL_19:
  if ( v32 < 0 )
    WfpReportStatus(v32, (int)"WfpAleReauthorizeConnection", 5425);
  return (unsigned int)v32;
}
