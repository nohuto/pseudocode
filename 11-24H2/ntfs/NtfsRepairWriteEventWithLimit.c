/*
 * XREFs of NtfsRepairWriteEventWithLimit @ 0x1400F99C0
 * Callers:
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsRepairWriteEvent @ 0x1400F988C (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteResumedEvent @ 0x1400F9D68 (NtfsRepairWriteResumedEvent.c)
 *     NtfsWriteEtwEvent @ 0x1400FBF78 (NtfsWriteEtwEvent.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsRepairWriteEventWithLimit(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int *a3,
        const WCHAR *a4,
        int a5)
{
  const EVENT_DESCRIPTOR *v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdi
  int v12; // ecx
  unsigned int v13; // r9d
  unsigned int i; // edx
  int v15; // r8d
  __int64 v16; // rax
  unsigned int v17; // ebx
  _BYTE v19[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-54h]
  unsigned int v21; // [rsp+38h] [rbp-50h]
  unsigned int v22; // [rsp+3Ch] [rbp-4Ch]
  unsigned int v23; // [rsp+40h] [rbp-48h]
  __int64 v24; // [rsp+48h] [rbp-40h]
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-38h] BYREF
  bool v26; // [rsp+90h] [rbp+8h]

  v7 = a2;
  UnicodeString = 0LL;
  v19[0] = 0;
  v26 = 0;
  v20 = 0;
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 96), 0, (unsigned int)&UnicodeString, (__int64)v19);
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( ++NtfsRepairTotalEventCount == 1 )
  {
    NtfsRepairFirstEventTime = MEMORY[0xFFFFF78000000320] * (unsigned int)dword_1400996B0;
    dword_140098F08 = 1;
  }
  else
  {
    v22 = 0;
    v23 = 0;
    v8 = NtfsRepairFirstEventTime;
    v9 = MEMORY[0xFFFFF78000000320] * (unsigned int)dword_1400996B0 - NtfsRepairFirstEventTime;
    v10 = v9 / 600000000;
    v24 = v9 / 600000000;
    v21 = v9 / 600000000;
    if ( v21 < 3 )
    {
      if ( (_DWORD)v10 )
      {
        memmove(
          &NtfsRepairEventCounters,
          (char *)&NtfsRepairEventCounters + 4 * (unsigned int)v10,
          12 - 4LL * (unsigned int)v10);
        memset((char *)&NtfsRepairEventCounters + 4 * (unsigned int)(3 - v10), 0, 4LL * (unsigned int)v10);
        v7 = a2;
      }
    }
    else
    {
      NtfsRepairEventCounters = 0LL;
      dword_140098F08 = 0;
    }
    v24 = 600000000 * v10;
    NtfsRepairFirstEventTime = 600000000 * v10 + v8;
    v11 = v9 % 600000000;
    ++dword_140098F08;
    v12 = 0;
    v21 = 0;
    v13 = 0;
    v22 = 0;
    for ( i = 0; ; ++i )
    {
      v23 = i;
      if ( i >= 3 )
        break;
      v15 = *((_DWORD *)&NtfsRepairEventCounters + i);
      if ( v15 > 0 )
      {
        v13 += v15;
        v22 = v13;
        v21 = ++v12;
      }
    }
    if ( v13 > 0xA )
    {
      if ( v12 == 1 )
      {
        v26 = 1;
        goto LABEL_17;
      }
      v21 = v12 - 1;
      v24 = 600000000LL * (unsigned int)(v12 - 1);
      v26 = 600000000LL * v13 / (v24 + v11) > 10;
    }
  }
  if ( !v26 )
  {
LABEL_22:
    if ( NtfsRepairBlockedEventCount )
    {
      v20 = NtfsRepairWriteResumedEvent();
      NtfsRepairBlockedEventCount = 0;
      memset(NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
    }
    goto LABEL_19;
  }
LABEL_17:
  if ( !NtfsRepairBlockedEventCount )
  {
    v20 = NtfsWriteEtwEvent(&NTFS_ETW_REPAIR_EVENT_SUSPENDED, 0, 0LL);
    goto LABEL_19;
  }
  if ( !v26 )
    goto LABEL_22;
LABEL_19:
  if ( v26 )
  {
    ++NtfsRepairBlockedEventCount;
    v16 = *a3;
    if ( (unsigned int)v16 <= 0x13 )
      NtfsRepairBlockedEventVerbCount[*a3] = NtfsRepairBlockedEventVerbCount[v16] + 1;
    _InterlockedAdd((_DWORD *)&xmmword_140098FE0 + 3, 1u);
  }
  else
  {
    v20 = NtfsRepairWriteEvent(&UnicodeString.Length, v7, (__int64)a3, a4, a5);
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( v19[0] )
    RtlFreeUnicodeString(&UnicodeString);
  v17 = v20;
  if ( NtfsStatusDebugFlags
    && v20 != 294
    && v20
    && v20 - 298 > 1
    && v20 < 0xFFFFFFED
    && v20 != -1073741608
    && v20 != -1073741802
    && v20 != -1073741807
    && v20 + 2147483643 > 1
    && v20 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x2E3C6Au);
  }
  return v17;
}
