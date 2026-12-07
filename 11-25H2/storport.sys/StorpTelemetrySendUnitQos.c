/*
 * XREFs of StorpTelemetrySendUnitQos
 * Callers:
 *     StorpLogPerUnitStatistics
 * Callees:
 *     McTemplateK0zqjuuujsssxxuxxqqq_EtwWriteTransfer
 *     StorpTelemetryLogUnitQosDataMeasures
 */

__int64 __fastcall StorpTelemetrySendUnitQos(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edi
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  bool v6; // zf
  __int64 v7; // r9
  __int64 v9; // [rsp+B0h] [rbp-18h] BYREF
  unsigned __int64 v10; // [rsp+B8h] [rbp-10h]

  v9 = 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 5348);
    LODWORD(v9) = v3;
  }
  else
  {
    LOBYTE(v3) = v9;
  }
  v4 = *(_QWORD *)(a1 + 3408);
  v5 = v4 / 0x989680;
  if ( v4 >= 0x98968000 )
  {
    v5 = 255LL;
  }
  v6 = *(_QWORD *)(a1 + 2248) == 0LL;
  v10 = v5;
  if ( !v6 || *(_QWORD *)(a1 + 2256) || *(_DWORD *)(a1 + 2264) || (*(_BYTE *)(a1 + 506) & 2) != 0 )
  {
    if ( (g_StorpTraceLoggingCriticalEventEnabledSetByRegistry != 1 || g_StorpTraceLoggingCriticalEventEnabled)
      && g_StorpTraceLoggingCriticalEventsLogged < (unsigned int)g_StorpTraceLoggingCriticalEventMaximum )
    {
      if ( (*(_DWORD *)(a1 + 2120) & 0x20) != 0 )
      {
        g_StorpTraceLoggingCriticalEventEnabled = -1;
      }
      if ( *(_BYTE *)(a1 + 2124) )
      {
        g_StorpTraceLoggingCriticalEventEnabled = -1;
      }
      if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
      {
        g_StorpTraceLoggingCriticalEventEnabled = -1;
      }
    }
    StorpTelemetryLogUnitQosDataMeasures(a1, (__int64)&v9, 255LL);
    if ( (byte_140176514 & 4) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 24);
      McTemplateK0zqjuuujsssxxuxxqqq_EtwWriteTransfer(
        a1 + 242,
        a1 + 177,
        a1 + 168,
        *(const wchar_t **)(v7 + 4720),
        *(_DWORD *)(v7 + 56),
        v7 + 5064,
        *(_BYTE *)(a1 + 104),
        *(_BYTE *)(a1 + 105),
        *(_BYTE *)(a1 + 106),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        *(_QWORD *)(a1 + 2232),
        *(_QWORD *)(a1 + 2240),
        v10,
        *(_QWORD *)(a1 + 2256),
        *(_QWORD *)(a1 + 2248),
        *(_DWORD *)(a1 + 2264),
        *(_DWORD *)(a1 + 2268),
        v3);
    }
  }
  *(_QWORD *)(a1 + 2232) = 0LL;
  *(_QWORD *)(a1 + 2240) = 0LL;
  *(_QWORD *)(a1 + 2248) = 0LL;
  *(_QWORD *)(a1 + 2256) = 0LL;
  *(_DWORD *)(a1 + 2268) = 0;
  return 0LL;
}
