/*
 * XREFs of ?QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180167B3C
 * Callers:
 *     ?QueryData@IdleCPUResource@Diagnostics@Microsoft@@UEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180167B30 (-QueryData@IdleCPUResource@Diagnostics@Microsoft@@UEAAJAEAV-$vector@UIdleSample@Diagnostics@Micr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x180167BF4 (-QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F576C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@?$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@QEAAAEAUtagDIAGNOSTIC_COLLECTION_STATE@@$$QEAU2@@Z @ 0x18027E240 (--$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@-$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V-$a.c)
 */

int __fastcall Microsoft::Diagnostics::IdleCPUResource::QueryCPUData(
        Microsoft::Diagnostics::IdleCPUResource *a1,
        __int64 a2)
{
  int v3; // eax
  int v4; // ebx
  NTSTATUS v5; // eax
  const char *v6; // r9
  int result; // eax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  SystemTime.QuadPart = 0LL;
  v3 = Microsoft::Diagnostics::IdleCPUResource::QueryCPUAvailableTime(a1, &v10);
  try
  {
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
        (const char *)(unsigned int)v3);
      result = v4;
    }
    else
    {
      v5 = NtQuerySystemTime(&SystemTime);
      if ( v5 < 0 )
      {
        result = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x8B,
                   (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
                   (const char *)(unsigned int)v5,
                   v8[0]);
      }
      else
      {
        v8[0] = v10;
        v8[1] = SystemTime.QuadPart;
        std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>(a2, v8);
        result = 0;
      }
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x91,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
             v6);
  }
  return result;
}
