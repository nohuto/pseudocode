/*
 * XREFs of ?GetCurrentPadding@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetCurrentPadding@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 */

__int64 __fastcall CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetCurrentPadding(
        __int64 a1,
        _DWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  double v6; // xmm1_8
  signed int v7; // r8d
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( !a2 )
  {
    v4 = -2147467261;
LABEL_5:
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessBaseClientEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::"
      "GetCurrentPadding",
      0x4D5u,
      v4);
    return v4;
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 - 368), 1, 1) )
  {
    v4 = -2005139437;
    goto LABEL_5;
  }
  v4 = 0;
  CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetCurrentPadding(
    a1 - 416,
    &v9);
  if ( *(_DWORD *)(a1 + 44) )
  {
    v5 = *(_QWORD *)(a1 - 328);
    v6 = (double)(int)(*(_DWORD *)(v5 + 188) / (unsigned int)*(unsigned __int16 *)(v5 + 192))
       * (double)(int)v9
       / 10000000.0
       + 0.5;
    v7 = *(unsigned __int16 *)(v5 + 192) * (int)v6
       - (unsigned int)*(unsigned __int16 *)(v5 + 192) * (int)v6 % *(_DWORD *)(a1 + 44);
  }
  else
  {
    v7 = v9;
  }
  *a2 = (int)((double)(int)(*(_DWORD *)(*(_QWORD *)(a1 - 328) + 188LL)
                          / (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 - 328) + 192LL))
            * (double)v7
            / 10000000.0
            + 0.5);
  return v4;
}
