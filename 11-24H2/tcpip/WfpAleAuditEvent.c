/*
 * XREFs of WfpAleAuditEvent @ 0x14016A2C0
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x14006F0E0 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x14006F884 (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x140070864 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x14007539C (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x140075700 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x14008743C (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7244 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140118E70 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     SetFirewallAuditMetadata @ 0x14005AB40 (SetFirewallAuditMetadata.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpReportSysErrorAsHResult @ 0x1400C19AC (WfpReportSysErrorAsHResult.c)
 *     RtlStringCbCopyW @ 0x1400E7B60 (RtlStringCbCopyW.c)
 *     WfpAlepConvertAddressAndPortToSockAddr @ 0x1401061DC (WfpAlepConvertAddressAndPortToSockAddr.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline @ 0x14015D0B4 (Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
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
    LODWORD(v35[103]) = *(_DWORD *)(*(_QWORD *)(a7 + 8) + 8LL);
  else
    LODWORD(v35[103]) = 0;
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
    || !SetFirewallAuditMetadata((__int64)a15, v21, (PCWSTR *)v33, (_UNICODE_STRING *)&v35[101], (_BYTE *)&v35[103] + 4) )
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
      v23 = **(unsigned int ***)(a7 + 16);
    else
      v23 = 0LL;
    WfpAlepConvertAddressAndPortToSockAddr(a6, v23, a8, (__int64)&v35[1]);
    WfpAlepConvertAddressAndPortToSockAddr(v24, a9, a10, (__int64)&v35[17]);
    v25 = pszSrc;
    if ( pszSrc )
    {
      v26 = WfpPoolAllocNonPaged(cbDest, 0x4B656C41u, (__int64 *)&pszDest);
      v27 = (const WCHAR *)pszDest;
      if ( v26 )
      {
LABEL_22:
        if ( v27 )
          WfpPoolFree((void **)&pszDest);
        goto LABEL_24;
      }
      v28 = RtlStringCbCopyW(pszDest, cbDest, v25);
      if ( v28 < 0 )
      {
        if ( !WfpReportSysErrorAsHResult(v29, "RtlStringCbCopyW", v28) )
          goto LABEL_30;
        goto LABEL_22;
      }
      RtlInitUnicodeString((PUNICODE_STRING)&v35[37], v27);
    }
    KfdAuditEvent(v35);
    goto LABEL_30;
  }
LABEL_24:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_7343cc7a266f395444980c5c2d579f07_Traceguids, a1);
  }
LABEL_30:
  if ( (Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 0x10) != 0 )
    result = Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 1;
  else
    result = Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline();
  if ( !(_DWORD)result )
  {
    if ( v33[0] )
      return WfpPoolFree(v33);
  }
  return result;
}
