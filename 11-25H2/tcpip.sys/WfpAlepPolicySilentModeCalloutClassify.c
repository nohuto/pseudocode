/*
 * XREFs of WfpAlepPolicySilentModeCalloutClassify
 * Callers:
 *     <none>
 * Callees:
 *     IndicateAnalysisDropAudit
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_HID
 */

__int64 __fastcall WfpAlepPolicySilentModeCalloutClassify(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v7; // edi
  __int64 v9; // rax
  int v10; // ecx
  _WORD **v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+28h] [rbp-10h]

  v7 = 0;
  if ( (a7[6] & 1) == 0 )
  {
    return v7;
  }
  if ( !*(_QWORD *)(a2 + 560) )
  {
    v9 = WfpReportSysErrorAsNtStatus((__int64)a1, "WfpAlepPolicySilentModeCalloutClassify", -1073741811);
    v7 = v9;
    if ( v9 )
    {
      a7[6] &= ~1u;
      *a7 = 4097;
    }
    return v7;
  }
  IndicateAnalysisDropAudit(*a1, (__int64)a1, a2, a4, v12);
  if ( (*(_BYTE *)(a5 + 26) & 0x10) == 0 )
  {
    v10 = 4097;
    *a7 = 4097;
LABEL_9:
    a7[6] &= ~1u;
    goto LABEL_10;
  }
  v10 = 4098;
  *a7 = 4098;
  if ( (*(_BYTE *)(a5 + 26) & 1) != 0 )
  {
    goto LABEL_9;
  }
LABEL_10:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    LODWORD(v13) = v10;
    WPP_SF_HID(WPP_GLOBAL_Control->Logger, (__int64)WPP_GLOBAL_Control, a5, (unsigned __int16)*a1, *(_QWORD *)a5, v13);
  }
  return v7;
}
