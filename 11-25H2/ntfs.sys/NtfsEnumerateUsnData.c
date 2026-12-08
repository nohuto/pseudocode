/*
 * XREFs of NtfsEnumerateUsnData
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  _QWORD *p_NamedPipeType; // r12
  unsigned __int16 v6; // r13
  unsigned __int16 v7; // r8
  PFILE_OBJECT FileObject; // rdx
  _QWORD *FsContext; // r15
  const signed __int16 *FsContext2; // rdx
  __int64 v11; // r15
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  PVOID *p_UserBuffer; // rbx
  int v16; // eax
  int v17; // r9d
  __int64 v18; // rax
  unsigned __int16 v19; // cx
  unsigned int v20; // [rsp+50h] [rbp-78h]
  __int128 v21; // [rsp+68h] [rbp-60h] BYREF
  __int128 v22; // [rsp+78h] [rbp-50h]
  _LIST_ENTRY v23; // [rsp+88h] [rbp-40h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  v6 = 2;
  v7 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (const signed __int16 *)FileObject->FsContext2;
    v11 = FsContext[24];
  }
  else
  {
    v11 = 0LL;
    FsContext2 = 0LL;
  }
  if ( !FsContext2 || !_bittest16(FsContext2 + 52, 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v17 = *((unsigned __int16 *)FsContext2 + 52);
      }
      else
      {
        v17 = 0;
      }
      v18 = *(_QWORD *)(v11 + 248);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
      {
        v19 = 0;
      }
      McTemplateU0ppwwd_EtwWriteTransfer(
        v19 >> 1,
        &fsctrl_c11504,
        KeGetCurrentThread(),
        v11,
        *(unsigned __int16 *)(v11 + 7872) >> 1,
        *(_QWORD *)(v11 + 7880),
        v19 >> 1,
        v18 + 32,
        v17);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x122CFBu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1191164;
    goto LABEL_73;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122D05u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1191174;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x122D0Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x122D0Cu);
    }
    return 3221225507LL;
  }
  if ( a2->RequestorMode )
  {
    ProbeForRead(p_NamedPipeType, CurrentStackLocation->Parameters.Create.Options, 4u);
    p_UserBuffer = &a2->UserBuffer;
    ProbeForWrite(a2->UserBuffer, CurrentStackLocation->Parameters.Read.Length, 4u);
    v7 = 2;
  }
  else if ( CurrentStackLocation->Parameters.CreatePipe.Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || (p_UserBuffer = &a2->UserBuffer,
             a2->UserBuffer != (PVOID)(((unsigned __int64)a2->UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL)) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122D23u);
    }
    v20 = -1073741592;
    goto LABEL_48;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x20 )
  {
LABEL_36:
    v23.Flink = (_LIST_ENTRY *)*p_NamedPipeType;
    if ( ((unsigned __int64)v23.Flink & 0xFFFFFFFFFFFFLL) < 0x10 )
    {
      WORD2(v23.Flink) = 0;
      LODWORD(v23.Flink) = 16;
    }
    DWORD2(v21) = CurrentStackLocation->Parameters.Read.Length - 8;
    *(_QWORD *)&v21 = (char *)*p_UserBuffer + 8;
    HIDWORD(v21) = 8;
    v22 = *(_OWORD *)(p_NamedPipeType + 1);
    LOWORD(v23.Blink) = v7;
    WORD1(v23.Blink) = v6;
    v16 = NtfsIterateMft(
            a1,
            v11,
            &v23,
            0,
            (__int64 (__fastcall *)(_LIST_ENTRY *, __int64, __int64))NtfsReadUsnWorker,
            (__int64)&v21);
    v20 = v16;
    if ( v16 != -1073741789 )
    {
      if ( v16 != -1073741807 || HIDWORD(v21) == 8 )
      {
LABEL_43:
        if ( v16 >= 0 )
        {
          a2->IoStatus.Information = HIDWORD(v21);
          *(_QWORD *)*p_UserBuffer = v23.Flink;
        }
LABEL_48:
        v12 = v20;
        if ( NtfsStatusDebugFlags
          && v20
          && v20 != 294
          && v20 - 298 > 1
          && v20 < 0xFFFFFFED
          && v20 != -1073741802
          && v20 + 2147483643 > 1
          && v20 != -1073741807
          && v20 != 259
          && v20 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v20, 0x122D7Cu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v20, a2 != 0LL, (v20 & 0x80000000) == 0);
        return v12;
      }
      p_UserBuffer = &a2->UserBuffer;
    }
    v16 = 0;
    v20 = 0;
    goto LABEL_43;
  }
  v7 = *((_WORD *)p_NamedPipeType + 12);
  v6 = *((_WORD *)p_NamedPipeType + 13);
  if ( v7 > v6 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122D32u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D33u);
    }
    return 3221225485LL;
  }
  if ( v7 <= 3u && v6 >= 2u )
  {
    p_UserBuffer = &a2->UserBuffer;
    goto LABEL_36;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122D3Cu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D3Du);
  }
  return 3221225485LL;
}
