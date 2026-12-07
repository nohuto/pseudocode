/*
 * XREFs of ?HampHostUpdateUsageInfoProcesses@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?HampHostRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1PEA_K@Z
 * Callees:
 *     ?HampPkgPushUpdate@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostReference@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     CempLockAcquireExclusive
 */

void __fastcall HampHostUpdateUsageInfoProcesses(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  DWORD v2; // esi
  _QWORD *Value; // rbx
  __int64 v4; // rax
  _FILETIME v5; // rbx
  char v6; // r14
  DWORD v7; // ecx
  unsigned __int64 v8; // rsi
  __int64 *v9; // rax
  __int64 v10; // rdx
  char v12; // [rsp+30h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-41h] BYREF
  _FILETIME v14; // [rsp+40h] [rbp-39h] BYREF
  __int64 v15; // [rsp+48h] [rbp-31h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  void *v18; // [rsp+70h] [rbp-9h]
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+7Ch] [rbp+3h]
  __int64 *v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  _FILETIME *v23; // [rsp+90h] [rbp+17h]
  __int64 v24; // [rsp+98h] [rbp+1Fh]
  char *v25; // [rsp+A0h] [rbp+27h]
  __int64 v26; // [rsp+A8h] [rbp+2Fh]

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v14 = SystemTimeAsFileTime;
  RmpAcquireGlobalLock();
  RmHamHostReference(a1);
  RmpReleaseGlobalLock();
  v2 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v2) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  CempLockAcquireExclusive((__int64)a1);
  v4 = *((_QWORD *)a1 + 83);
  v5 = v14;
  if ( (v4 & 0x2000000000000LL) != 0 )
  {
    v6 = 0;
    *((_FILETIME *)a1 + 128) = v14;
  }
  else
  {
    *((_FILETIME *)a1 + 127) = v14;
    v6 = 1;
  }
  v7 = HampLockTrackerId;
  v8 = ((v4 | 0x1000000000000000uLL) >> 59) & 1;
  *((_QWORD *)a1 + 83) = v4 | 0x1800000000000000LL;
  if ( v7 != -1 )
  {
    v9 = (__int64 *)TlsGetValue(v7);
    v10 = *v9;
    if ( (*v9 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v9[2]-- == 1 )
    {
      *v9 = v10 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *((_DWORD *)a1 + 2) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
  if ( (_DWORD)v8 )
  {
    RmHamHostDereference(a1);
  }
  HampPkgPushUpdate(*(struct _HAM_PACKAGE **)(*((_QWORD *)a1 + 99) + 88LL));
  if ( (unsigned int)dword_1800E22B0 > 5 )
  {
    v15 = *((_QWORD *)a1 - 3);
    v12 = v6;
    v25 = &v12;
    v14 = v5;
    v23 = &v14;
    v26 = 1LL;
    v21 = &v15;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1800E22B8;
    v24 = 8LL;
    v22 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1800E22B8;
    v18 = &unk_1800CE4C3;
    UserData.Reserved = 2;
    v19 = 67;
    v20 = 1;
    SystemTimeAsFileTime.dwLowDateTime = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
}
