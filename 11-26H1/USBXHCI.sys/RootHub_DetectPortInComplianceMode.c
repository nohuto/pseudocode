/*
 * XREFs of RootHub_DetectPortInComplianceMode
 * Callers:
 *     RootHub_DetectLinkErrorState
 * Callees:
 *     Etw_ReportControllerHealthWithPortInfo
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     WPP_RECORDER_SF_D
 */

char __fastcall RootHub_DetectPortInComplianceMode(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // rdi
  char v5; // bp
  __int64 v8; // rbx
  int v10; // ecx
  unsigned int v11; // eax
  int v12; // ecx

  v3 = *(_QWORD *)(a1 + 48);
  v5 = 0;
  v8 = 120LL * (unsigned int)(a2 - 1);
  if ( (*a3 & 0x1E0) == 0x140 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xBu,
        0x10Eu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *a3);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x8000LL) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Unexpected link state in COMPLIANCE_MODE when disabled in hardware");
    }
    v10 = *(_DWORD *)(v8 + v3 + 88);
    *(_DWORD *)(v8 + v3 + 88) = v10 + 1;
    if ( v10 == 2 && !*(_BYTE *)(v8 + v3 + 96) )
    {
      Etw_ReportControllerHealthWithPortInfo(*(_QWORD *)(a1 + 8), a2, (__int64)a3, 0);
      *(_BYTE *)(v8 + v3 + 96) = 1;
    }
    v11 = *(_DWORD *)(v8 + v3 + 88);
    if ( v11 <= 0x18 )
    {
      v12 = 17043456;
      if ( _bittest(&v12, v11) )
      {
        return 1;
      }
    }
  }
  else if ( *(_DWORD *)(v8 + v3 + 88) )
  {
    Etw_ReportControllerHealthWithPortInfo(*(_QWORD *)(a1 + 8), a2, (__int64)a3, 1u);
    *(_DWORD *)(v8 + v3 + 88) = 0;
    *(_BYTE *)(v8 + v3 + 96) = 0;
    *(_BYTE *)(v8 + v3 + 104) = 0;
  }
  return v5;
}
