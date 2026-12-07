/*
 * XREFs of ?GetNextTimestampMessage@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAA_NPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@@Z
 * Callers:
 *     ?ReleaseInputDataPointer@?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXI_K@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetCurrentQueue@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAAXPEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@PEAI11PEA_N@Z
 */

char __fastcall CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetNextTimestampMessage(
        _QWORD *a1,
        _OWORD *a2)
{
  char v3; // di
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  __int32 v7; // edx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rax
  volatile __int32 *v12; // rcx
  __int64 v13; // r8
  __int32 v14; // eax
  unsigned int v16; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-Ch] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h] BYREF
  char v19; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+38h] BYREF

  v20 = 0;
  v16 = 0;
  v3 = 0;
  v17 = 0;
  v18 = 0LL;
  v19 = 0;
  CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetCurrentQueue(
    a1,
    &v18,
    &v20,
    &v16,
    &v17,
    &v19);
  if ( v20 != v16 )
  {
    if ( v20 < v17 )
    {
      v5 = v18;
      v6 = (unsigned __int64)v20 << 6;
      v7 = v20 + 1;
      v8 = *(_OWORD *)(v6 + v18 + 16);
      *a2 = *(_OWORD *)(v6 + v18);
      v9 = *(_OWORD *)(v6 + v5 + 32);
      a2[1] = v8;
      v10 = *(_OWORD *)(v6 + v5 + 48);
      v11 = a1[11];
      a2[2] = v9;
      a2[3] = v10;
      v12 = (volatile __int32 *)a1[11];
      v13 = a1[12];
      if ( *(_DWORD *)(v11 + 180) == -1 )
      {
        v14 = 0;
        if ( v7 != *(_DWORD *)(v13 + 132) )
        {
          v14 = v7;
        }
        v7 = v14;
      }
      else if ( v7 == *(_DWORD *)(v13 + 148) )
      {
        _InterlockedExchange(v12 + 45, -1);
        _InterlockedExchange((volatile __int32 *)(a1[11] + 184LL), 0);
        v12 = (volatile __int32 *)(a1[11] + 188LL);
        v7 = 0;
      }
      else
      {
        v12 += 46;
      }
      _InterlockedExchange(v12, v7);
      return 1;
    }
    else
    {
      AudCPTraceLoggingErrorHelper("IsValidQueueIndex", 0x2Cu, 2147500037LL);
      AudCPTraceLoggingErrorHelper(
        "CCrossProcessBaseEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::GetN"
        "extTimestampMessage",
        0x5AEu,
        2147500037LL);
    }
  }
  return v3;
}
