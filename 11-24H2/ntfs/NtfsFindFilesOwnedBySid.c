/*
 * XREFs of NtfsFindFilesOwnedBySid @ 0x140297CD8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1400459B0 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdddd_EtwWriteTransfer @ 0x140045BA4 (McTemplateU0ppwwdddd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsGetCallersUserId @ 0x1400EA3EC (NtfsGetCallersUserId.c)
 *     NtfsIterateMft @ 0x140156060 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsEffectiveMode @ 0x1401D2280 (NtfsEffectiveMode.c)
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // r12
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rsi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  unsigned __int16 v13; // cx
  volatile void *v15; // rcx
  unsigned int v16; // r8d
  _DWORD *PoolWithTag; // rbx
  int CallersUserId; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  BOOLEAN IsAdmin; // bl
  unsigned __int16 v21; // cx
  __int64 v22; // rdx
  unsigned int v23; // eax
  int v24; // eax
  int v25; // edx
  unsigned int v26; // ebx
  unsigned int v27; // [rsp+48h] [rbp-D0h]
  char v28; // [rsp+60h] [rbp-B8h]
  unsigned int v29; // [rsp+64h] [rbp-B4h]
  __int128 v30; // [rsp+70h] [rbp-A8h]
  PVOID P; // [rsp+80h] [rbp-98h]
  __int128 v32; // [rsp+90h] [rbp-88h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-78h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-48h]
  __int64 v36; // [rsp+128h] [rbp+10h]
  unsigned __int16 v37; // [rsp+128h] [rbp+10h]
  int v38; // [rsp+130h] [rbp+18h]
  __int64 v39; // [rsp+138h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v39 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v5 = *(_QWORD *)(v4 + 32);
  P = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *(_DWORD *)(a1 + 12) |= 1u;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v36 = *(_QWORD *)(v7 + 184);
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
    v36 = 0LL;
    v11 = 1;
  }
  if ( v11 != 3 || !v8 )
  {
    v26 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122E65u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122E66u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    return v26;
  }
  if ( (*(_WORD *)(v8 + 104) & 0x208) != 0 || (*(_DWORD *)(v8 + 4) & 0x80u) == 0 )
  {
    NtfsAcquireSharedVcb(a1, v9, 1);
    v28 = 1;
    v15 = *(volatile void **)(v4 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v15, *(unsigned int *)(v4 + 16), 4u);
      ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v15 != (volatile void *)(((unsigned __int64)v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1191576;
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122E9Du);
      v29 = -1073741202;
      goto LABEL_85;
    }
    if ( !*(_QWORD *)(v9 + 144) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x122EA2u);
      v29 = -1073741156;
      goto LABEL_85;
    }
    if ( *(_DWORD *)(v4 + 16) >= 4u )
    {
      if ( (*(_DWORD *)(v9 + 4504) & 0x10) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x10Du, 0x122EB3u);
        v29 = 269;
        goto LABEL_85;
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v4 + 16), 0x6646744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v4 + 16));
      if ( *(_QWORD *)(v4 + 32) == ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_QWORD *)(a2 + 112) == ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_DWORD *)(v4 + 8) >= 8u
        && *PoolWithTag <= 1u
        && (unsigned __int64)RtlLengthSid((PSID)(v5 + 4)) + 4 <= *(unsigned int *)(v4 + 16)
        && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= *(unsigned int *)(v4 + 16) )
      {
        if ( *PoolWithTag || (v39 = *(_QWORD *)(v8 + 184), (unsigned int)v39 < 5) )
        {
          WORD2(v39) = 0;
          LODWORD(v39) = 5;
        }
        *((_QWORD *)&v32 + 1) = *(unsigned int *)(v4 + 8);
        *(_QWORD *)&v32 = *(_QWORD *)(a2 + 112);
        LODWORD(v33) = NtfsGetOwnerId(a1, PoolWithTag + 1, 0, 0LL);
        if ( (_DWORD)v33 )
        {
          *(_QWORD *)((char *)&v33 + 4) = *(_QWORD *)(v36 + 8);
          NtfsReleaseVcb(a1, v9);
          v28 = 0;
          if ( NtfsEffectiveMode(a2) == 1 && (*(_WORD *)(v8 + 104) & 0x208) == 0 )
          {
            CallersUserId = *(_DWORD *)(v8 + 92);
            if ( !CallersUserId )
              CallersUserId = NtfsGetCallersUserId(a1);
            v38 = CallersUserId;
            if ( (_DWORD)v33 != CallersUserId )
            {
              SeCaptureSubjectContext(&SubjectContext);
              PrimaryToken = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
                PrimaryToken = SubjectContext.ClientToken;
              IsAdmin = SeTokenIsAdmin(PrimaryToken);
              SeReleaseSubjectContext(&SubjectContext);
              v21 = 0;
              if ( !IsAdmin )
              {
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
                {
                  v22 = *(_QWORD *)(v9 + 248);
                  v23 = *(unsigned __int16 *)(v22 + 6);
                  if ( v23 > 0x40 || (v23 & 1) != 0 )
                  {
                    v37 = 0;
                  }
                  else
                  {
                    v21 = *(_WORD *)(v22 + 6);
                    v37 = v21;
                  }
                  *(_QWORD *)&v30 = v21;
                  *((_QWORD *)&v30 + 1) = v22 + 32;
                  v35 = v30;
                  v27 = *(_DWORD *)(v8 + 4);
                  McTemplateU0ppwwdddd_EtwWriteTransfer(
                    v27,
                    &fsctrl_c12096,
                    KeGetCurrentThread(),
                    v9,
                    *(unsigned __int16 *)(v9 + 7872) >> 1,
                    *(_QWORD *)(v9 + 7880),
                    v37 >> 1,
                    v22 + 32,
                    *(unsigned __int16 *)(v8 + 104),
                    v27,
                    v38,
                    (_DWORD)v33);
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122F4Fu);
                v29 = -1073741790;
                goto LABEL_85;
              }
            }
          }
          v24 = NtfsIterateMft(
                  a1,
                  v9,
                  &v39,
                  0LL,
                  (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsFindBySidWorker,
                  (__int64)&v32);
          v29 = v24;
          v25 = HIDWORD(v32);
          *(_QWORD *)(a2 + 56) = HIDWORD(v32);
          if ( v24 < 0 )
          {
            if ( (v24 != -1073741789 || !v25) && v24 != -1073741807 )
              goto LABEL_85;
            v29 = 0;
          }
          *(_QWORD *)(v8 + 184) = v39;
        }
        else
        {
          v29 = 0;
        }
LABEL_85:
        if ( v28 )
          NtfsReleaseVcb(a1, v9);
        if ( P )
          ExFreePoolWithTag(P, 0);
        v26 = v29;
        if ( NtfsStatusDebugFlags
          && v29
          && v29 != 294
          && v29 - 298 > 1
          && v29 < 0xFFFFFFED
          && v29 != -1073741802
          && v29 + 2147483643 > 1
          && v29 != -1073741807
          && v29 != 259
          && v29 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v29, 0x122F91u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v29, a2 != 0, (v29 & 0x80000000) == 0);
        return v26;
      }
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1191667;
        goto LABEL_83;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v16 = 1191592;
LABEL_83:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, v16);
    }
LABEL_84:
    v29 = -1073741592;
    goto LABEL_85;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    v12 = *(_QWORD *)(v9 + 248);
    v13 = *(_WORD *)(v12 + 6);
    if ( v13 > 0x40u || (v13 & 1) != 0 )
      v13 = 0;
    McTemplateU0ppwwdd_EtwWriteTransfer(
      v13 >> 1,
      &fsctrl_c11891,
      KeGetCurrentThread(),
      v9,
      *(unsigned __int16 *)(v9 + 7872) >> 1,
      *(_QWORD *)(v9 + 7880),
      v13 >> 1,
      v12 + 32,
      *(unsigned __int16 *)(v8 + 104),
      *(_DWORD *)(v8 + 4));
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122E80u);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122E81u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
  return 3221225506LL;
}
