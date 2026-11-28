/*
 * XREFs of IPSecTaskOffloadDeleteSa @ 0x1402709C4
 * Callers:
 *     IPSecUnplumbHw @ 0x14026E800 (IPSecUnplumbHw.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x140118A0C (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecDeRefProviderContext @ 0x140126BEC (IPSecDeRefProviderContext.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     IPSecGetNlInterfaceForProvider @ 0x14018B204 (IPSecGetNlInterfaceForProvider.c)
 *     IPSecGetRefedProviderContext @ 0x14018EA40 (IPSecGetRefedProviderContext.c)
 *     WPP_SF_dds @ 0x14018F058 (WPP_SF_dds.c)
 *     WPP_SF_dqq @ 0x14018F0F8 (WPP_SF_dqq.c)
 *     IPSecSetInterfaceProperty @ 0x140270600 (IPSecSetInterfaceProperty.c)
 */

__int64 __fastcall IPSecTaskOffloadDeleteSa(PDEVICE_OBJECT a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rsi
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // r14
  int v11; // edx
  __int64 RefedProviderContext; // rax
  __int64 v13; // rbx
  char v14; // r14
  __int64 NlInterfaceForProvider; // rax
  __int64 v16; // rcx
  int v17; // eax
  struct _FAST_MUTEX *v18; // rcx
  int v19; // edi
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  PDEVICE_OBJECT v27; // rcx
  const char *v28; // rax
  PDEVICE_OBJECT v29; // rcx
  char v31; // [rsp+70h] [rbp+18h]

  v31 = a3;
  v5 = 0LL;
  v8 = (__int64)a1;
  if ( !gInvalidVersionDeleteSaTelemFired )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM((int)"ipsec.dll", a4, 0, (__int64)"invalid offloadVersion");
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
      goto LABEL_34;
    a1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids);
    }
  }
  else if ( a5 != 4 || !v10 )
  {
    if ( !gInvalidParamDeleteSaTelemFired )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        (int)"ipsec.dll",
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
          *(_QWORD *)(v8 + 8) = *(_QWORD *)(a2 + 144);
          *(_QWORD *)(a2 + 144) = 0LL;
        }
        NlInterfaceForProvider = IPSecGetNlInterfaceForProvider(v13, a2);
        v17 = IPSecSetInterfaceProperty(v16, NlInterfaceForProvider, 0LL, -67042810, 16, v8);
        v18 = (struct _FAST_MUTEX *)(a2 + 152);
        v19 = v17;
        ExReleaseFastMutex(v18);
        goto LABEL_23;
      }
      v21 = IPSecGetNlInterfaceForProvider(RefedProviderContext, a2);
      v23 = IPSecSetInterfaceProperty(v22, v21, 0LL, -67042813, 8, v8);
    }
    else
    {
      v24 = IPSecGetNlInterfaceForProvider(RefedProviderContext, a2);
      LOBYTE(v25) = 1;
      v23 = IPSecSetInterfaceProperty(v26, v24, v25, -66911741, 24, v8);
      v14 = v31;
    }
    v19 = v23;
LABEL_23:
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v28 = "TRUE";
      if ( !v14 )
        v28 = "FALSE";
      WPP_SF_dds(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x16u, v20, v19, a4, v28);
    }
    if ( v19 )
      v5 = WfpReportSysErrorAsNtStatus((__int64)v27, (int)"IPSecTaskOffloadDeleteSa", v19);
    IPSecDeRefProviderContext(v13, *(unsigned __int16 *)(v13 + 40));
    goto LABEL_39;
  }
LABEL_34:
  v29 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_dqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, a3, a5, v10, v9);
  }
  v5 = WfpReportSysErrorAsNtStatus((__int64)v29, (int)"IPSecTaskOffloadDeleteSa", -1073741823);
LABEL_39:
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecTaskOffloadDeleteSa", 779LL);
  return v5;
}
