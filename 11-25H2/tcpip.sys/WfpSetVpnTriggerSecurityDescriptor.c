/*
 * XREFs of WfpSetVpnTriggerSecurityDescriptor
 * Callers:
 *     KfdDispatchDevCtl
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     StringCbCopyW
 *     StringCchLengthW
 *     WfpAcquireFastWriteLock
 *     WfpCopyTriggerProcessEntryList
 *     WfpDecrementTriggerCountAndQ
 *     WfpFreeSecurityDescriptorEntry
 *     WfpLookupTriggerProcessEntry
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpVpnStartDisconnectDebounceTimer
 */

__int64 __fastcall WfpSetVpnTriggerSecurityDescriptor(void *Src, STRSAFE_LPCWSTR pszSrc, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  ULONG v9; // r14d
  void *v10; // rbx
  size_t v11; // rbx
  void **v12; // r14
  __int128 *v13; // rbx
  __int64 v14; // rcx
  _KPROCESS *v15; // rdx
  __int128 *v16; // rdi
  __int64 v17; // rdx
  __int128 **v18; // rax
  __int128 *v19; // rbx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rax
  __int64 v26; // [rsp+28h] [rbp-D8h]
  _LOCK_STATE_EX v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  void *v34; // [rsp+68h] [rbp-98h] BYREF
  __int128 v35; // [rsp+70h] [rbp-90h] BYREF
  __int128 v36; // [rsp+80h] [rbp-80h] BYREF
  __int128 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int128 v39; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v40; // [rsp+B8h] [rbp-48h]
  _BYTE v41[24]; // [rsp+C8h] [rbp-38h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v43; // [rsp+100h] [rbp+0h]
  __int128 v44; // [rsp+110h] [rbp+10h]
  __int128 v45; // [rsp+120h] [rbp+20h]
  __int64 v46[8]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v47; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v48[128]; // [rsp+180h] [rbp+80h] BYREF

  v34 = 0LL;
  *(_WORD *)&v27.OldIrql = 0;
  v27.Flags = 0;
  v33 = 0LL;
  pcchLength = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v29 = 0LL;
  memset(v46, 0, sizeof(v46));
  v30 = 0;
  v28 = 0;
  v38 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v35 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  memset(v41, 0, 20);
  v36 = 0LL;
  v37 = 0LL;
  memset(v48, 0, sizeof(v48));
  *a3 = 0LL;
  v47 = 0LL;
  v6 = WfpPoolAllocNonPaged(0x30uLL, 'npvA', &v33);
  v7 = v33;
  v8 = v6;
  if ( v6 )
  {
    goto LABEL_24;
  }
  *(_QWORD *)(v33 + 8) = v33;
  *(_QWORD *)v7 = v7;
  v9 = RtlLengthSecurityDescriptor(Src);
  v8 = WfpPoolAllocNonPaged(v9, 'npvA', &v34);
  if ( v8 )
  {
    goto LABEL_24;
  }
  v10 = v34;
  memmove(v34, Src, v9);
  *(_QWORD *)(v7 + 16) = v10;
  *(_DWORD *)(v7 + 32) = v9;
  *(_DWORD *)(v7 + 36) = 0;
  if ( qword_14022C6A0 )
  {
    WfpCopyTriggerProcessEntryList((_QWORD **)qword_14022C6A0, v7);
  }
  StringCchLengthW(pszSrc, 0x7FFFFFFFuLL, &pcchLength);
  v11 = 2 * pcchLength + 2;
  pcchLength = v11;
  v8 = WfpPoolAllocNonPaged(v11, 'npvA', (_QWORD *)(v7 + 24));
  if ( v8 )
  {
LABEL_24:
    if ( v8 && v7 )
    {
      WfpFreeSecurityDescriptorEntry((void **)v7);
    }
  }
  else
  {
    StringCbCopyW(*(STRSAFE_LPWSTR *)(v7 + 24), v11, pszSrc);
    WfpAcquireFastWriteLock(&Lock, &v27);
    v12 = (void **)qword_14022C6A0;
    qword_14022C6A0 = v7;
    if ( v12 )
    {
      *((_QWORD *)&v29 + 1) = &v29;
      *(_QWORD *)&v29 = &v29;
      WfpCopyTriggerProcessEntryList((_QWORD **)v12, (__int64)&v29);
      WfpReleaseFastWriteLock(&Lock, &v27);
      v13 = (__int128 *)v29;
      *(_QWORD *)&v35 = 16LL;
      v14 = *(_QWORD *)(qword_14022C6A0 + 16);
      *(_QWORD *)v41 = &v47;
      *((_QWORD *)&v39 + 1) = &v35;
      *((_QWORD *)&v36 + 1) = &v28;
      *(_QWORD *)&v37 = &v30;
      *((_QWORD *)&v37 + 1) = v48;
      *((_QWORD *)&v35 + 1) = v14;
      *(_QWORD *)&v39 = 56LL;
      *(_OWORD *)&v41[8] = 0LL;
      v40 = 0x2000000uLL;
      *(_QWORD *)&v36 = 0x100000028LL;
      v38 = 0LL;
      while ( v13 != &v29 )
      {
        v15 = (_KPROCESS *)*((_QWORD *)v13 + 2);
        v32 = v13;
        v16 = v13;
        SeCaptureSubjectContextEx(0LL, v15, &SubjectContext);
        SeLockSubjectContext(&SubjectContext);
        LOBYTE(v26) = 1;
        LOBYTE(v17) = 1;
        SeSrpAccessCheck((__int64)&SubjectContext, v17, (__int64)&v39, (__int64)&v36, 0LL, v26);
        SeUnlockSubjectContext(&SubjectContext);
        SeReleaseSubjectContext(&SubjectContext);
        v13 = *(__int128 **)v13;
        if ( v28 == 0x10000000 )
        {
          if ( *((__int128 **)v13 + 1) != v16 || (v18 = (__int128 **)*((_QWORD *)v16 + 1), *v18 != v16) )
          {
LABEL_22:
            __fastfail(3u);
          }
          *v18 = v13;
          *((_QWORD *)v13 + 1) = v18;
          WfpPoolFree((void **)&v32);
        }
      }
      WfpAcquireFastWriteLock(&Lock, &v27);
      v19 = (__int128 *)v29;
      while ( v19 != &v29 )
      {
        v20 = *((_QWORD *)v19 + 2);
        v32 = v19;
        v19 = *(__int128 **)v19;
        v21 = WfpLookupTriggerProcessEntry(v20);
        if ( v21 )
        {
          v22 = *v21;
          if ( *(_QWORD **)(*v21 + 8LL) != v21 )
          {
            goto LABEL_22;
          }
          v23 = (_QWORD *)v21[1];
          if ( (_QWORD *)*v23 != v21 )
          {
            goto LABEL_22;
          }
          v24 = qword_14022C6A0;
          *v23 = v22;
          *(_QWORD *)(v22 + 8) = v23;
          _InterlockedDecrement((volatile signed __int32 *)(v24 + 36));
          LODWORD(v46[0]) = 6;
          v46[3] = *(_QWORD *)(qword_14022C6A0 + 24);
          WfpDecrementTriggerCountAndQ(v46[3], (__int64)v46, 0);
          WfpPoolFree((void **)&v32);
        }
      }
    }
    WfpReleaseFastWriteLock(&Lock, &v27);
    if ( v12 )
    {
      WfpFreeSecurityDescriptorEntry(v12);
      if ( !globalTriggerCount )
      {
        WfpVpnStartDisconnectDebounceTimer();
      }
    }
  }
  return (unsigned int)v8;
}
