/*
 * XREFs of PpmEventTracePerfCheckStart
 * Callers:
 *     PpmCheckStart
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

void __fastcall PpmEventTracePerfCheckStart(__int64 a1, int a2)
{
  const GUID *ActivityId; // r9
  __int64 v3; // rcx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v5; // [rsp+58h] [rbp-28h]
  __int64 v6; // [rsp+60h] [rbp-20h]
  int *v7; // [rsp+68h] [rbp-18h]
  __int64 v8; // [rsp+70h] [rbp-10h]
  __int64 v9; // [rsp+90h] [rbp+10h] BYREF
  int v10; // [rsp+98h] [rbp+18h] BYREF

  v10 = a2;
  v9 = a1;
  ActivityId = 0LL;
  if ( PpmEtwRegistered && PpmEtwHandle )
  {
    if ( (v3 = *(_QWORD *)(PpmEtwHandle + 32), *(_DWORD *)(v3 + 96))
      && (unsigned __int8)(*(_BYTE *)(v3 + 100) - 1) > 3u
      && (*(_BYTE *)(v3 + 112) & 2) != 0
      && (*(_QWORD *)(v3 + 120) & 2LL) == *(_QWORD *)(v3 + 120)
      || *(_WORD *)(PpmEtwHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PpmEtwHandle + 40) + 96LL, 5u, 2LL) )
    {
      UserData.Ptr = (ULONGLONG)&PpmCheckTime;
      *(_QWORD *)&UserData.Size = 8LL;
      v5 = &v9;
      v6 = 8LL;
      v7 = &v10;
      v8 = 4LL;
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_PERF_CHECK_START, 0LL, (ULONG)ActivityId, ActivityId, ActivityId, 3u, &UserData);
    }
  }
}
