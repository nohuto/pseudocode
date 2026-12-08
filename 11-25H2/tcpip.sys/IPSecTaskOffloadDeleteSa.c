/*
 * XREFs of IPSecTaskOffloadDeleteSa
 * Callers:
 *     IPSecUnplumbHw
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

__int64 __fastcall IPSecTaskOffloadDeleteSa(
        WPP_TRACE_CONTROL_BLOCK *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rsi
  WPP_TRACE_CONTROL_BLOCK *v8; // r13
  __int64 v9; // r12
  __int64 v10; // r14
  int v11; // edx
  __int64 RefedProviderContext; // rax
  __int64 v13; // rbx
  char v14; // r14
  __int64 NlInterfaceForProvider; // rax
  __int64 v16; // rcx
  int v17; // eax
  _FAST_MUTEX *v18; // rcx
  int v19; // edi
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  const char *v28; // rax
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  char v31; // [rsp+70h] [rbp+18h]

  v31 = a3;
  v5 = 0LL;
  v8 = a1;
  if ( !gInvalidVersionDeleteSaTelemFired )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM("ipsec.dll", a4, 0, (__int64)"invalid offloadVersion");
    gInvalidVersionDeleteSaTelemFired = 1;
  }
  v9 = *(_QWORD *)(a2 + 72);
  v10 = *(_QWORD *)(a2 + 64);
  if ( a5 == 6 )
  {
    if ( v9 )
    {
      v11 = a5 + 35;
      goto LABEL_14;
    }
    if ( !v10 )
    {
      goto LABEL_34;
    }
    a1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids);
    }
  }
  else if ( a5 != 4 || !v10 )
  {
    if ( !gInvalidParamDeleteSaTelemFired )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "ipsec.dll",
        a5,
        *(_QWORD *)(a2 + 64) != 0LL,
        (__int64)"invalid parameter");
      gInvalidParamDeleteSaTelemFired = 1;
    }
    goto LABEL_34;
  }
  v11 = 0;
LABEL_14:
  RefedProviderContext = IPSecGetRefedProviderContext((__int64)a1, v11);
  v13 = RefedProviderContext;
  if ( RefedProviderContext )
  {
    if ( a4 == 1 )
    {
      v14 = v31;
      if ( v31 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 152));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 136), 0xFFFFFFFF) == 1 )
        {
          v8->ControlGuid = *(LPCGUID *)(a2 + 144);
          *(_QWORD *)(a2 + 144) = 0LL;
        }
        NlInterfaceForProvider = IPSecGetNlInterfaceForProvider(v13, a2);
        v17 = IPSecSetInterfaceProperty(v16, NlInterfaceForProvider, 0LL, -67042810, 16, (__int64)v8);
        v18 = (_FAST_MUTEX *)(a2 + 152);
        v19 = v17;
        ExReleaseFastMutex(v18);
        goto LABEL_23;
      }
      v21 = IPSecGetNlInterfaceForProvider(RefedProviderContext, a2);
      v23 = IPSecSetInterfaceProperty(v22, v21, 0LL, -67042813, 8, (__int64)v8);
    }
    else
    {
      v24 = IPSecGetNlInterfaceForProvider(RefedProviderContext, a2);
      LOBYTE(v25) = 1;
      v23 = IPSecSetInterfaceProperty(v26, v24, v25, -66911741, 24, (__int64)v8);
      v14 = v31;
    }
    v19 = v23;
LABEL_23:
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      v28 = "TRUE";
      if ( !v14 )
      {
        v28 = "FALSE";
      }
      WPP_SF_dds(WPP_GLOBAL_Control->Logger, 0x16u, v20, v19, a4, v28);
    }
    if ( v19 )
    {
      v5 = WfpReportSysErrorAsNtStatus((__int64)v27, "IPSecTaskOffloadDeleteSa", v19);
    }
    IPSecDeRefProviderContext(v13, *(unsigned __int16 *)(v13 + 40));
    goto LABEL_39;
  }
LABEL_34:
  v29 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_dqq(WPP_GLOBAL_Control->Logger, 0x15u, a3, a5, v10, v9);
  }
  v5 = WfpReportSysErrorAsNtStatus((__int64)v29, "IPSecTaskOffloadDeleteSa", -1073741823);
LABEL_39:
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, "IPSecTaskOffloadDeleteSa", 779LL);
  }
  return v5;
}
