/*
 * XREFs of NtfsReadFileUsnData
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReadUsnWorker
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, _IRP *a2)
{
  int v4; // r12d
  unsigned __int16 v5; // cx
  __int16 v6; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  PFILE_OBJECT FileObject; // rdi
  __int64 FsContext; // r14
  _DWORD *FsContext2; // rdi
  int v11; // eax
  int UsnWorker; // r15d
  unsigned int Length; // edx
  PVOID v14; // rcx
  bool v15; // sf
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  __int16 *v18; // rax
  int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // [rsp+30h] [rbp-98h]
  int v22; // [rsp+30h] [rbp-98h]
  unsigned __int16 v23; // [rsp+34h] [rbp-94h]
  __int16 v24; // [rsp+38h] [rbp-90h]
  PVOID UserBuffer; // [rsp+58h] [rbp-70h] BYREF
  ULONG v26; // [rsp+60h] [rbp-68h]
  unsigned int v27; // [rsp+64h] [rbp-64h]
  __m128i si128; // [rsp+68h] [rbp-60h]
  __int64 v29; // [rsp+78h] [rbp-50h]
  __int16 v30; // [rsp+80h] [rbp-48h]
  unsigned __int16 v31; // [rsp+82h] [rbp-46h]
  int v32; // [rsp+84h] [rbp-44h]
  __int64 v33; // [rsp+E0h] [rbp+18h]

  v4 = 0;
  v21 = 0;
  v29 = 0LL;
  v32 = 0;
  v5 = 2;
  v6 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v33 = *(_QWORD *)(FsContext + 184);
    if ( FsContext2 )
    {
      v11 = *((unsigned __int8 *)FsContext2 + 88);
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    FsContext2 = 0LL;
    v33 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122FE0u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v20 = 1191905;
    goto LABEL_66;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 4 )
  {
    UsnWorker = -1073741592;
    goto LABEL_7;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( a2->RequestorMode )
  {
    ProbeForRead(Parameters, CurrentStackLocation->Parameters.Create.Options, 4u);
  }
  else if ( Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    UsnWorker = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122FFAu);
    }
    v19 = -1073741592;
    v21 = -1073741592;
    v5 = 2;
    v6 = 2;
    goto LABEL_56;
  }
  v18 = (__int16 *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v5 = v18[1];
  v23 = v5;
  v6 = *v18;
  v24 = *v18;
  if ( (unsigned __int16)*v18 > v5 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123009u);
    }
    v19 = -1073741811;
    v21 = -1073741811;
    v5 = v23;
    v6 = v24;
  }
  else
  {
    if ( (unsigned __int16)v6 > 3u || v5 < 2u )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123013u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123014u);
      }
      return 3221225485LL;
    }
    v19 = 0;
  }
  UsnWorker = -1073741592;
LABEL_56:
  if ( v19 >= 0 )
  {
LABEL_7:
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length < 0x40 || v5 >= 3u && Length < 0x50 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12302Bu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12302Cu);
      }
      return 3221225507LL;
    }
    if ( !FsContext2 || (FsContext2[1] & 0x2000) == 0 )
    {
      v26 = CurrentStackLocation->Parameters.Read.Length;
      UserBuffer = a2->UserBuffer;
      v27 = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v30 = v6;
      v31 = v5;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(FsContext + 184), FsContext, 0);
      if ( (*(_DWORD *)(FsContext + 512) & 0x10000) != 0 )
      {
        UsnWorker = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x123051u);
        }
        v22 = -1073741202;
      }
      else
      {
        v14 = a2->UserBuffer;
        if ( a2->RequestorMode )
        {
          ProbeForWrite(v14, CurrentStackLocation->Parameters.Read.Length, 4u);
LABEL_14:
          UsnWorker = NtfsReadUsnWorker((_LIST_ENTRY *)a1, v33, (__int64 *)&UserBuffer);
          v22 = UsnWorker;
          goto LABEL_22;
        }
        if ( v14 == (PVOID)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_14;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x12306Bu);
        }
        v22 = -1073741592;
      }
LABEL_22:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
      if ( UsnWorker >= 0 )
      {
        a2->IoStatus.Information = v27;
      }
      if ( NtfsStatusDebugFlags )
      {
        v15 = v22 < 0;
        if ( !v22 )
        {
          goto LABEL_26;
        }
        if ( v22 != 294
          && (unsigned int)(v22 - 298) > 1
          && (unsigned int)v22 < 0xFFFFFFED
          && v22 != -1073741608
          && v22 != -1073741802
          && v22 != -1073741807
          && (unsigned int)(v22 + 2147483643) > 1
          && v22 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x12308Bu);
        }
      }
      v15 = v22 < 0;
LABEL_26:
      LOBYTE(v4) = !v15;
      NtfsExtendedCompleteRequestInternal(a1, a2, v22, a2 != 0LL, v4);
      return (unsigned int)v22;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123037u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v20 = 1191992;
LABEL_66:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
    return 3221225485LL;
  }
  if ( NtfsStatusDebugFlags && v21 + 2147483643 > 1 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v21, 0x12301Eu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v21, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags && v21 + 2147483643 > 1 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v21, 0x12301Fu);
  }
  return v21;
}
