/*
 * XREFs of NtfsSetPurgeFailureMode
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetPurgeFailureMode(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  PFILE_OBJECT FileObject; // r8
  __int64 FsContext; // rdi
  _BYTE *FsContext2; // r8
  __int64 v8; // rbx
  int v9; // ecx
  int v10; // eax
  _IRP *MasterIrp; // r15
  __int64 v12; // rsi
  BOOLEAN v13; // r14
  int v14; // eax
  signed int v15; // eax
  int v16; // ecx
  int v17; // eax
  bool v18; // sf
  unsigned int v20; // r8d
  char v21; // [rsp+30h] [rbp-48h]
  int v22; // [rsp+34h] [rbp-44h]

  v21 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 184);
    v9 = *(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL);
    if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v10 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v10 = 5;
    }
  }
  else
  {
    FsContext2 = 0LL;
    v8 = 0LL;
    v10 = 1;
  }
  if ( v10 == 3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BA, 0x128877u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741638, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, 0x128878u);
    }
    return 3221225658LL;
  }
  else
  {
    if ( a2->RequestorMode || v10 != 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12887Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v20 = 1214590;
      goto LABEL_98;
    }
    if ( FsContext2 && (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00001A7, 0x128887u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741401, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A7, 0x128888u);
      }
      return 3221225895LL;
    }
    else
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      if ( CurrentStackLocation->Parameters.Create.Options >= 4 )
      {
        if ( (*(_DWORD *)&MasterIrp->Type & 3) != 0 )
        {
          if ( *(_QWORD *)(v8 + 112) )
          {
            v12 = 0LL;
            v13 = 0;
            if ( *(_WORD *)v8 == 1794 )
            {
              v12 = v8;
            }
            else if ( *(_QWORD *)(v8 + 16) )
            {
              v12 = *(_QWORD *)(v8 + 184);
            }
            do
            {
              if ( (*(_DWORD *)(v12 + 16) & 0x200) == 0
                || a1
                && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0
                 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 2160LL)) )
              {
                if ( v13 )
                {
                  break;
                }
              }
              else
              {
                if ( v13 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
                }
                KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 1432LL), Executive, 0, 0, 0LL);
              }
              v13 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 112), 1u);
            }
            while ( v13 );
            v21 = 1;
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
          if ( !v21 && *(_QWORD *)(v8 + 112) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
            NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
            v21 = 1;
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
          }
          v14 = *(_DWORD *)(FsContext + 512);
          if ( (v14 & 0x10000) != 0 )
          {
            v15 = -1073741202;
          }
          else
          {
            v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
          }
          v22 = v15;
          if ( v15 < 0 )
          {
            if ( NtfsStatusDebugFlags && (unsigned int)(v15 + 2147483643) > 1 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v15, 0x1288C7u);
            }
          }
          else
          {
            v16 = *(_DWORD *)(FsContext + 216);
            if ( (*(_DWORD *)&MasterIrp->Type & 1) != 0 )
            {
              if ( v16 != -1 )
              {
                v17 = v16 + 1;
LABEL_26:
                *(_DWORD *)(FsContext + 216) = v17;
                goto LABEL_49;
              }
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1288CFu);
              }
LABEL_36:
              v22 = -1073741811;
              goto LABEL_49;
            }
            if ( v16 )
            {
              v17 = v16 - 1;
              goto LABEL_26;
            }
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_36;
            }
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1288DBu);
            v22 = -1073741811;
          }
LABEL_49:
          NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
          if ( v21 )
          {
            if ( *(_WORD *)v8 != 1794 )
            {
              v8 = *(_QWORD *)(v8 + 184);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
          }
          if ( NtfsStatusDebugFlags )
          {
            v18 = v22 < 0;
            if ( !v22 )
            {
LABEL_55:
              NtfsExtendedCompleteRequestInternal(a1, a2, v22, a2 != 0LL, !v18);
              if ( NtfsStatusDebugFlags
                && v22
                && v22 != 294
                && (unsigned int)(v22 - 298) > 1
                && (unsigned int)(v22 + 2147483643) > 1
                && v22 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v22, 0x1288F3u);
              }
              return (unsigned int)v22;
            }
            if ( v22 != 294 && (unsigned int)(v22 - 298) > 1 && (unsigned int)(v22 + 2147483643) > 1 && v22 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x1288F2u);
            }
          }
          v18 = v22 < 0;
          goto LABEL_55;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128897u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v20 = 1214616;
LABEL_98:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
        return 3221225485LL;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x128890u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x128891u);
      }
      return 3221225507LL;
    }
  }
}
