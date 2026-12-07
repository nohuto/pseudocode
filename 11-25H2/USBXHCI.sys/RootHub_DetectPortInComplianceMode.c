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
  char v5; // si
  __int64 v7; // rbx
  __int64 *v9; // r14
  unsigned int v10; // eax
  int v11; // ecx
  char v12[4]; // [rsp+28h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 48);
  v5 = 0;
  v7 = 120LL * (unsigned int)(a2 - 1);
  if ( (*a3 & 0x1E0) == 0x140 )
  {
    v9 = (__int64 *)(a1 + 8);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = *a3;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*v9 + 72),
        2u,
        0xBu,
        0x10Eu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *(_DWORD *)v12);
    }
    if ( (*(_QWORD *)(*v9 + 744) & 0x8000LL) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Unexpected link state in COMPLIANCE_MODE when disabled in hardware");
    }
    if ( ++*(_DWORD *)(v7 + v3 + 88) == 3 && !*(_BYTE *)(v7 + v3 + 96) )
    {
      Etw_ReportControllerHealthWithPortInfo(*v9, a2, (__int64)a3, 0);
      *(_BYTE *)(v7 + v3 + 96) = 1;
    }
    v10 = *(_DWORD *)(v7 + v3 + 88);
    if ( v10 <= 0x18 )
    {
      v11 = 17043456;
      if ( _bittest(&v11, v10) )
      {
        return 1;
      }
    }
  }
  else if ( *(_DWORD *)(v7 + v3 + 88) )
  {
    Etw_ReportControllerHealthWithPortInfo(*(_QWORD *)(a1 + 8), a2, (__int64)a3, 1u);
    *(_DWORD *)(v7 + v3 + 88) = 0;
    *(_BYTE *)(v7 + v3 + 96) = 0;
    *(_BYTE *)(v7 + v3 + 104) = 0;
  }
  return v5;
}
