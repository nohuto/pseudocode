/*
 * XREFs of Endpoint_OnCancelEndpointConfigureCompletion_EpDropped
 * Callers:
 *     <none>
 * Callees:
 *     Command_SendCommand
 *     Controller_ReportFatalError
 *     Endpoint_SetUpConfigureEndpointCommand
 *     ESM_AddEsmEvent
 *     TR_GetDequeuePointer
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Endpoint_OnCancelEndpointConfigureCompletion_EpDropped(__int64 a1, int a2)
{
  __int64 *v2; // rbx
  __int64 v3; // rsi
  unsigned __int64 DequeuePointer; // rax
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 48);
  v5 = 0LL;
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        (PVOID)v2[11],
        4u,
        0xDu,
        0x4Cu,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(v2[2] + 143),
        *((_DWORD *)v2 + 40));
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 60) == 1 )
    {
      v3 = *(_QWORD *)(*v2 + 144);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DD(
          (PVOID)v2[11],
          4u,
          0xDu,
          0x4Eu,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          *(unsigned __int8 *)(v2[2] + 143),
          *((_DWORD *)v2 + 40));
      }
      Endpoint_SetUpConfigureEndpointCommand(
        (__int64)v2,
        0,
        (__int64)Endpoint_OnCancelEndpointConfigureCompletion,
        (__int64)v2,
        v2[36],
        0LL,
        &v5,
        v2 + 23);
      if ( *((_BYTE *)v2 + 41) )
      {
        DequeuePointer = *(_QWORD *)(*(_QWORD *)(v2[19] + 32) + 24LL);
      }
      else
      {
        DequeuePointer = TR_GetDequeuePointer(v2[12]);
      }
      *(_QWORD *)(v5 + 8) = DequeuePointer;
      Command_SendCommand(v3, (__int64)(v2 + 23));
      return;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        (PVOID)v2[11],
        2u,
        0xDu,
        0x4Du,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(v2[2] + 143),
        *((_DWORD *)v2 + 40),
        *(unsigned __int8 *)(a1 + 60));
    }
    Controller_ReportFatalError(*v2, 2u, 4119, 0LL, v2[2], (__int64)v2, 0LL);
  }
  _m_prefetchw(v2 + 4);
  if ( (_InterlockedOr((volatile signed __int32 *)v2 + 8, 2u) & 2) == 0 )
  {
    ESM_AddEsmEvent((__int64)v2, 12);
  }
}
