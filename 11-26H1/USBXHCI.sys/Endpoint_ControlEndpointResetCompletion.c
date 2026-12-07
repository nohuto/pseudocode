/*
 * XREFs of Endpoint_ControlEndpointResetCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Command_SendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     ESM_AddEsmEvent
 *     memset
 *     TR_GetDequeuePointer
 *     TR_InitializeTransferRing
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddi
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Endpoint_ControlEndpointResetCompletion(_QWORD *a1, int a2, _OWORD *a3)
{
  __int64 *v3; // rbx
  int v6; // ecx
  __int64 v7; // rsi
  int v8; // r10d
  __int64 v9; // r9
  unsigned __int64 DequeuePointer; // r8
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v3 = (__int64 *)a1[6];
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        (PVOID)v3[11],
        4u,
        0xDu,
        0x5Au,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(v3[2] + 143),
        *((_DWORD *)v3 + 40));
    }
  }
  else
  {
    v6 = *((unsigned __int8 *)a1 + 60);
    if ( (_BYTE)v6 == 1 )
    {
      v7 = *(_QWORD *)(*v3 + 144);
      TR_InitializeTransferRing(v3[12]);
      memset(a1, 0, 0x60uLL);
      a1[6] = v3;
      v8 = 0x4000;
      a1[5] = Endpoint_ControlEndpointResetSetDequeuePointerCompletion;
      v9 = 0LL;
      *((_DWORD *)a1 + 9) = 0x4000;
      if ( *((_BYTE *)v3 + 41) )
      {
        DequeuePointer = *(_QWORD *)(*(_QWORD *)(v3[19] + 32) + 24LL);
      }
      else
      {
        DequeuePointer = TR_GetDequeuePointer(v3[12]);
      }
      a1[3] = DequeuePointer;
      *((_DWORD *)a1 + 9) = v8 | ((v3[20] & 0x1F) << 16);
      *((_BYTE *)a1 + 39) = *(_BYTE *)(v3[2] + 143);
      a1[9] = v9;
      a1[10] = v9;
      a1[11] = v9;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddi((PVOID)v3[11], 4u, DequeuePointer, 0x5Cu, MessageGuid);
      }
      Command_SendCommand(v7, (__int64)a1);
      return;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        (PVOID)v3[11],
        2u,
        0xDu,
        0x5Bu,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(v3[2] + 143),
        *((_DWORD *)v3 + 40),
        v6);
    }
    Controller_HwVerifierBreakIfEnabled(*v3, v3[1], v3[3], 256LL, "Endpoint Reset Command failed", a1 + 3, a3);
    Controller_ReportFatalError(*v3, 2u, 4102, 0LL, v3[2], (__int64)v3, 0LL);
  }
  _m_prefetchw(v3 + 4);
  if ( (_InterlockedOr((volatile signed __int32 *)v3 + 8, 2u) & 2) == 0 )
  {
    ESM_AddEsmEvent((__int64)v3, 12);
  }
}
