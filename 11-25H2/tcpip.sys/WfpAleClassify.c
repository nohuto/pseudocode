/*
 * XREFs of WfpAleClassify
 * Callers:
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepFlowEstablishedNotification
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 * Callees:
 *     _guard_dispatch_icall
 *     DetermineKeywords
 *     IndicateAleSuccessAudit
 *     NetTrcGetNetBufferListCorrelationId
 *     WfpErrorToNtStatus
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimIndicateDiscardGeneral
 */

__int64 __fastcall WfpAleClassify(unsigned __int16 *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5, _DWORD *a6)
{
  _DWORD *v6; // r14
  __int64 v7; // rbx
  __int16 *v10; // rsi
  int v11; // eax
  unsigned __int16 v12; // cx
  int v14; // r8d
  __int64 v15; // rax
  __int64 NetBufferListCorrelationId; // rax
  void (__fastcall *v17)(unsigned __int16 *, _QWORD); // rax
  unsigned int v18; // [rsp+68h] [rbp+20h] BYREF

  v6 = a6;
  v7 = 0LL;
  v10 = (__int16 *)a1;
  if ( a4 )
  {
    *a6 = 4097;
  }
  else
  {
    v11 = KfdClassify(*a1, (__int64)a1, a2, a3, 0LL, (__int64)a6);
    if ( v11 )
    {
      v15 = WfpReportSysErrorAsNtStatus((__int64)a1, "KfdClassify", v11);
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
          {
            *a5 = 1;
          }
          if ( !*((_DWORD *)a1 + 2) )
          {
            a1 = (unsigned __int16 *)*((_QWORD *)a1 + 42);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 21, 0xFFFFFFFF) == 1 )
          {
            v17 = (void (__fastcall *)(unsigned __int16 *, _QWORD))*((_QWORD *)a1 + 3);
            *((_BYTE *)a1 + 81) = 0;
            v17(a1, 0LL);
          }
          v14 = 259;
          goto LABEL_17;
        }
      }
    }
    if ( *v6 != 4097 )
    {
      goto LABEL_5;
    }
  }
  v14 = -1073741790;
LABEL_17:
  v15 = WfpReportSysErrorAsNtStatus((__int64)a1, "WfpAleClassify", v14);
LABEL_18:
  v7 = v15;
  if ( v15 && (unsigned int)WfpErrorToNtStatus(v15) != 259 )
  {
    WfpShimIndicateDiscardGeneral(*v10, (unsigned __int16 *)v10, a2, a3, 0, (__int64)v6);
LABEL_14:
    WfpReportError(v7, "WfpAleClassify");
    return v7;
  }
LABEL_5:
  v12 = *v10;
  v18 = 0;
  DetermineKeywords(v12, (__int64)v10, 1, 0LL, &v18);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v18) )
  {
    if ( a3 )
    {
      NetBufferListCorrelationId = NetTrcGetNetBufferListCorrelationId(a3);
    }
    else
    {
      NetBufferListCorrelationId = *(_QWORD *)(a2 + 504);
    }
    IndicateAleSuccessAudit(*v10, (__int64)v10, a2, *((_QWORD *)v6 + 2), NetBufferListCorrelationId);
  }
  if ( v7 )
  {
    goto LABEL_14;
  }
  return v7;
}
