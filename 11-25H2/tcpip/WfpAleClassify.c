/*
 * XREFs of WfpAleClassify @ 0x140071A94
 * Callers:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400708A4 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x140070FDC (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x140074368 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F9478 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeConnect @ 0x1400FA05C (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140119110 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140164908 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x140165030 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BB30 (WfpShimIndicateDiscardGeneral.c)
 *     DetermineKeywords @ 0x140071C10 (DetermineKeywords.c)
 *     IndicateAleSuccessAudit @ 0x1400DF5D4 (IndicateAleSuccessAudit.c)
 *     NetTrcGetNetBufferListCorrelationId @ 0x1400F92C0 (NetTrcGetNetBufferListCorrelationId.c)
 *     WfpErrorToNtStatus @ 0x140111540 (WfpErrorToNtStatus.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WfpAleClassify(unsigned __int16 *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5, _DWORD *a6)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  unsigned __int16 *v10; // rsi
  int v11; // eax
  int v12; // r8d
  int v13; // ecx
  int v15; // r8d
  __int64 v16; // rax
  __int64 NetBufferListCorrelationId; // rax
  void (__fastcall *v18)(unsigned __int16 *, _QWORD); // rax
  unsigned int v19; // [rsp+68h] [rbp+20h] BYREF

  v6 = (__int64)a6;
  v7 = 0LL;
  v10 = a1;
  if ( a4 )
  {
    *a6 = 4097;
  }
  else
  {
    v11 = KfdClassify(*a1, a1, a2, a3, 0LL, a6);
    if ( v11 )
    {
      v16 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"KfdClassify", v11);
      goto LABEL_18;
    }
    if ( (*(_DWORD *)a2 & 0x4000) != 0 )
    {
      a1 = *(unsigned __int16 **)(a2 + 104);
      if ( a1 )
      {
        if ( *((_BYTE *)a1 + 81) )
        {
          if ( a5 )
            *a5 = 1;
          if ( !*((_DWORD *)a1 + 2) )
            a1 = (unsigned __int16 *)*((_QWORD *)a1 + 42);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 21, 0xFFFFFFFF) == 1 )
          {
            v18 = (void (__fastcall *)(unsigned __int16 *, _QWORD))*((_QWORD *)a1 + 3);
            *((_BYTE *)a1 + 81) = 0;
            v18(a1, 0LL);
          }
          v15 = 259;
          goto LABEL_17;
        }
      }
    }
    if ( *(_DWORD *)v6 != 4097 )
      goto LABEL_5;
  }
  v15 = -1073741790;
LABEL_17:
  v16 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAleClassify", v15);
LABEL_18:
  v7 = v16;
  if ( v16 && (unsigned int)WfpErrorToNtStatus(v16) != 259 )
  {
    WfpShimIndicateDiscardGeneral(*v10, v10, a2, a3, 0, v6);
LABEL_14:
    WfpReportError(v7, (int)"WfpAleClassify");
    return v7;
  }
LABEL_5:
  v13 = *v10;
  v19 = 0;
  LOBYTE(v12) = 1;
  DetermineKeywords(v13, (_DWORD)v10, v12, 0, (__int64)&v19);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v19) )
  {
    if ( a3 )
      NetBufferListCorrelationId = NetTrcGetNetBufferListCorrelationId(a3);
    else
      NetBufferListCorrelationId = *(_QWORD *)(a2 + 504);
    IndicateAleSuccessAudit(*v10, (_DWORD)v10, a2, *(_QWORD *)(v6 + 16), NetBufferListCorrelationId);
  }
  if ( v7 )
    goto LABEL_14;
  return v7;
}
