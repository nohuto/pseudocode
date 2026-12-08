/*
 * XREFs of NtfsFindFilesOwnedBySid
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     McTemplateU0ppwwdddd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireSharedVcb
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetCallersUserId
 *     NtfsGetOwnerId
 *     NtfsIterateMft
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // r12
  PFILE_OBJECT FileObject; // r14
  _QWORD *FsContext; // rax
  _BYTE *FsContext2; // r14
  __int64 v9; // rsi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  unsigned __int16 v13; // cx
  PNAMED_PIPE_CREATE_PARAMETERS v15; // rcx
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
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-48h]
  __int64 v36; // [rsp+128h] [rbp+10h]
  unsigned __int16 v37; // [rsp+128h] [rbp+10h]
  int v38; // [rsp+130h] [rbp+18h]
  __int64 v39; // [rsp+138h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v39 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  P = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *(_DWORD *)(a1 + 12) |= 1u;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v9 = FsContext[24];
    v36 = FsContext[23];
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v11 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    FsContext2 = 0LL;
    v36 = 0LL;
    v11 = 1;
  }
  if ( v11 != 3 || !FsContext2 )
  {
    v26 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122E65u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122E66u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    return v26;
  }
  if ( (*((_WORD *)FsContext2 + 52) & 0x208) != 0 || (*((_DWORD *)FsContext2 + 1) & 0x80u) == 0 )
  {
    NtfsAcquireSharedVcb(a1, v9, 1);
    v28 = 1;
    v15 = CurrentStackLocation->Parameters.CreatePipe.Parameters;
    if ( a2->RequestorMode )
    {
      ProbeForRead(v15, CurrentStackLocation->Parameters.Create.Options, 4u);
      ProbeForWrite(a2->UserBuffer, CurrentStackLocation->Parameters.Read.Length, 4u);
    }
    else if ( v15 != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&v15->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || a2->UserBuffer != (PVOID)(((unsigned __int64)a2->UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122E9Du);
      }
      v29 = -1073741202;
      goto LABEL_85;
    }
    if ( !*(_QWORD *)(v9 + 144) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x122EA2u);
      }
      v29 = -1073741156;
      goto LABEL_85;
    }
    if ( CurrentStackLocation->Parameters.Create.Options >= 4 )
    {
      if ( (*(_DWORD *)(v9 + 4504) & 0x10) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0x10Du, 0x122EB3u);
        }
        v29 = 269;
        goto LABEL_85;
      }
      PoolWithTag = ExAllocatePoolWithTag(
                      (POOL_TYPE)(PoolType | 0x10),
                      CurrentStackLocation->Parameters.Create.Options,
                      'fFtN');
      P = PoolWithTag;
      memmove(PoolWithTag, Parameters, CurrentStackLocation->Parameters.Create.Options);
      if ( CurrentStackLocation->Parameters.CreatePipe.Parameters == (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && a2->UserBuffer == (PVOID)(((unsigned __int64)a2->UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && CurrentStackLocation->Parameters.Read.Length >= 8
        && *PoolWithTag <= 1u
        && (unsigned __int64)RtlLengthSid(&Parameters->ReadMode) + 4 <= CurrentStackLocation->Parameters.Create.Options
        && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= CurrentStackLocation->Parameters.Create.Options )
      {
        if ( *PoolWithTag || (v39 = *((_QWORD *)FsContext2 + 23), (unsigned int)v39 < 5) )
        {
          WORD2(v39) = 0;
          LODWORD(v39) = 5;
        }
        *((_QWORD *)&v32 + 1) = CurrentStackLocation->Parameters.Read.Length;
        *(_QWORD *)&v32 = a2->UserBuffer;
        LODWORD(v33) = NtfsGetOwnerId((_LIST_ENTRY *)a1, PoolWithTag + 1, 0, 0LL);
        if ( (_DWORD)v33 )
        {
          *(_QWORD *)((char *)&v33 + 4) = *(_QWORD *)(v36 + 8);
          NtfsReleaseVcb(a1, v9);
          v28 = 0;
          if ( NtfsEffectiveMode(a2) == 1 && (*((_WORD *)FsContext2 + 52) & 0x208) == 0 )
          {
            CallersUserId = *((_DWORD *)FsContext2 + 23);
            if ( !CallersUserId )
            {
              CallersUserId = NtfsGetCallersUserId((_LIST_ENTRY *)a1);
            }
            v38 = CallersUserId;
            if ( (_DWORD)v33 != CallersUserId )
            {
              SeCaptureSubjectContext(&SubjectContext);
              PrimaryToken = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
              {
                PrimaryToken = SubjectContext.ClientToken;
              }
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
                  v27 = *((_DWORD *)FsContext2 + 1);
                  McTemplateU0ppwwdddd_EtwWriteTransfer(
                    v27,
                    &fsctrl_c12096,
                    KeGetCurrentThread(),
                    v9,
                    *(unsigned __int16 *)(v9 + 7872) >> 1,
                    *(_QWORD *)(v9 + 7880),
                    v37 >> 1,
                    v22 + 32,
                    *((unsigned __int16 *)FsContext2 + 52),
                    v27,
                    v38,
                    (_DWORD)v33);
                }
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122F4Fu);
                }
                v29 = -1073741790;
                goto LABEL_85;
              }
            }
          }
          v24 = NtfsIterateMft(
                  a1,
                  v9,
                  (_LIST_ENTRY *)&v39,
                  0,
                  (__int64 (__fastcall *)(_LIST_ENTRY *, __int64, __int64))NtfsFindBySidWorker,
                  (__int64)&v32);
          v29 = v24;
          v25 = HIDWORD(v32);
          a2->IoStatus.Information = HIDWORD(v32);
          if ( v24 < 0 )
          {
            if ( (v24 != -1073741789 || !v25) && v24 != -1073741807 )
            {
              goto LABEL_85;
            }
            v29 = 0;
          }
          *((_QWORD *)FsContext2 + 23) = v39;
        }
        else
        {
          v29 = 0;
        }
LABEL_85:
        if ( v28 )
        {
          NtfsReleaseVcb(a1, v9);
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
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
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v29, 0x122F91u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v29, a2 != 0LL, (v29 & 0x80000000) == 0);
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
    {
      v13 = 0;
    }
    McTemplateU0ppwwdd_EtwWriteTransfer(
      v13 >> 1,
      &fsctrl_c11891,
      KeGetCurrentThread(),
      v9,
      *(unsigned __int16 *)(v9 + 7872) >> 1,
      *(_QWORD *)(v9 + 7880),
      v13 >> 1,
      v12 + 32,
      *((unsigned __int16 *)FsContext2 + 52),
      *((_DWORD *)FsContext2 + 1));
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122E80u);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x122E81u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  return 3221225506LL;
}
