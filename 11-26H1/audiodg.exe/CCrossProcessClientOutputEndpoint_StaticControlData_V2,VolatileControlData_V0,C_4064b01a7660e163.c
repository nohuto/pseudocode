/*
 * XREFs of ?GetPosition_Offload@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAAJPEA_K0@Z
 * Callers:
 *     ?GetPosition@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEA_K0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?ConvertHostPerfCounterToPerfCounter@@YAJPEA_K@Z
 */

__int64 __fastcall CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetPosition_Offload(
        unsigned __int64 a1,
        unsigned __int64 *a2,
        __int64 a3)
{
  __int64 v3; // r9
  unsigned __int64 *v4; // r12
  int v7; // r14d
  DWORD v8; // r13d
  __int64 v9; // rcx
  unsigned __int64 v10; // r11
  __int64 v11; // rcx
  signed __int64 v12; // r15
  __int64 v13; // rcx
  float v14; // xmm7_4
  int v15; // r10d
  signed __int32 v16; // eax
  double LowPart; // xmm0_8
  double v18; // xmm0_8
  double v19; // xmm1_8
  signed __int64 v20; // rdi
  int v21; // eax
  int v22; // edi
  __int64 v23; // rcx
  float v24; // xmm0_4
  double v25; // xmm0_8
  double v26; // xmm1_8
  unsigned __int64 v27; // rcx
  double v28; // xmm0_8
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rax
  signed __int64 v34; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v35; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v36[2]; // [rsp+60h] [rbp-20h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v38; // [rsp+D8h] [rbp+58h] BYREF

  v3 = 0LL;
  v4 = (unsigned __int64 *)a3;
  v7 = 0;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 88) + 164LL), 0, 0);
  if ( (v8 & 4) == 0 )
  {
    v9 = 0LL;
    goto LABEL_42;
  }
  a3 = 3LL;
  do
  {
    v3 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 88) + 160LL), 0, 0);
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 40 * v3 + 32);
    v11 = *(_QWORD *)(a1 + 88);
    v34 = v10;
    v12 = *(_QWORD *)(v11 + 40 * v3 + 56);
    v13 = *(_QWORD *)(a1 + 88);
    v38 = v12;
    v14 = *(float *)(v13 + 40 * v3 + 64);
    v15 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 40 * v3 + 68);
    v16 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 88) + 160LL), 0, 0);
    if ( (_DWORD)v3 == v16 )
    {
      break;
    }
    a3 = (unsigned int)(a3 - 1);
  }
  while ( (_DWORD)a3 );
  if ( !v15 )
  {
    v7 = -2004287484;
LABEL_8:
    v9 = *(_QWORD *)(a1 + 200);
    goto LABEL_42;
  }
  if ( (_DWORD)v3 != v16 )
  {
    v7 = -2005139393;
    goto LABEL_8;
  }
  *a2 = v10;
  if ( (v8 & 1) != 0 )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    if ( PerformanceCount.QuadPart < 0 )
    {
      LowPart = (double)(int)(PerformanceCount.LowPart & 1 | ((unsigned __int64)PerformanceCount.QuadPart >> 1))
              + (double)(int)(PerformanceCount.LowPart & 1 | ((unsigned __int64)PerformanceCount.QuadPart >> 1));
    }
    else
    {
      LowPart = (double)(int)PerformanceCount.LowPart;
    }
    v18 = LowPart * 10000000.0;
    if ( (g_u64QPCFrequency & 0x8000000000000000uLL) != 0LL )
    {
      v19 = (double)(int)(g_u64QPCFrequency & 1 | (g_u64QPCFrequency >> 1))
          + (double)(int)(g_u64QPCFrequency & 1 | (g_u64QPCFrequency >> 1));
    }
    else
    {
      v19 = (double)(int)g_u64QPCFrequency;
    }
    v20 = (unsigned int)(int)(v18 / v19);
    if ( v4 )
    {
      *v4 = v20;
    }
    if ( *(_BYTE *)(a1 + 416) )
    {
      v21 = ConvertHostPerfCounterToPerfCounter(&v38);
      v12 = v38;
      if ( v21 )
      {
        *(_BYTE *)(a1 + 416) = 0;
      }
    }
    if ( v20 < v12 )
    {
      v22 = 0;
    }
    else
    {
      v22 = v20 - v12;
    }
    v10 = v34;
    *a2 += (unsigned int)(int)(v14 * (double)v22 / 10000000.0 + 0.5);
    v23 = *a2;
  }
  else
  {
    v23 = v10;
  }
  v24 = *(float *)(a1 + 172);
  if ( v24 != v14 )
  {
    v25 = v24;
    if ( v23 < 0 )
    {
      v26 = (double)(int)(v23 & 1 | ((unsigned __int64)v23 >> 1))
          + (double)(int)(v23 & 1 | ((unsigned __int64)v23 >> 1));
    }
    else
    {
      v26 = (double)(int)v23;
    }
    v27 = 0LL;
    v28 = v25 * v26 / v14 + 0.5;
    if ( v28 >= 9.223372036854776e18 )
    {
      v28 = v28 - 9.223372036854776e18;
      if ( v28 < 9.223372036854776e18 )
      {
        v27 = 0x8000000000000000uLL;
      }
    }
    *a2 = v27 + (unsigned int)(int)v28;
  }
  v29 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 88) + 24LL), 0LL, 0LL);
  v30 = *(unsigned int *)(a1 + 104);
  v31 = v29 / v30;
  if ( *a2 <= v29 / v30 )
  {
    v31 = *a2;
  }
  else
  {
    if ( (unsigned int)dword_1400E53E0 > 5 )
    {
      v38 = *a2;
      PerformanceCount.QuadPart = v29 / v30;
      v34 = v12;
      v35 = v10;
      v36[0] = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v30,
        byte_1400D1BF1,
        a3,
        v3,
        (__int64)v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v38,
        (__int64)&PerformanceCount);
    }
    *a2 = v31;
  }
  v9 = v31 * *(unsigned int *)(a1 + 104);
LABEL_42:
  *a2 = v9;
  if ( (unsigned int)dword_1400E53E0 > 5 )
  {
    if ( v4 )
    {
      v32 = *v4;
    }
    else
    {
      v32 = 0LL;
    }
    v38 = v32;
    v36[0] = v9;
    PerformanceCount.LowPart = v8;
    v35 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v9,
      byte_1400D1B9F,
      a3,
      v3,
      (__int64)&v35,
      (__int64)&PerformanceCount,
      (__int64)v36,
      (__int64)&v38);
  }
  if ( v7 < 0 )
  {
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessClientOutputEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>"
      "::GetPosition_Offload",
      0x1A9u,
      (unsigned int)v7);
  }
  return (unsigned int)v7;
}
