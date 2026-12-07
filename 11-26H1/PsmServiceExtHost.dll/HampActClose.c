/*
 * XREFs of ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampDepGroupAddDonationDependency@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@PEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampDepGroupCheckCreateDependencyActivity@@YAJPEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAU_RM_HAM_ACTIVITY_HOST@@KPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampDepGroupProcessActionForActivity@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_DEPENDENCY_ACTION@@@Z
 *     ?HamSrvCloseActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K@Z
 * Callees:
 *     ?HampActBeginStateChange@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STATE@@@Z
 *     ?HampActCancelExpirationTimer@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActSystemResourceCleanup@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostCheckSetCacheTimer@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 */

__int64 __fastcall HampActClose(struct _HAM_ACTIVITY *a1)
{
  int v2; // r14d
  struct _HAM_CLIENT_CONTEXT *v3; // rdi
  _OWORD *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _OWORD *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 *Value; // rax
  __int64 v14; // rdx
  __int64 v16; // rax
  __int64 v17; // rdx
  const wchar_t *v19; // r8
  const wchar_t *v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // eax
  int v25; // edi
  _DWORD v26[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  void *v33; // [rsp+88h] [rbp-80h]
  int v34; // [rsp+90h] [rbp-78h]
  int v35; // [rsp+94h] [rbp-74h]
  __int64 *v36; // [rsp+98h] [rbp-70h]
  __int64 v37; // [rsp+A0h] [rbp-68h]
  __int64 *v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h]
  __int64 *v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  const wchar_t *v42; // [rsp+C8h] [rbp-40h]
  int v43; // [rsp+D0h] [rbp-38h]
  int v44; // [rsp+D4h] [rbp-34h]
  const wchar_t *v45; // [rsp+D8h] [rbp-30h]
  int v46; // [rsp+E0h] [rbp-28h]
  int v47; // [rsp+E4h] [rbp-24h]
  _DWORD *v48; // [rsp+E8h] [rbp-20h]
  __int64 v49; // [rsp+F0h] [rbp-18h]
  __int64 *v50; // [rsp+F8h] [rbp-10h]
  __int64 v51; // [rsp+100h] [rbp-8h]

  v2 = HampActBeginStateChange((__int64)a1, 4u);
  if ( v2 < 0 )
  {
    return (unsigned int)v2;
  }
  v3 = (struct _HAM_CLIENT_CONTEXT *)*((_QWORD *)a1 + 8);
  if ( v3 )
  {
    HampClientAcquireLockExclusive(*((_RTL_SRWLOCK **)a1 + 8));
    v4 = (_OWORD *)((char *)a1 + 48);
    v5 = *((_QWORD *)a1 + 6);
    if ( *(struct _HAM_ACTIVITY **)(v5 + 8) != (struct _HAM_ACTIVITY *)((char *)a1 + 48)
      || (v6 = (_QWORD *)*((_QWORD *)a1 + 7), (_OWORD *)*v6 != v4) )
    {
LABEL_37:
      __fastfail(3u);
    }
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    *v4 = 0LL;
    HampClientReleaseLockExclusive(v3);
  }
  v7 = (_OWORD *)((char *)a1 + 96);
  v8 = *((_QWORD *)a1 + 12);
  if ( *(struct _HAM_ACTIVITY **)(v8 + 8) != (struct _HAM_ACTIVITY *)((char *)a1 + 96) )
  {
    goto LABEL_37;
  }
  v9 = (_QWORD *)*((_QWORD *)a1 + 13);
  if ( (_OWORD *)*v9 != v7 )
  {
    goto LABEL_37;
  }
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  *v7 = 0LL;
  v10 = *((_QWORD *)a1 + 10);
  HampHostCheckSetCacheTimer((struct _RM_HAM_ACTIVITY_HOST *)v10);
  HampActCancelExpirationTimer(a1);
  if ( *(struct _HAM_ACTIVITY **)(v10 + 1008) == a1 )
  {
    *(_QWORD *)(v10 + 1008) = 0LL;
  }
  HampHostUpdateActivityState((struct _RM_HAM_ACTIVITY_HOST *)v10);
  v11 = -1LL;
  v12 = *((_QWORD *)a1 + 10);
  if ( HampLockTrackerId != -1 )
  {
    Value = (__int64 *)TlsGetValue(HampLockTrackerId);
    v14 = *Value;
    if ( (*Value & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( Value[2]-- == 1 )
    {
      *Value = v14 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v12 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v12);
  v16 = *((_QWORD *)a1 + 9);
  if ( v16 )
  {
    v17 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 24LL);
  }
  else
  {
    v17 = -1LL;
  }
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v19 = (const wchar_t *)((char *)a1 + 252);
    v26[0] = *((_DWORD *)a1 + 28);
    v20 = (const wchar_t *)((char *)a1 + 124);
    v21 = 32LL;
    v29 = *((_QWORD *)a1 + 64);
    v28 = v17;
    v22 = *((_QWORD *)a1 + 10);
    v51 = 8LL;
    v49 = 4LL;
    if ( v22 )
    {
      v21 = v22 - 24;
    }
    v30 = *(_QWORD *)v21;
    v27 = *((_QWORD *)a1 + 5);
    v50 = &v28;
    v48 = v26;
    if ( a1 == (struct _HAM_ACTIVITY *)-252LL )
    {
      v19 = &word_1800BC508;
      v24 = 2;
    }
    else
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( v19[v23] );
      v24 = 2 * v23 + 2;
    }
    v45 = v19;
    v46 = v24;
    v47 = 0;
    if ( a1 == (struct _HAM_ACTIVITY *)-124LL )
    {
      v20 = &word_1800BC508;
      v25 = 2;
    }
    else
    {
      do
      {
        ++v11;
      }
      while ( v20[v11] );
      v25 = 2 * v11 + 2;
    }
    v42 = v20;
    v40 = &v29;
    v43 = v25;
    v38 = &v30;
    v44 = 0;
    v36 = &v27;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800E22B8;
    v41 = 8LL;
    v39 = 8LL;
    v37 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_1800E22B8;
    v33 = &unk_1800D0933;
    UserData.Reserved = 2;
    v34 = 106;
    v35 = 1;
    v26[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 9u, &UserData);
  }
  HampActSystemResourceCleanup(a1);
  HampActEndStateChange(a1, 0);
  if ( *((_QWORD *)a1 + 8) )
  {
    CemRcObjectDereference(a1);
  }
  CemRcObjectDereference(a1);
  return (unsigned int)v2;
}
