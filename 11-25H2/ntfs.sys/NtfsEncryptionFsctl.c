/*
 * XREFs of NtfsEncryptionFsctl
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     _guard_dispatch_icall
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCleanupTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapUserBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *v4; // r12
  PFILE_OBJECT FileObject; // rbx
  __int64 FsContext; // r15
  __int64 FsContext2; // rbx
  __int64 v8; // rdi
  __int64 v9; // r13
  int v10; // eax
  __int64 v11; // rcx
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rax
  SIZE_T Options; // rcx
  int v14; // r12d
  unsigned int i; // eax
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // eax
  signed int v19; // eax
  signed int v20; // ebx
  __int64 v21; // rdx
  _QWORD *v22; // rax
  unsigned int *v23; // rcx
  unsigned int v24; // ebx
  __int64 v26; // r8
  unsigned int v27; // r8d
  bool v28; // [rsp+E0h] [rbp-98h]
  unsigned int v29; // [rsp+E0h] [rbp-98h]
  ULONG Length; // [rsp+E8h] [rbp-90h] BYREF
  unsigned int Length_4; // [rsp+ECh] [rbp-8Ch]
  int v32; // [rsp+F0h] [rbp-88h]
  ULONG v33; // [rsp+F4h] [rbp-84h]
  __int64 v34; // [rsp+F8h] [rbp-80h]
  volatile void *Address; // [rsp+100h] [rbp-78h]
  unsigned int *v36; // [rsp+108h] [rbp-70h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+118h] [rbp-60h]
  PNAMED_PIPE_CREATE_PARAMETERS v38; // [rsp+120h] [rbp-58h]
  __int64 (__fastcall *v39)(PNAMED_PIPE_CREATE_PARAMETERS, _QWORD, volatile void *, ULONG *, int, _DWORD, int, ULONG, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, bool, bool, __int64, char *, char *, __int64, char *, __int64); // [rsp+128h] [rbp-50h]
  __int64 v40; // [rsp+130h] [rbp-48h]
  _QWORD *v41; // [rsp+138h] [rbp-40h]
  char v42; // [rsp+188h] [rbp+10h] BYREF
  char v43; // [rsp+190h] [rbp+18h] BYREF
  char v44; // [rsp+198h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = CurrentStackLocation;
  v42 = 0;
  v44 = 0;
  v28 = 0;
  v43 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  FileObject = v4->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    v9 = *(_QWORD *)(FsContext + 184);
    if ( FsContext2 )
    {
      v10 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v10 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
    v9 = 0LL;
    v10 = 1;
  }
  if ( (unsigned int)(v10 - 2) > 1
    || (v36 = (unsigned int *)(FsContext + 200), (*(_DWORD *)(FsContext + 200) & 0x80000) != 0) )
  {
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12384Cu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v27 = 1194061;
      goto LABEL_73;
    }
    return v24;
  }
  if ( *(_BYTE *)(v8 + 778) < 2u )
  {
    v24 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x123856u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v24;
    }
    v27 = 1194071;
    goto LABEL_73;
  }
  if ( !FsContext2 || (*(_DWORD *)(FsContext2 + 4) & 0x2000) == 0 )
  {
    v11 = *(_QWORD *)(v9 + 328);
    if ( !v11 )
    {
      goto LABEL_9;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
    v26 = *(_QWORD *)(v9 + 328);
    if ( (*(_DWORD *)(v26 + 4) & 1) == 0 && !TxfIsCurrentHandleInTransaction(a1, FsContext2) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
LABEL_9:
      Address = NtfsMapUserBuffer((__int64)a2, 16);
      Length = v4->Parameters.Read.Length;
      Parameters = v4->Parameters.CreatePipe.Parameters;
      v38 = Parameters;
      Options = v4->Parameters.Create.Options;
      v33 = v4->Parameters.Create.Options;
      v14 = 0;
      if ( a2->RequestorMode )
      {
        ProbeForRead(Parameters, Options, 1u);
        ProbeForWrite(Address, Length, 1u);
      }
      if ( *(_QWORD *)(v9 + 112) && NtfsAcquirePagingResourceExclusive(a1, v9, 1u) )
      {
        Length_4 = 0;
        for ( i = 0; ; ++i )
        {
          Length_4 = i;
          if ( i >= 2 )
          {
            break;
          }
          v16 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v16 || v16 == v9 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v9;
            break;
          }
        }
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
      v17 = *(_DWORD *)(FsContext + 256);
      if ( v17 == 128 )
      {
        v28 = *(_QWORD *)(FsContext + 632) == -1LL;
      }
      v18 = *(_DWORD *)(FsContext + 512);
      if ( (v18 & 0x10000) != 0 )
      {
        v29 = -1073741202;
      }
      else
      {
        if ( (v18 & 0x1000000) == 0 )
        {
          v41 = (_QWORD *)(FsContext + 504);
          v40 = *(_QWORD *)(FsContext + 504);
          v39 = (__int64 (__fastcall *)(PNAMED_PIPE_CREATE_PARAMETERS, _QWORD, volatile void *, ULONG *, int, _DWORD, int, ULONG, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, bool, bool, __int64, char *, char *, __int64, char *, __int64))qword_1400999F8;
          if ( !qword_1400999F8 )
          {
            v20 = -1073741808;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x123939u);
            }
            v29 = -1073741808;
            a2->IoStatus.Information = 0LL;
            goto LABEL_37;
          }
          v32 = 0;
          v34 = 0LL;
          if ( (*(_DWORD *)(v9 + 176) & 0x4000) != 0 )
          {
            v14 = 2;
            v32 = 2;
            if ( (*(_WORD *)(FsContext + 460) & 0x4000) != 0 )
            {
              v14 = 3;
            }
            v32 = v14;
          }
          if ( v8 )
          {
            v34 = *(_QWORD *)(v8 + 224);
          }
          v19 = v39(
                  v38,
                  v33,
                  Address,
                  &Length,
                  v14,
                  *(unsigned __int16 *)(FsContext2 + 104),
                  (*(_DWORD *)(v8 + 4) >> 25) & 1,
                  CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
                  v9,
                  *(_QWORD *)(a1 + 104),
                  a1,
                  v8 - 384,
                  v34,
                  FsContext,
                  v17 == 160,
                  1,
                  *(_QWORD *)(v9 + 208) + 28LL,
                  FsContext + 264,
                  v28,
                  *(int *)(FsContext + 200) < 0,
                  v8 + 24,
                  &v42,
                  &v44,
                  FsContext + 516,
                  &v43,
                  FsContext + 504);
          v20 = v19;
          v29 = v19;
          if ( v19 < 0 )
          {
            NtfsRaiseStatusInternal(a1, v19, 0LL, 0LL, 0LL);
          }
          v21 = v40;
          if ( v40 )
          {
            v22 = v41;
          }
          else
          {
            v22 = (_QWORD *)(FsContext + 504);
            if ( *(_QWORD *)(FsContext + 504) )
            {
              v23 = (unsigned int *)(FsContext + 200);
              *(_DWORD *)(FsContext + 200) &= ~0x1000000u;
              goto LABEL_33;
            }
          }
          v23 = v36;
LABEL_33:
          if ( v21 && !*v22 )
          {
            ClearFlagInterlocked(v23, 0x80000000);
          }
          if ( v42 )
          {
            SetFlagInterlocked(v23, 0x80000000);
          }
          a2->IoStatus.Information = Length;
LABEL_37:
          NtfsCleanupTransaction(a1, v20, 1);
LABEL_52:
          v24 = v29;
          if ( NtfsStatusDebugFlags
            && v29
            && v29 != 294
            && v29 - 298 > 1
            && v29 < 0xFFFFFFED
            && v29 != -1073741608
            && v29 != -1073741802
            && v29 != -1073741807
            && v29 + 2147483643 > 1
            && v29 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v29, 0x12394Du);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, v29, a2 != 0LL, (v29 & 0x80000000) == 0);
          return v24;
        }
        v29 = -1073741816;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v29, 0x1238C6u);
      }
      goto LABEL_52;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
    v24 = -1072103362;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC019003E, 0x123875u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103362, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v24;
    }
    v27 = 1194102;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v27);
    return v24;
  }
  v24 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123862u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v27 = 1194083;
    goto LABEL_73;
  }
  return v24;
}
