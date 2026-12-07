/*
 * XREFs of Endpoint_OnResetEndpointConfigureCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ReportFatalError
 *     ESM_AddEsmEvent
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddL
 *     XilEndpoint_ReleaseBuffer
 */

void __fastcall Endpoint_OnResetEndpointConfigureCompletion(__int64 a1, int a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rsi
  int v6; // eax
  int v7; // edx

  v2 = *(__int64 **)(a1 + 48);
  v5 = *v2;
  XilEndpoint_ReleaseBuffer(*v2, v2[1]);
  v2[1] = 0LL;
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(v5 + 88),
        4u,
        0xDu,
        0x38u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL),
        *(_DWORD *)(v5 + 160));
    }
LABEL_11:
    v6 = -1073741823;
    goto LABEL_12;
  }
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v5 + 88),
        2u,
        0xDu,
        0x3Au,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL),
        *(_DWORD *)(v5 + 160),
        *(unsigned __int8 *)(a1 + 60));
    }
    Controller_ReportFatalError(
      *(_QWORD *)v5,
      2u,
      4130 - (*(_BYTE *)(v5 + 41) != 0),
      0LL,
      *(_QWORD *)(v5 + 16),
      v5,
      0LL);
    goto LABEL_11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v5 + 88),
      4u,
      0xDu,
      0x39u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL),
      *(_DWORD *)(v5 + 160));
  }
  v6 = 0;
LABEL_12:
  *(_DWORD *)(v5 + 312) = 0;
  if ( v6 < 0 )
  {
    _m_prefetchw((const void *)(v5 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v5 + 32), 2u) & 2) != 0 )
    {
      return;
    }
    v7 = 12;
  }
  else
  {
    v7 = 16;
  }
  ESM_AddEsmEvent(v5, v7);
}
