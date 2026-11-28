/*
 * XREFs of WfpAppTriggerCopySid @ 0x14003E950
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x14003FA70 (WfpCreateProcessNotifyRoutine.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall WfpAppTriggerCopySid(PSID SourceSid, _QWORD *a2)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  PSID v6; // r8
  PSID v7; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  PSID DestinationSid; // [rsp+38h] [rbp+10h] BYREF

  DestinationSid = 0LL;
  *a2 = 0LL;
  v4 = RtlLengthSid(SourceSid);
  v5 = WfpPoolAllocNonPaged(v4, 1852864065LL, &DestinationSid);
  if ( !v5 )
  {
    v6 = SourceSid;
    v7 = DestinationSid;
    v8 = RtlCopySid(v4, DestinationSid, v6);
    if ( v8 >= 0 )
    {
      *a2 = v7;
      return v5;
    }
    v5 = WfpReportSysErrorAsNtStatus(v9, (int)"WfpAppTriggerCopySid", v8);
  }
  if ( v5 )
    WfpReportError(v5, (int)"WfpAppTriggerCopySid");
  return v5;
}
