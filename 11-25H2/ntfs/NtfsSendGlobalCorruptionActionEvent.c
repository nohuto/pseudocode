/*
 * XREFs of NtfsSendGlobalCorruptionActionEvent @ 0x1402A3BDC
 * Callers:
 *     NtfsUpdateProjectedCorruptionState @ 0x1401883FC (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsCorruptionHandling @ 0x140266F80 (NtfsCorruptionHandling.c)
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

__int64 NtfsSendGlobalCorruptionActionEvent()
{
  char v0; // di
  UCHAR v1; // bl
  unsigned int v2; // ebx
  int v3; // eax
  int v4; // r9d
  int v5; // ecx
  int v6; // edx
  int v7; // r8d
  unsigned __int32 v8; // eax
  int v10; // [rsp+30h] [rbp-30h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-28h] BYREF
  int *UserData; // [rsp+48h] [rbp-18h] BYREF
  int v13; // [rsp+50h] [rbp-10h]
  int v14; // [rsp+54h] [rbp-Ch]

  v0 = 0;
  v1 = 2;
  if ( (Microsoft_Windows_NtfsEnableBits & 2) == 0 )
  {
    v2 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x420836u);
    return v2;
  }
  if ( !ExIsResourceAcquiredSharedLite(&stru_140099680) )
  {
    ExAcquireResourceSharedLite(&stru_140099680, 1u);
    v0 = 1;
  }
  if ( dword_140099710 )
  {
    v3 = 8;
LABEL_8:
    v10 = v3;
    v4 = v3;
    v5 = v3;
    v6 = v3;
    v7 = v3;
    goto LABEL_9;
  }
  v3 = dword_140099700;
  if ( byte_14009949A == 1 )
    goto LABEL_8;
  if ( dword_140099700 == 2 )
  {
    v10 = 6;
    v3 = 6;
    v4 = 6;
    v5 = 6;
    v6 = 6;
    v7 = 6;
  }
  else
  {
    if ( dword_140099700 != 3 )
      goto LABEL_8;
    v10 = 7;
    v3 = 7;
    v4 = 7;
    v5 = 7;
    v6 = 7;
    v7 = 7;
  }
LABEL_9:
  v14 = 0;
  UserData = &v10;
  v13 = 4;
  EventDescriptor = (EVENT_DESCRIPTOR)NTFS_GLOBAL_CORRUPTION_ACTION_STATE;
  if ( v3 != 3 && v4 != 7 && v5 != 2 && v6 != 6 )
    v1 = (v7 != 1) + 3;
  EventDescriptor.Level = v1;
  v8 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  v2 = v8;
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
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0x420886u);
  }
  if ( v0 )
    ExReleaseResourceLite(&stru_140099680);
  return v2;
}
