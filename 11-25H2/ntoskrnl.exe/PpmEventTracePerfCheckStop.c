/*
 * XREFs of PpmEventTracePerfCheckStop
 * Callers:
 *     PpmCheckRun
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

void PpmEventTracePerfCheckStop()
{
  const GUID *ActivityId; // r9
  __int64 v1; // rcx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-20h] BYREF

  ActivityId = 0LL;
  if ( PpmEtwRegistered && PpmEtwHandle )
  {
    if ( (v1 = *(_QWORD *)(PpmEtwHandle + 32), *(_DWORD *)(v1 + 96))
      && (unsigned __int8)(*(_BYTE *)(v1 + 100) - 1) > 3u
      && (*(_BYTE *)(v1 + 112) & 2) != 0
      && (*(_QWORD *)(v1 + 120) & 2LL) == *(_QWORD *)(v1 + 120)
      || *(_WORD *)(PpmEtwHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PpmEtwHandle + 40) + 96LL, 5u, 2LL) )
    {
      UserData.Ptr = (ULONGLONG)&PpmCheckTime;
      *(_QWORD *)&UserData.Size = 8LL;
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_PERF_CHECK_STOP, 0LL, (ULONG)ActivityId, ActivityId, ActivityId, 1u, &UserData);
    }
  }
}
