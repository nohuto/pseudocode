/*
 * XREFs of HUBHSM_CheckIfThereIsAValidHubChange
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_VerifierDbgBreak
 *     HUBREG_UpdateSqmHubOvercurrentDetected
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBHSM_CheckIfThereIsAValidHubChange(__int64 a1)
{
  __int64 v1; // rdi
  __int16 v2; // ax
  __int16 v3; // bx
  int v4; // ecx
  int v5; // ebx
  unsigned int v6; // ebx

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_WORD *)(v1 + 798);
  v3 = *(_WORD *)(v1 + 796);
  if ( (v2 & 2) != 0 )
  {
    HUBREG_UpdateSqmHubOvercurrentDetected(*(_QWORD *)(a1 + 960));
    v4 = 1;
    v5 = (2 * (~(_BYTE)v3 & 2)) | 0x7F1;
LABEL_5:
    *(_DWORD *)(v1 + 804) = v4;
    *(_DWORD *)(v1 + 808) = v5;
    return 2057;
  }
  if ( (v2 & 1) != 0 )
  {
    v4 = 0;
    v5 = 4 * (v3 & 1) + 2025;
    goto LABEL_5;
  }
  if ( v2 )
  {
    v6 = 2026;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(v1 + 2536),
        2u,
        3u,
        0x54u,
        &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
        *(unsigned __int16 *)(v1 + 798));
    }
    if ( (*(_DWORD *)(v1 + 2608) & 0x10) != 0 )
    {
      HUBMISC_VerifierDbgBreak("HubHwVerifierInvalidPortStatus", v1 + 1280);
    }
  }
  else
  {
    return 2041;
  }
  return v6;
}
