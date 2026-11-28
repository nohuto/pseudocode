/*
 * XREFs of PerfpEnumerateInstances @ 0x180092004
 * Callers:
 *     PerfpNotificationCallback @ 0x1800924E0 (PerfpNotificationCallback.c)
 * Callees:
 *     StmpCopyTo @ 0x180091260 (StmpCopyTo.c)
 *     PerfpReplyNotification @ 0x180092C38 (PerfpReplyNotification.c)
 *     PerfpNextInstance @ 0x180093200 (PerfpNextInstance.c)
 *     PerfpDereferenceInstance @ 0x180093268 (PerfpDereferenceInstance.c)
 *     StmAlignSize @ 0x1800939F0 (StmAlignSize.c)
 *     StmWrite @ 0x180093AE0 (StmWrite.c)
 *     StmpStreamAllocateNewChunk @ 0x180093BA0 (StmpStreamAllocateNewChunk.c)
 *     PerfpReadNotificationData @ 0x180093CA8 (PerfpReadNotificationData.c)
 *     StringCbLengthW @ 0x1800941C0 (StringCbLengthW.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x180126324 (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801293B4 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

ULONG __fastcall PerfpEnumerateInstances(PRTL_SRWLOCK SRWLock)
{
  PVOID Ptr; // rdi
  ULONG result; // eax
  unsigned int v4; // r14d
  STRSAFE_PCNZWCH v5; // rbx
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rdx
  BOOL (__stdcall *v13)(LPWCH); // rax
  NTSTATUS v14; // ebx
  unsigned int v15; // r15d
  int v16; // r12d
  volatile signed __int32 *Instance; // r14
  unsigned __int64 v18; // rax
  ULONG v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  NTSTATUS v25; // ecx
  char *v26; // rax
  char *v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int128 v32; // [rsp+30h] [rbp-49h] BYREF
  __int128 v33; // [rsp+40h] [rbp-39h]
  __int128 v34; // [rsp+50h] [rbp-29h]
  __int64 v35; // [rsp+60h] [rbp-19h]
  size_t cbMax; // [rsp+68h] [rbp-11h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+70h] [rbp-9h] BYREF
  __int128 v38; // [rsp+78h] [rbp-1h] BYREF

  Ptr = SRWLock[22].Ptr;
  v35 = 0LL;
  v38 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( *((_QWORD *)Ptr + 7) )
  {
    psz = 0LL;
    LODWORD(cbMax) = 0;
    result = PerfpReadNotificationData(SRWLock, 30LL, &psz, &cbMax);
    if ( result )
      return result;
    v4 = cbMax;
    v5 = psz;
    if ( StringCbLengthW(psz, (unsigned int)cbMax, 0LL) < 0 )
    {
      (*((void (__fastcall **)(STRSAFE_PCNZWCH, _QWORD))Ptr + 5))(v5, *((_QWORD *)Ptr + 6));
      return 13;
    }
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0jqzq_EtwEventWriteTransfer(v7, v6, (_DWORD)Ptr + 16, 3, (__int64)v5, v4);
    v8 = (*((__int64 (__fastcall **)(__int64, STRSAFE_PCNZWCH, _QWORD))Ptr + 7))(3LL, v5, v4);
    v10 = v8;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v9, &PostCallback, v8);
    (*((void (__fastcall **)(STRSAFE_PCNZWCH, _QWORD))Ptr + 5))(v5, *((_QWORD *)Ptr + 6));
    if ( v10 )
      return v10;
  }
  if ( (BYTE4(SRWLock[28].Ptr) & 2) == 0 )
  {
    RtlAcquireSRWLockShared(SRWLock);
    DWORD2(v38) = -(&SRWLock[1] != SRWLock[1].Ptr);
    RtlReleaseSRWLockShared(SRWLock);
    return PerfpReplyNotification(SRWLock, 0LL, &v38, 16LL);
  }
  v11 = *((_QWORD *)Ptr + 4);
  v12 = *((_QWORD *)Ptr + 6);
  v13 = (BOOL (__stdcall *)(LPWCH))*((_QWORD *)Ptr + 5);
  *(_QWORD *)&v33 = 0LL;
  *((_QWORD *)&v33 + 1) = 4120LL;
  if ( v11 && v13 )
  {
    *(_QWORD *)&v34 = v11;
    v35 = v12;
  }
  else
  {
    v35 = 0LL;
    *(_QWORD *)&v34 = PerfpAllocate;
    v13 = FreeEnvironmentStringsW;
  }
  *((_QWORD *)&v34 + 1) = v13;
  *((_QWORD *)&v32 + 1) = &v32;
  *(_QWORD *)&v32 = &v32;
  v14 = StmWrite(&v32, &v38, 16LL);
  if ( v14 < 0 )
  {
    while ( 1 )
    {
      v30 = v32;
      if ( (__int128 *)v32 == &v32 )
        break;
      if ( *(__int128 **)(v32 + 8) != &v32 || (v31 = *(_QWORD *)v32, *(_QWORD *)(*(_QWORD *)v32 + 8LL) != (_QWORD)v32) )
LABEL_61:
        __fastfail(3u);
      *(_QWORD *)&v32 = *(_QWORD *)v32;
      *(_QWORD *)(v31 + 8) = &v32;
      (*((void (__fastcall **)(__int64, __int64))&v34 + 1))(v30, v35);
    }
    return RtlNtStatusToDosError(v14);
  }
  v15 = 0;
  v16 = 0;
  RtlAcquireSRWLockShared(SRWLock);
  Instance = (volatile signed __int32 *)SRWLock[1].Ptr;
  if ( Instance == (volatile signed __int32 *)&SRWLock[1] )
    Instance = 0LL;
  else
    _InterlockedIncrement(Instance + 12);
  RtlReleaseSRWLockShared(SRWLock);
  while ( 1 )
  {
    if ( !Instance )
      goto LABEL_40;
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)(*((_QWORD *)Instance + 5) + 2 * v18) );
    if ( v18 > 0x7FFFFFFE )
    {
      v19 = 534;
LABEL_24:
      PerfpDereferenceInstance(Instance);
      while ( 1 )
      {
        v20 = v32;
        if ( (__int128 *)v32 == &v32 )
          return v19;
        if ( *(__int128 **)(v32 + 8) != &v32 )
          goto LABEL_61;
        v21 = *(_QWORD *)v32;
        if ( *(_QWORD *)(*(_QWORD *)v32 + 8LL) != (_QWORD)v32 )
          goto LABEL_61;
        *(_QWORD *)&v32 = *(_QWORD *)v32;
        *(_QWORD *)(v21 + 8) = &v32;
        (*((void (__fastcall **)(__int64, __int64))&v34 + 1))(v20, v35);
      }
    }
    v15 = 2 * v18 + 2;
    if ( HIDWORD(v33) >= 0xFFFFFFF8 )
      break;
    v22 = v33;
    if ( !(_QWORD)v33 || *(_DWORD *)(v33 + 16) < 8u )
    {
      if ( !(unsigned __int8)StmpStreamAllocateNewChunk(&v32) )
      {
        v25 = -1073741801;
        goto LABEL_39;
      }
      v22 = v33;
    }
    v23 = *(unsigned int *)(v22 + 20);
    *(_DWORD *)(v22 + 20) = v23 + 8;
    *(_DWORD *)(v33 + 16) -= 8;
    HIDWORD(v33) += 8;
    *(_DWORD *)(v23 + v22 + 28) = *((_DWORD *)Instance + 19);
    *(_DWORD *)(v23 + v22 + 24) = ((v15 + 7) & 0xFFFFFFF8) + 8;
    v24 = StmWrite(&v32, *((_QWORD *)Instance + 5), v15);
    if ( v24 < 0 || (v24 = StmAlignSize(&v32), v24 < 0) )
    {
      v25 = v24;
      goto LABEL_39;
    }
    ++v16;
    Instance = (volatile signed __int32 *)PerfpNextInstance(SRWLock);
  }
  v25 = -1073741675;
LABEL_39:
  v19 = RtlNtStatusToDosError(v25);
  if ( v19 )
    goto LABEL_24;
LABEL_40:
  v26 = (char *)((__int64 (__fastcall *)(_QWORD, __int64))v34)(HIDWORD(v33), v35);
  v27 = v26;
  if ( v26 )
  {
    v15 = HIDWORD(v33);
    StmpCopyTo((__int64 ***)&v32, v26);
  }
  else
  {
    v27 = 0LL;
  }
  while ( 1 )
  {
    v28 = v32;
    if ( (__int128 *)v32 == &v32 )
      break;
    if ( *(__int128 **)(v32 + 8) != &v32 )
      goto LABEL_61;
    v29 = *(_QWORD *)v32;
    if ( *(_QWORD *)(*(_QWORD *)v32 + 8LL) != (_QWORD)v32 )
      goto LABEL_61;
    *(_QWORD *)&v32 = *(_QWORD *)v32;
    *(_QWORD *)(v29 + 8) = &v32;
    (*((void (__fastcall **)(__int64, __int64))&v34 + 1))(v28, v35);
  }
  if ( v27 )
  {
    *((_DWORD *)v27 + 2) = v16;
    v19 = PerfpReplyNotification(SRWLock, 0LL, v27, v15);
    (*((void (__fastcall **)(char *, _QWORD))Ptr + 5))(v27, *((_QWORD *)Ptr + 6));
    return v19;
  }
  return 14;
}
