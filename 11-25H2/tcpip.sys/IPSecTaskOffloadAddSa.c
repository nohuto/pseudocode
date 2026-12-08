/*
 * XREFs of IPSecTaskOffloadAddSa
 * Callers:
 *     IPSecPlumbHw
 * Callees:
 *     IPSecDeRefProviderContext
 *     IPSecGetNlInterfaceForProvider
 *     IPSecGetRefedProviderContext
 *     IPSecSetInterfaceProperty
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 *     WPP_SF_dds
 *     WPP_SF_dqq
 */

__int64 __fastcall IPSecTaskOffloadAddSa(
        WPP_TRACE_CONTROL_BLOCK *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        LPCGUID *a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  WPP_TRACE_CONTROL_BLOCK *v9; // r14
  __int64 v10; // r13
  __int64 v11; // r15
  int v12; // edx
  __int64 RefedProviderContext; // rax
  __int64 v14; // rbx
  char v15; // r13
  __int64 NlInterfaceForProvider; // rax
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // ebp
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // r8d
  const GUID *ControlGuid; // rax
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rcx
  int v28; // r9d
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  const char *v30; // rax
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  char v33; // [rsp+70h] [rbp+18h]

  v33 = a3;
  v6 = 0LL;
  v9 = a1;
  if ( !gInvalidVersionAddSaTelemFired )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM("ipsec.dll", a4, 0, (__int64)"invalid offloadVersion");
    gInvalidVersionAddSaTelemFired = 1;
  }
  v10 = *(_QWORD *)(a2 + 72);
  v11 = *(_QWORD *)(a2 + 64);
  *a5 = 0LL;
  if ( a6 == 6 )
  {
    if ( v10 )
    {
      v12 = 41;
      goto LABEL_14;
    }
    if ( !v11 )
    {
      goto LABEL_34;
    }
    a1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids);
    }
  }
  else if ( a6 != 4 || !v11 )
  {
    if ( !gInvalidParamAddSaTelemFired )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "ipsec.dll",
        a6,
        *(_QWORD *)(a2 + 64) != 0LL,
        (__int64)"invalid parameter");
      gInvalidParamAddSaTelemFired = 1;
    }
    goto LABEL_34;
  }
  v12 = 0;
LABEL_14:
  RefedProviderContext = IPSecGetRefedProviderContext((__int64)a1, v12);
  v14 = RefedProviderContext;
  if ( RefedProviderContext )
  {
    if ( a4 == 1 )
    {
      v15 = v33;
      if ( v33 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 152));
        NlInterfaceForProvider = IPSecGetNlInterfaceForProvider(v14, a2);
        v19 = IPSecSetInterfaceProperty(v17, NlInterfaceForProvider, 0LL, -67042811, v18, (__int64)v9);
        if ( (v19 & 0xC0000000) != 0xC0000000 )
        {
          *(_QWORD *)(a2 + 144) = v9[2].Logger;
          _InterlockedIncrement((volatile signed __int32 *)(a2 + 136));
          *a5 = v9[2].ControlGuid;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 152));
        goto LABEL_23;
      }
      v21 = IPSecGetNlInterfaceForProvider(RefedProviderContext, a2);
      v19 = IPSecSetInterfaceProperty(v22, v21, 0LL, -67042814, v23, (__int64)v9);
      ControlGuid = v9[2].ControlGuid;
    }
    else
    {
      v25 = IPSecGetNlInterfaceForProvider(RefedProviderContext, a2);
      LOBYTE(v26) = 1;
      v15 = v33;
      v19 = IPSecSetInterfaceProperty(v27, v25, v26, -66911739, v28, (__int64)v9);
      ControlGuid = *(const GUID **)&v9->ReservedFlags;
    }
    *a5 = ControlGuid;
LABEL_23:
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      v30 = "TRUE";
      if ( !v15 )
      {
        v30 = "FALSE";
      }
      WPP_SF_dds(WPP_GLOBAL_Control->Logger, 0x13u, v20, v19, a4, v30);
    }
    if ( v19 )
    {
      v6 = WfpReportSysErrorAsNtStatus((__int64)v29, "IPSecSetInterfaceProperty", v19);
    }
    IPSecDeRefProviderContext(v14, *(unsigned __int16 *)(v14 + 40));
    goto LABEL_39;
  }
LABEL_34:
  v31 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_dqq(WPP_GLOBAL_Control->Logger, 0x12u, a3, a6, v11, v10);
  }
  v6 = WfpReportSysErrorAsNtStatus((__int64)v31, "IPSecTaskOffloadAddSa", -1073741823);
LABEL_39:
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecTaskOffloadAddSa", 644LL);
  }
  return v6;
}
