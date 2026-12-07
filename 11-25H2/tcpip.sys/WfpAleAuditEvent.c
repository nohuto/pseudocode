/*
 * XREFs of WfpAleAuditEvent
 * Callers:
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeReceive
 *     WfpAleAuthorizeSend
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     __security_check_cookie
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     RtlStringCbCopyW
 *     SetFirewallAuditMetadata
 *     WfpAlepConvertAddressAndPortToSockAddr
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportSysErrorAsHResult
 *     WPP_SF_d
 */

unsigned __int64 __fastcall WfpAleAuditEvent(
        int a1,
        __int16 a2,
        unsigned __int16 a3,
        const wchar_t *a4,
        size_t cbDest,
        __int16 a6,
        __int64 a7,
        __int16 a8,
        unsigned int *a9,
        __int16 a10,
        unsigned __int16 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        void *a15,
        int a16,
        int a17,
        int a18,
        unsigned __int8 a19)
{
  unsigned __int16 v21; // dx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int *v23; // rdx
  __int16 v24; // cx
  const wchar_t *v25; // rdi
  __int64 v26; // rax
  const WCHAR *v27; // rbx
  NTSTATUS v28; // eax
  __int64 v29; // rcx
  unsigned __int64 result; // rax
  NTSTRSAFE_PWSTR pszDest; // [rsp+38h] [rbp-C8h] BYREF
  void *v33[2]; // [rsp+40h] [rbp-C0h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+50h] [rbp-B0h]
  _QWORD v35[112]; // [rsp+60h] [rbp-A0h] BYREF

  v33[1] = a15;
  pszSrc = a4;
  memset(v35, 0, 0x378uLL);
  pszDest = 0LL;
  v33[0] = 0LL;
  v21 = a3;
  LODWORD(v35[34]) = a11;
  LODWORD(v35[42]) = a16;
  HIDWORD(v35[48]) = a17;
  LODWORD(v35[49]) = a18;
  LOWORD(v35[43]) = a2;
  LODWORD(v35[50]) = a19;
  v35[33] = a3;
  LODWORD(v35[36]) = a1;
  v35[35] = a15;
  v35[44] = a12;
  v35[40] = a13;
  v35[41] = a14;
  if ( a7 )
  {
    LODWORD(v35[103]) = *(_DWORD *)(*(_QWORD *)(a7 + 8) + 8LL);
  }
  else
  {
    LODWORD(v35[103]) = 0;
  }
  if ( (Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline();
    v21 = a3;
  }
  if ( IsEnabledDeviceUsageNoInline
    || !SetFirewallAuditMetadata((__int64)a15, v21, v33, (UNICODE_STRING *)&v35[101], (_BYTE *)&v35[103] + 4) )
  {
    if ( a1 == 5154 || a1 == 5155 )
    {
      LODWORD(v35[0]) = 4;
    }
    else if ( (unsigned int)(a1 - 5156) < 2 )
    {
      LODWORD(v35[0]) = 5;
    }
    else
    {
      LODWORD(v35[0]) = 3;
    }
    if ( a7 )
    {
      v23 = **(unsigned int ***)(a7 + 16);
    }
    else
    {
      v23 = 0LL;
    }
    WfpAlepConvertAddressAndPortToSockAddr(a6, v23, a8, (__int64)&v35[1]);
    WfpAlepConvertAddressAndPortToSockAddr(v24, a9, a10, (__int64)&v35[17]);
    v25 = pszSrc;
    if ( pszSrc )
    {
      v26 = WfpPoolAllocNonPaged(cbDest, 'KelA', &pszDest);
      v27 = pszDest;
      if ( v26 )
      {
LABEL_22:
        if ( v27 )
        {
          WfpPoolFree((void **)&pszDest);
        }
        goto LABEL_24;
      }
      v28 = RtlStringCbCopyW(pszDest, cbDest, v25);
      if ( v28 < 0 )
      {
        if ( !WfpReportSysErrorAsHResult(v29, "RtlStringCbCopyW", v28) )
        {
          goto LABEL_30;
        }
        goto LABEL_22;
      }
      RtlInitUnicodeString((PUNICODE_STRING)&v35[37], v27);
    }
    KfdAuditEvent((__int64)v35);
    goto LABEL_30;
  }
LABEL_24:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_7343cc7a266f395444980c5c2d579f07_Traceguids, a1);
  }
LABEL_30:
  if ( (Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 0x10) != 0 )
  {
    result = Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 1;
  }
  else
  {
    result = Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !(_DWORD)result )
  {
    if ( v33[0] )
    {
      return WfpPoolFree(v33);
    }
  }
  return result;
}
