/*
 * XREFs of NtfsOplockRequest
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG LowPart; // esi
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // r14
  _BYTE *FsContext2; // r13
  int v10; // edx
  char v11; // r12
  int v12; // r15d
  unsigned int Length; // edx
  int v14; // ecx
  __int64 v15; // rcx
  FILE_LOCK *v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rax
  ULONG v19; // esi
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // r12
  __int64 v23; // rsi
  __int64 v24; // rsi
  bool v25; // zf
  __int64 v26; // rdx
  __int64 v27; // r15
  __int64 v28; // r15
  __int64 v29; // rcx
  unsigned int v31; // r8d
  char v32; // [rsp+30h] [rbp-88h]
  __int64 v33; // [rsp+38h] [rbp-80h]
  ULONG OpenCount; // [rsp+40h] [rbp-78h]
  int v35; // [rsp+44h] [rbp-74h]
  _IRP *v36; // [rsp+50h] [rbp-68h]
  _IRP *v37; // [rsp+C8h] [rbp+10h]
  unsigned __int32 Flags; // [rsp+D8h] [rbp+20h]

  v37 = a2;
  OpenCount = 0;
  v35 = 0;
  MasterIrp = 0LL;
  v36 = 0LL;
  v32 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v33 = *(_QWORD *)(FsContext + 184);
    v10 = *(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL);
    if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    v11 = 1;
    MasterIrp = 0LL;
    if ( FsContext2 )
    {
      v12 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v12 = 5;
    }
  }
  else
  {
    FsContext2 = 0LL;
    v33 = 0LL;
    v11 = 1;
    v12 = 1;
  }
  if ( v12 != 3 && (v12 != 2 || *(_WORD *)FsContext == 1798) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1208FAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v37, -1073741811, v37 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v31 = 1181947;
    goto LABEL_153;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length && LowPart != 590400 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x120905u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v37, -1073741811, v37 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v31 = 1181958;
    goto LABEL_153;
  }
  if ( FsContext2 && (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x120912u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v37, -1073741811, v37 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v31 = 1181971;
    goto LABEL_153;
  }
  if ( LowPart != 590400
    || (MasterIrp = a2->AssociatedIrp.MasterIrp, v36 = MasterIrp, CurrentStackLocation->Parameters.Create.Options >= 0xC)
    && Length >= 0x18 )
  {
    if ( v12 != 3 )
    {
LABEL_16:
      *(_DWORD *)(a1 + 12) |= 1u;
      v14 = 273;
      if ( LowPart - 589824 <= 8 && _bittest(&v14, LowPart - 589824)
        || LowPart == 589916
        || LowPart == 590400 && ((__int64)MasterIrp->MdlAddress & 1) != 0 )
      {
        NtfsAcquireExclusiveFcb(a1, v33, FsContext, 0);
        v35 = 1;
        v15 = *(_QWORD *)(v33 + 328);
        if ( v15 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
          v32 = 1;
          if ( *(_QWORD *)(*(_QWORD *)(v33 + 328) + 24LL)
            || v12 == 3
            && (v29 = *(_QWORD *)(FsContext + 528)) != 0
            && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v29 + 120)) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0x120966u);
            }
            Flags = -1073741598;
            v17 = v33;
            goto LABEL_107;
          }
        }
        if ( FsRtlOplockIsSharedRequest(a2) )
        {
          if ( v12 == 2 )
          {
            v16 = *(FILE_LOCK **)(FsContext + 584);
            if ( v16 )
            {
              OpenCount = FsRtlCheckLockForOplockRequest(v16, (PLARGE_INTEGER)(FsContext + 24)) == 0;
            }
          }
        }
        else
        {
          OpenCount = *(_DWORD *)(FsContext + 208);
        }
        v17 = v33;
      }
      else
      {
        if ( (LowPart - 589836 > 8 || !_bittest(&v14, LowPart - 589836))
          && LowPart != 589904
          && (LowPart != 590400 || ((__int64)MasterIrp->MdlAddress & 2) == 0) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12099Cu);
          }
          Flags = -1073741811;
          v17 = v33;
          goto LABEL_107;
        }
        v17 = v33;
        NtfsAcquireSharedFcb(a1, v33, FsContext, 0);
        v35 = 1;
      }
      if ( LowPart == 589916 || LowPart == 589832 )
      {
        goto LABEL_32;
      }
      if ( LowPart != 590400 )
      {
        goto LABEL_35;
      }
      if ( (*(_DWORD *)(&v36->Size + 1) & 2) != 0 )
      {
LABEL_32:
        if ( !*(_WORD *)(v17 + 188) || (v18 = *((_QWORD *)FsContext2 + 9)) != 0 && (*(_DWORD *)(v18 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0x1209AEu);
          }
          Flags = -1073741738;
          goto LABEL_107;
        }
      }
      if ( LowPart == 590400 && !FsRtlOplockIsSharedRequest(a2) && *(_DWORD *)(FsContext + 208) > 1u )
      {
        v22 = 1;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL) + 8LL));
        v23 = *(_QWORD *)(FsContext + 480);
        if ( v23 == FsContext + 480 )
        {
          v24 = 0LL;
        }
        else
        {
          v24 = v23 - 40;
        }
        while ( v24 )
        {
          if ( (*(_DWORD *)(v24 + 4) & 0x88000) == 0 && (*(_DWORD *)(v24 + 8) & 0x40) != 0 )
          {
            v27 = v24;
            while ( 1 )
            {
              v28 = *(_QWORD *)(v27 + 40);
              if ( FsContext + 480 == v28 )
              {
                goto LABEL_74;
              }
              v27 = v28 - 40;
              if ( v27
                && (*(_DWORD *)(v27 + 4) & 0x88000) == 0
                && (*(_DWORD *)(v27 + 8) & 0x40) != 0
                && !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v24 + 112), *(PFILE_OBJECT *)(v27 + 112)) )
              {
                v22 = 0;
                goto LABEL_74;
              }
              if ( !v27 )
              {
                goto LABEL_74;
              }
            }
          }
          v26 = *(_QWORD *)(v24 + 40);
          v24 = 0LL;
          if ( FsContext + 480 != v26 )
          {
            v24 = v26 - 40;
          }
        }
LABEL_74:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL) + 8LL));
        v25 = v22 == 0;
        v11 = 1;
        v19 = !v25;
LABEL_36:
        if ( IoGetRequestorProcess(a2) )
        {
          IoIs32bitProcess(a2);
        }
        Flags = FsRtlOplockFsctrlEx((POPLOCK)(FsContext + 88), a2, OpenCount, v19);
        if ( NtfsStatusDebugFlags
          && Flags
          && Flags != 294
          && Flags - 298 > 1
          && Flags < 0xFFFFFFED
          && Flags != -1073741608
          && Flags != -1073741802
          && Flags != -1073741807
          && Flags + 2147483643 > 1
          && Flags != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, Flags, 0x120A08u);
        }
        v37 = 0LL;
        if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL) & 0x4000005) == 1
          && *(_WORD *)FsContext == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(FsContext + 88)) )
        {
          if ( *(_DWORD *)(FsContext + 452)
            || (v20 = *(_QWORD *)(FsContext + 584)) != 0 && *(_BYTE *)(v20 + 16)
            || (v21 = *(_QWORD *)(FsContext + 192), (*(_DWORD *)(v21 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(FsContext + 512) & 0x4000000) != 0
            || *(_QWORD *)(FsContext + 528)
            || *(_QWORD *)(v21 + 40) )
          {
            *(_BYTE *)(FsContext + 5) = 2;
            v17 = v33;
            goto LABEL_107;
          }
        }
        else
        {
          v11 = 0;
        }
        *(_BYTE *)(FsContext + 5) = v11;
        v17 = v33;
LABEL_107:
        if ( v32 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v17 + 328) + 136LL));
        }
        if ( v35 )
        {
          NtfsReleaseFcbEx(a1, v17, 0);
        }
        if ( NtfsStatusDebugFlags
          && Flags
          && Flags != 294
          && Flags - 298 > 1
          && Flags < 0xFFFFFFED
          && Flags != -1073741608
          && Flags != -1073741802
          && Flags != -1073741807
          && Flags + 2147483643 > 1
          && Flags != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Flags, 0x120A28u);
        }
        NtfsExtendedCompleteRequestInternal(a1, v37, Flags, v37 != 0LL, (Flags & 0x80000000) == 0);
        return Flags;
      }
LABEL_35:
      v19 = 0;
      goto LABEL_36;
    }
    if ( LowPart == 590400 && FsRtlOplockIsSharedRequest(a2) )
    {
      MasterIrp = v36;
      goto LABEL_16;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x120935u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v37, -1073741811, v37 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v31 = 1182006;
LABEL_153:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v31);
    return 3221225485LL;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x120928u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v37, -1073741789, v37 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x120929u);
  }
  return 3221225507LL;
}
