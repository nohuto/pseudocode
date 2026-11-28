/*
 * XREFs of WfpAleAuthorizePort @ 0x14004CCD4
 * Callers:
 *     TcpInspectBindEndpoint @ 0x1400813E0 (TcpInspectBindEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7244 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizePortCompletion @ 0x140165040 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x140165140 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInsertEndpoint @ 0x140055288 (WfpAleInsertEndpoint.c)
 *     WfpReportStatus @ 0x1400701A0 (WfpReportStatus.c)
 *     WfpAlepAuthorizePortByFamily @ 0x140070288 (WfpAlepAuthorizePortByFamily.c)
 */

__int64 __fastcall WfpAleAuthorizePort(
        __int64 a1,
        int a2,
        __int16 a3,
        __int16 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // edi
  int v13; // eax
  __int64 v14; // rcx

  v12 = 0;
  if ( a4 )
  {
    v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, a4, a4, 0, a6, a7, a8);
    if ( !v13 )
    {
      if ( a4 == 23 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 8u);
      goto LABEL_4;
    }
LABEL_13:
    v12 = WfpReportSysErrorAsNtStatus(v14, (int)"WfpAlepAuthorizePortByFamily", v13);
    goto LABEL_7;
  }
  v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, 2, 23, 0, a6, a7, a8);
  if ( v13 )
    goto LABEL_13;
  v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, 23, 23, 0, a6, a7, a8);
  if ( v13 )
    goto LABEL_13;
LABEL_4:
  if ( *(_DWORD *)(a1 + 40) == 17 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x40u);
    if ( !*(_QWORD *)(a1 + 536) )
      WfpAleInsertEndpoint(a1);
  }
LABEL_7:
  if ( v12 < 0 )
    WfpReportStatus((unsigned int)v12, "WfpAleAuthorizePort", 784LL);
  return (unsigned int)v12;
}
