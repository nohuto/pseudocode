/*
 * XREFs of WfpAlepPolicySilentModeCalloutClassify @ 0x14016AD40
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateAnalysisDropAudit @ 0x14015D108 (IndicateAnalysisDropAudit.c)
 *     WPP_SF_HID @ 0x14016A75C (WPP_SF_HID.c)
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
  __int64 v8; // rax
  void **v10; // [rsp+20h] [rbp-18h]

  v7 = 0;
  if ( (a7[6] & 1) == 0 )
    return v7;
  if ( !*(_QWORD *)(a2 + 560) )
  {
    v8 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAlepPolicySilentModeCalloutClassify", -1073741811);
    v7 = v8;
    if ( v8 )
    {
      a7[6] &= ~1u;
      *a7 = 4097;
    }
    return v7;
  }
  IndicateAnalysisDropAudit(*a1, (__int64)a1, a2, a4, v10);
  if ( (*(_BYTE *)(a5 + 26) & 0x10) == 0 )
  {
    *a7 = 4097;
LABEL_9:
    a7[6] &= ~1u;
    goto LABEL_10;
  }
  *a7 = 4098;
  if ( (*(_BYTE *)(a5 + 26) & 1) != 0 )
    goto LABEL_9;
LABEL_10:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_HID(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  return v7;
}
