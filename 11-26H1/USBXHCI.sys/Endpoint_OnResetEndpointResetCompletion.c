/*
 * XREFs of Endpoint_OnResetEndpointResetCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Endpoint_OnResetSetDequeuePointer
 *     ESM_AddEsmEvent
 *     UsbDevice_GetEndpointState
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddL
 *     XilEndpoint_FetchStreamContextArray
 */

void __fastcall Endpoint_OnResetEndpointResetCompletion(__int64 a1, int a2, _OWORD *a3)
{
  __int64 *v3; // rsi
  __int64 v6; // rbx
  int v7; // ecx
  int EndpointState; // edx
  __int64 v9; // rcx
  int StreamContextArray; // eax
  unsigned int i; // edi

  v3 = *(__int64 **)(a1 + 48);
  v6 = *v3;
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(v6 + 88),
        4u,
        0xDu,
        0x2Fu,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 143LL),
        *(_DWORD *)(v6 + 160));
    }
    goto LABEL_13;
  }
  v7 = *(unsigned __int8 *)(a1 + 60);
  if ( (_BYTE)v7 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v6 + 88),
        2u,
        0xDu,
        0x30u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 143LL),
        *(_DWORD *)(v6 + 160),
        v7);
    }
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)v6,
      *(_QWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 24),
      256LL,
      "Endpoint Reset Command failed",
      (_OWORD *)(a1 + 24),
      a3);
    Controller_ReportFatalError(*(_QWORD *)v6, 2u, 4123, 0LL, *(_QWORD *)(v6 + 16), v6, 0LL);
LABEL_13:
    StreamContextArray = -1073741823;
LABEL_9:
    *(_DWORD *)(v6 + 312) = StreamContextArray;
    _m_prefetchw((const void *)(v6 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v6 + 32), 2u) & 2) == 0 )
    {
      ESM_AddEsmEvent(v6, 12);
    }
    return;
  }
  EndpointState = UsbDevice_GetEndpointState(*(_QWORD *)(v6 + 16), *(_DWORD *)(v6 + 160));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(v6 + 88),
      4u,
      0xDu,
      0x31u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 143LL),
      *(_DWORD *)(v6 + 160),
      EndpointState);
  }
  if ( !*(_BYTE *)(v6 + 41) )
  {
    Endpoint_OnResetSetDequeuePointer(v3, 0);
    return;
  }
  v9 = *(_QWORD *)(v6 + 152);
  *(_DWORD *)(v9 + 20) = 0;
  StreamContextArray = XilEndpoint_FetchStreamContextArray((__int64 *)v9);
  if ( StreamContextArray < 0 )
  {
    goto LABEL_9;
  }
  for ( i = 1; i <= *(_DWORD *)(*(_QWORD *)(v6 + 152) + 8LL); ++i )
  {
    Endpoint_OnResetSetDequeuePointer(v3, i);
  }
}
