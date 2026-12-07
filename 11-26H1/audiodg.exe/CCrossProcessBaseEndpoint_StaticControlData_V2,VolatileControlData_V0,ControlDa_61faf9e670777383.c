/*
 * XREFs of ?GetCurrentQueue@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAAXPEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@PEAI11PEA_N@Z
 * Callers:
 *     ?GetNextTimestampMessage@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAA_NPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@@Z
 *     ?PeekNextTimestampMessage@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAA_NPEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@PEA_N@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

char *__fastcall CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetCurrentQueue(
        _QWORD *a1,
        _QWORD *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        char *a6)
{
  unsigned int *v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // r9d
  unsigned int v14; // edx
  unsigned int *v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rax
  char v18; // dl
  __int64 v19; // rax
  char *result; // rax

  v10 = (unsigned int *)a1[11];
  if ( v10[45] == -1 )
  {
    *a3 = *v10;
    v19 = a1[12];
    *a4 = *(_DWORD *)(a1[11] + 4LL);
    *a5 = *(_DWORD *)(v19 + 132);
    *a2 = a1[17];
    v18 = 0;
    goto LABEL_8;
  }
  v11 = v10[46];
  v12 = a1[11];
  *a3 = v11;
  v13 = *(_DWORD *)(v12 + 188);
  *a4 = v13;
  if ( v11 != v13 )
  {
    v14 = *(_DWORD *)(a1[12] + 148LL);
    if ( v11 < v14 )
    {
      *a2 = a1[18];
      *a5 = v14;
      v18 = 1;
      goto LABEL_8;
    }
    AudCPTraceLoggingErrorHelper("IsValidQueueIndex", 0x2Cu, 2147500037LL);
  }
  *a2 = a1[17];
  v15 = (unsigned int *)a1[11];
  *a3 = *v15;
  v16 = v15[1];
  v17 = a1[12];
  *a4 = v16;
  *a5 = *(_DWORD *)(v17 + 132);
  v18 = 0;
  _InterlockedExchange((volatile __int32 *)(a1[11] + 180LL), -1);
  _InterlockedExchange((volatile __int32 *)(a1[11] + 184LL), 0);
  _InterlockedExchange((volatile __int32 *)(a1[11] + 188LL), 0);
LABEL_8:
  result = a6;
  *a6 = v18;
  return result;
}
