/*
 * XREFs of NtfsRepairWriteResumedEvent
 * Callers:
 *     NtfsProcessRepairQueue
 *     NtfsRepairWriteEventWithLimit
 * Callees:
 *     __security_check_cookie
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteEtwEvent
 */

__int64 NtfsRepairWriteResumedEvent()
{
  int v0; // ecx
  _DWORD *v1; // rdx
  __int64 v2; // r8
  unsigned int v3; // edx
  __int64 v4; // r8
  char *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int32 v8; // eax
  unsigned __int32 v9; // ebx
  int v11; // [rsp+20h] [rbp-168h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData[20]; // [rsp+30h] [rbp-158h] BYREF

  v0 = 0;
  v1 = &NtfsRepairBlockedEventVerbCount;
  v2 = 3LL;
  do
  {
    v0 += *v1++;
    --v2;
  }
  while ( v2 );
  v3 = 1;
  v11 = v0;
  v4 = 17LL;
  v5 = (char *)&unk_140098EEC;
  do
  {
    v6 = v3++;
    v6 *= 2LL;
    *(&UserData[0].Reserved + 2 * v6) = 0;
    *(&UserData[0].Ptr + v6) = (ULONGLONG)v5;
    v5 += 4;
    *(&UserData[0].Size + 2 * v6) = 4;
    --v4;
  }
  while ( v4 );
  v7 = v3;
  *(&UserData[0].Reserved + 1 * v7) = 0;
  UserData[v7].Ptr = (ULONGLONG)&v11;
  UserData[v7].Size = 4;
  UserData[0].Reserved = 0;
  UserData[0].Ptr = (ULONGLONG)&NtfsRepairBlockedEventCount;
  UserData[0].Size = 4;
  v8 = NtfsWriteEtwEvent(&NTFS_ETW_REPAIR_EVENT_RESUMED, v3 + 1, UserData);
  v9 = v8;
  if ( NtfsStatusDebugFlags
    && v8 != 294
    && v8
    && v8 - 298 > 1
    && v8 < 0xFFFFFFED
    && v8 != -1073741608
    && v8 != -1073741802
    && v8 != -1073741807
    && v8 + 2147483643 > 1
    && v8 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0x2E39CCu);
  }
  return v9;
}
