/*
 * XREFs of RootHub_DetectPortInInactiveState
 * Callers:
 *     RootHub_DetectLinkErrorState
 * Callees:
 *     Etw_ReportControllerHealthWithPortInfo
 *     WPP_RECORDER_SF_D
 */

bool __fastcall RootHub_DetectPortInInactiveState(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // rsi
  char v5; // bl
  __int64 v8; // rdi
  char v10[4]; // [rsp+28h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 48);
  v5 = 0;
  v8 = 120LL * (unsigned int)(a2 - 1);
  if ( (*a3 & 0x1E0) == 0xC0 && *(_DWORD *)(v8 + v3 + 108) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = *a3;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xBu,
        0x10Fu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *(_DWORD *)v10);
    }
    ++*(_DWORD *)(v8 + v3 + 92);
    if ( !*(_BYTE *)(v8 + v3 + 96) )
    {
      Etw_ReportControllerHealthWithPortInfo(*(_QWORD *)(a1 + 8), a2, (__int64)a3, 0);
      *(_BYTE *)(v8 + v3 + 96) = 1;
    }
    return *(_DWORD *)(v8 + v3 + 92) <= 3u;
  }
  else if ( *(_DWORD *)(v8 + v3 + 92) )
  {
    Etw_ReportControllerHealthWithPortInfo(*(_QWORD *)(a1 + 8), a2, (__int64)a3, 1u);
    *(_DWORD *)(v8 + v3 + 92) = 0;
    *(_BYTE *)(v8 + v3 + 96) = 0;
    *(_BYTE *)(v8 + v3 + 104) = 0;
  }
  return v5;
}
