/*
 * XREFs of WfpAlepSetOptionsCalloutClassify @ 0x14012D340
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepSetOptionsCalloutClassify(
        __int64 a1,
        const FWPS_INCOMING_METADATA_VALUES0 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  unsigned int v7; // ebx
  __int64 v9; // rcx
  int v10; // r8d
  const char *v11; // rdx
  __int64 v12; // rsi
  unsigned int i; // edi
  NTSTATUS v14; // eax

  v7 = 0;
  *a7 = 8198;
  v9 = *(_QWORD *)(a5 + 56);
  if ( v9 )
  {
    v12 = *(_QWORD *)(v9 + 72);
    for ( i = 0; i < *(_DWORD *)v12; ++i )
    {
      v14 = FwpsClassifyOptionSet0(
              a2,
              *(const FWP_CLASSIFY_OPTION_TYPE *)(*(_QWORD *)(v12 + 8) + 24LL * i),
              (const FWP_VALUE0 *)(*(_QWORD *)(v12 + 8) + 8LL + 24LL * i));
      if ( v14 )
      {
        v10 = v14;
        v11 = "FwpsClassifyOptionSet0";
        return (unsigned int)WfpReportSysErrorAsNtStatus(v9, (int)v11, v10);
      }
    }
  }
  else
  {
    v10 = -1073741811;
    v11 = "WfpAlepSetOptionsCalloutClassify";
    return (unsigned int)WfpReportSysErrorAsNtStatus(v9, (int)v11, v10);
  }
  return v7;
}
