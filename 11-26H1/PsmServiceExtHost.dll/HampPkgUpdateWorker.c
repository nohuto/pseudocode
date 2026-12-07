/*
 * XREFs of ?HampPkgUpdateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampManagerIssueStateChangeNotifications@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_STATE_CHANGE_NOTIFICATION_PAYLOAD@@K@Z
 *     ?HampPkgCommitAppsUsageInfo@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgComputeStateSummary@@YA?AT_HAM_EXTERNAL_STATE_SUMMARY@@PEAU_HAM_PACKAGE@@@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     memset_0
 */

void __fastcall HampPkgUpdateWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  DWORD v3; // ebx
  DWORD v5; // edi
  _QWORD *Value; // rbx
  _DWORD *v7; // r15
  __int64 *v8; // rax
  __int64 v9; // rdx
  bool v10; // zf
  unsigned int v11; // ebx
  DWORD v12; // r12d
  _QWORD *v13; // rdi
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  int v16; // ecx
  char v17; // dl
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  char v25; // r8
  __int128 v26; // xmm1
  __int64 v27; // rax
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  const wchar_t *v30; // rdi
  __int64 *v31; // rax
  __int64 v32; // rdx
  DWORD v33; // ebx
  __int64 v34; // rax
  int v35; // eax
  unsigned int v36; // [rsp+30h] [rbp-D0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD TlsValue[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-30h]
  _DWORD v40[2]; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v41[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v42; // [rsp+168h] [rbp+68h]
  __int128 v43; // [rsp+2B8h] [rbp+1B8h]
  __int128 v44; // [rsp+2C8h] [rbp+1C8h]
  __int128 v45; // [rsp+2D8h] [rbp+1D8h]
  __int128 v46; // [rsp+2E8h] [rbp+1E8h]
  int v47; // [rsp+2F8h] [rbp+1F8h]
  int v48; // [rsp+2FCh] [rbp+1FCh]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+300h] [rbp+200h] BYREF
  void *v50; // [rsp+310h] [rbp+210h]
  int v51; // [rsp+318h] [rbp+218h]
  int v52; // [rsp+31Ch] [rbp+21Ch]
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+320h] [rbp+220h] BYREF
  void *v54; // [rsp+330h] [rbp+230h]
  int v55; // [rsp+338h] [rbp+238h]
  int v56; // [rsp+33Ch] [rbp+23Ch]
  const wchar_t *v57; // [rsp+340h] [rbp+240h]
  int v58; // [rsp+348h] [rbp+248h]
  int v59; // [rsp+34Ch] [rbp+24Ch]
  unsigned int *v60; // [rsp+350h] [rbp+250h]
  __int64 v61; // [rsp+358h] [rbp+258h]

  v3 = HampLockTrackerId;
  v39 = 0LL;
  memset(TlsValue, 0, sizeof(TlsValue));
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v3, TlsValue);
  }
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800E22B8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1800E22B8;
    v50 = &unk_1800D10B5;
    UserData.Reserved = 2;
    v51 = 23;
    v52 = 1;
    v36 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  v5 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v5) & 0xFFFFFFFFFFFFFFC0uLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 0x40uLL;
    ++Value[7];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context + 38);
  *((_DWORD *)Context + 78) = GetCurrentThreadId();
  v7 = Context + 340;
  do
  {
    *v7 &= ~0x20u;
    if ( HampLockTrackerId != -1 )
    {
      v8 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v9 = *v8;
      if ( (*v8 & 0x40) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v10 = v8[7]-- == 1;
      if ( v10 )
      {
        *v8 = v9 & 0xFFFFFFFFFFFFFFBFuLL;
      }
    }
    *((_DWORD *)Context + 78) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 38);
    v11 = HampPkgComputeStateSummary((_RTL_SRWLOCK *)Context);
    HampPkgCommitAppsUsageInfo((struct _HAM_PACKAGE *)Context);
    v12 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v13 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v12) & 0xFFFFFFFFFFFFFFC0uLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v13 |= 0x40uLL;
      ++v13[7];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context + 38);
    *((_DWORD *)Context + 78) = GetCurrentThreadId();
  }
  while ( (*(_BYTE *)v7 & 0x20) != 0 );
  if ( *((_DWORD *)Context + 86) != v11 )
  {
    memset_0(v41, 0, 0x214uLL);
    v14 = *((_OWORD *)Context + 6);
    v15 = *((_OWORD *)Context + 7);
    v16 = *((_DWORD *)Context + 86);
    v42 = *((_WORD *)Context + 112);
    v40[0] = 1;
    v41[0] = v14;
    v17 = (((unsigned __int8)v11 ^ (unsigned __int8)v16) & 0xE0) != 0;
    v18 = *((_OWORD *)Context + 8);
    v41[1] = v15;
    v19 = *((_OWORD *)Context + 9);
    v41[2] = v18;
    v20 = *((_OWORD *)Context + 10);
    v41[3] = v19;
    v21 = *((_OWORD *)Context + 11);
    v41[4] = v20;
    v22 = *((_OWORD *)Context + 12);
    v41[5] = v21;
    v23 = *((_OWORD *)Context + 13);
    v41[6] = v22;
    v41[7] = v23;
    if ( (((unsigned __int8)v11 ^ (unsigned __int8)v16) & 7) != 0
      || (((unsigned __int8)v11 ^ (unsigned __int8)v16) & 0x18) != 0
      || (((unsigned __int16)v11 ^ (unsigned __int16)v16) & 0x100) != 0
      || (((unsigned __int16)v11 ^ (unsigned __int16)v16) & 0x200) != 0 )
    {
      v17 |= 2u;
    }
    *((_DWORD *)Context + 86) = v11;
    v24 = *(_OWORD *)(Context + 228);
    v47 = *((_DWORD *)Context + 73);
    v25 = v17 | 4;
    v26 = *(_OWORD *)(Context + 244);
    v48 = *((_DWORD *)Context + 74);
    v27 = *((_QWORD *)Context + 4);
    if ( (((unsigned __int16)v11 ^ (unsigned __int16)v16) & 0x400) == 0 )
    {
      v25 = v17;
    }
    v43 = v24;
    v40[1] = v11;
    v28 = *(_OWORD *)(Context + 260);
    v44 = v26;
    v29 = *(_OWORD *)(Context + 276);
    v45 = v28;
    v46 = v29;
    HampManagerIssueStateChangeNotifications(
      (_RTL_SRWLOCK *)((*(_QWORD *)(*(_QWORD *)((v27 & 0xFFFFFFFFFFFFFFFCuLL) + 120) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                     - 392),
      (struct _HAM_STATE_CHANGE_NOTIFICATION_PAYLOAD *)v40,
      v25);
  }
  *v7 &= ~0x10u;
  v30 = (const wchar_t *)(Context + 96);
  if ( HampLockTrackerId != -1 )
  {
    v31 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v32 = *v31;
    if ( (*v31 & 0x40) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v10 = v31[7]-- == 1;
    if ( v10 )
    {
      *v31 = v32 & 0xFFFFFFFFFFFFFFBFuLL;
    }
  }
  *((_DWORD *)Context + 78) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 38);
  RtlWakeAddressAll(Context + 340);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    v36 = v11;
    v60 = &v36;
    v61 = 4LL;
    if ( Context == (char *)-96LL )
    {
      v30 = &word_1800BC508;
      v35 = 2;
    }
    else
    {
      v34 = -1LL;
      do
      {
        v10 = v30[++v34] == 0;
      }
      while ( !v10 );
      v35 = 2 * v34 + 2;
    }
    v58 = v35;
    v53.Ptr = (ULONGLONG)off_1800E22B8;
    v57 = v30;
    v59 = 0;
    UserData.Ptr = 0x2040B000000LL;
    *(_QWORD *)&UserData.Size = 64LL;
    v53.Size = *(unsigned __int16 *)off_1800E22B8;
    v54 = &unk_1800D10D8;
    v53.Reserved = 2;
    v55 = 49;
    v56 = 1;
    *(_DWORD *)&EventDescriptor.Id = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E22D0, (PCEVENT_DESCRIPTOR)&UserData, 0LL, 0LL, 4u, &v53);
  }
  CemRcObjectDereference(Context);
  v33 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v33, 0LL);
  }
}
