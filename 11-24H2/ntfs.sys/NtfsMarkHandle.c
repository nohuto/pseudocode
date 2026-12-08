/*
 * XREFs of NtfsMarkHandle
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpidpdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpidpdwddd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpiwddd_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsCacheCoherencyFlush
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextChildScb
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 *     NtfsTelemetryPinFile
 *     NtfsUpdateScbFromAttribute
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 *     TxfMarkObjectAsClfsLog
 *     TxfUnmarkObjectAsClfsLog
 */

__int64 __fastcall NtfsMarkHandle(_LIST_ENTRY *Context, PIRP Irp)
{
  int v4; // edi
  PFILE_OBJECT FileObject; // rsi
  __int64 FsContext; // r13
  __int64 FsContext2; // rsi
  int v8; // ecx
  int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  BOOLEAN v12; // al
  _IO_STACK_LOCATION *v13; // r8
  unsigned int Options; // ecx
  _IRP *MasterIrp; // rcx
  _IRP *v16; // r12
  ULONG Flags; // edx
  unsigned int v18; // eax
  int v19; // r8d
  PMDL v20; // rcx
  NTSTATUS v21; // eax
  NTSTATUS v22; // edi
  __int64 v23; // rax
  unsigned __int16 v24; // cx
  ULONG v25; // ecx
  __int64 j; // rcx
  __int64 v28; // r12
  ULONG v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // eax
  unsigned __int16 v32; // cx
  unsigned int v33; // r8d
  __int64 v34; // rdx
  unsigned int v35; // eax
  unsigned __int16 v36; // cx
  __int64 v37; // rdx
  unsigned int v38; // eax
  unsigned __int16 v39; // cx
  __int64 v40; // rdx
  ULONG v41; // eax
  unsigned int v42; // ebx
  __int64 v43; // rdi
  __int64 v44; // r9
  _QWORD *NextChildScb; // rax
  unsigned int v46; // r11d
  int v47; // r9d
  int v48; // r10d
  _QWORD *v49; // rax
  __int64 v50; // r8
  __int64 v51; // rdx
  unsigned int v52; // r8d
  ULONG v53; // eax
  __int64 v54; // r11
  __int64 v55; // rdx
  unsigned int v56; // eax
  unsigned __int16 v57; // cx
  __int64 v58; // rdx
  __int64 v59; // rdx
  unsigned int v60; // eax
  unsigned __int16 v61; // cx
  __int64 i; // rax
  __int64 v63; // rcx
  unsigned __int32 v64; // eax
  __int64 v65; // rdx
  unsigned int v66; // eax
  unsigned __int16 v67; // cx
  int v68; // eax
  signed int v69; // [rsp+90h] [rbp-198h]
  unsigned int v70; // [rsp+90h] [rbp-198h]
  __int64 v71; // [rsp+98h] [rbp-190h]
  char v72; // [rsp+A0h] [rbp-188h]
  char v73; // [rsp+A1h] [rbp-187h]
  char v74; // [rsp+A2h] [rbp-186h]
  __int64 v75; // [rsp+A8h] [rbp-180h] BYREF
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+B0h] [rbp-178h]
  int v77; // [rsp+B8h] [rbp-170h]
  int v78; // [rsp+BCh] [rbp-16Ch]
  __int64 v79; // [rsp+C0h] [rbp-168h] BYREF
  int v80; // [rsp+C8h] [rbp-160h]
  int v81; // [rsp+CCh] [rbp-15Ch]
  int v82; // [rsp+D0h] [rbp-158h]
  __int128 v83; // [rsp+E0h] [rbp-148h]
  __int64 v84; // [rsp+F0h] [rbp-138h] BYREF
  __int128 v85; // [rsp+100h] [rbp-128h] BYREF
  int v86; // [rsp+110h] [rbp-118h]
  unsigned int v87; // [rsp+114h] [rbp-114h]
  PVOID Object; // [rsp+118h] [rbp-110h] BYREF
  __int128 v89; // [rsp+120h] [rbp-108h]
  __int128 v90; // [rsp+130h] [rbp-F8h]
  __int128 v91; // [rsp+140h] [rbp-E8h]
  __int128 v92; // [rsp+150h] [rbp-D8h]
  __int64 v93; // [rsp+160h] [rbp-C8h]
  __int128 v94; // [rsp+168h] [rbp-C0h] BYREF
  int MdlAddress; // [rsp+178h] [rbp-B0h]
  __int64 v96; // [rsp+180h] [rbp-A8h]
  __int128 v97; // [rsp+190h] [rbp-98h]
  __int128 v98; // [rsp+1A0h] [rbp-88h]
  __int128 v99; // [rsp+1B0h] [rbp-78h]
  __int128 v100; // [rsp+1C0h] [rbp-68h]
  __int128 v101; // [rsp+1D0h] [rbp-58h]
  __int128 v102; // [rsp+1E0h] [rbp-48h]
  unsigned int v103; // [rsp+238h] [rbp+10h]
  unsigned int v104; // [rsp+240h] [rbp+18h]

  v4 = 0;
  Object = 0LL;
  *(_QWORD *)&v85 = 0LL;
  v84 = 0LL;
  v79 = 0LL;
  v73 = 0;
  v74 = 0;
  v94 = 0LL;
  MdlAddress = 0;
  HIDWORD(Context->Blink) |= 1u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v96 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v75 = *(_QWORD *)(FsContext + 192);
    v71 = *(_QWORD *)(FsContext + 184);
    v93 = v71;
    v8 = *(_DWORD *)(v75 + 4);
    if ( (v8 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v8 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)Context, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v9 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v9 = 5;
    }
  }
  else
  {
    v75 = 0LL;
    FsContext2 = 0LL;
    v71 = 0LL;
    v93 = 0LL;
    v9 = 1;
  }
  if ( (unsigned int)(v9 - 2) <= 2 || v9 == 6 )
  {
    v12 = IoIs32bitProcess(Irp);
    v13 = CurrentStackLocation;
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( v12 )
    {
      if ( Options < 0xC )
      {
        v10 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000023, 0x126158u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1204569;
        goto LABEL_399;
      }
      MasterIrp = Irp->AssociatedIrp.MasterIrp;
      MdlAddress = (int)MasterIrp->MdlAddress;
      LODWORD(v94) = *(_DWORD *)&MasterIrp->Type;
      *((_QWORD *)&v94 + 1) = *(int *)(&MasterIrp->Size + 1);
      v16 = (_IRP *)&v94;
    }
    else
    {
      if ( Options < 0x18 )
      {
        v10 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000023, 0x12616Eu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1204591;
        goto LABEL_399;
      }
      v16 = Irp->AssociatedIrp.MasterIrp;
    }
    Flags = v16->Flags;
    if ( (Flags & 0x80u) == 0 )
    {
      if ( (Flags & 0x100) != 0 )
      {
        if ( (Flags & 0xFFFFFEFF) != 0 )
        {
          v10 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1261D1u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204690;
          goto LABEL_399;
        }
        if ( v9 == 3 )
        {
          v10 = -1073740676;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000047C, 0x1261DDu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204702;
          goto LABEL_399;
        }
        if ( v9 != 2 )
        {
          v10 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1261E3u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204708;
          goto LABEL_399;
        }
        if ( (CurrentStackLocation->FileObject->Flags & 8) == 0 )
        {
          v10 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1261EDu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204718;
          goto LABEL_399;
        }
      }
      else if ( (Flags & 0x4000) != 0 )
      {
        if ( (Flags & 0xFFFFBFFF) != 0 )
        {
          v10 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1261F9u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204730;
          goto LABEL_399;
        }
        if ( v9 != 2 )
        {
          v10 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126203u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204740;
          goto LABEL_399;
        }
      }
      else if ( (Flags & 0x8000) != 0 )
      {
        if ( (Flags & 0xFFFF7FFF) != 0 || *(_DWORD *)&v16->Type )
        {
          v10 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126210u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204753;
          goto LABEL_399;
        }
        if ( v9 != 4 )
        {
          v10 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12621Au);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204763;
          goto LABEL_399;
        }
      }
      else if ( (Flags & 0x10000000) != 0 )
      {
        if ( (Flags & 0xEFFFFFFF) != 0 || *(_DWORD *)&v16->Type )
        {
          v10 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126228u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204777;
          goto LABEL_399;
        }
        if ( v9 != 2 )
        {
          v10 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126232u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204787;
          goto LABEL_399;
        }
        if ( byte_1400994DA == 1 )
        {
          v10 = -1073741637;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC00000BB, 0x12623Cu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204797;
          goto LABEL_399;
        }
      }
      else
      {
        if ( v9 == 4 )
        {
          v10 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12624Au);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204811;
          goto LABEL_399;
        }
        if ( (Flags & 0xFFFFC9F2) != 0
          || (Flags & 0x400) != 0 && v9 != 2
          || (Flags & 0xC) != 0 && CurrentStackLocation->MinorFunction != 4
          || (*(_DWORD *)&v16->Type & 0xFFFFFFF0) != 0 )
        {
          v10 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126265u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204838;
          goto LABEL_399;
        }
        if ( *(_DWORD *)&v16->Type && (*(_DWORD *)(v75 + 4) & 0x2000000) != 0 )
        {
          v10 = -1073741662;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC00000A2, 0x126270u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v10;
          }
          v11 = 1204849;
          goto LABEL_399;
        }
        if ( (Flags & 0x1000) != 0 )
        {
          if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)(v71 + 8)) )
          {
            v10 = -1073741637;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(Context, 0xC00000BB, 0x12627Eu);
            }
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, Irp != 0LL, 0);
            if ( !NtfsStatusDebugFlags )
            {
              return v10;
            }
            v11 = 1204863;
            goto LABEL_399;
          }
          if ( (*(_WORD *)(FsContext2 + 104) & 0x300) == 0 )
          {
            v4 = v19;
          }
          v13 = CurrentStackLocation;
        }
        else
        {
          v13 = CurrentStackLocation;
        }
      }
    }
    else
    {
      if ( (Flags & 0xFFFFFF7F) != 0 )
      {
        v10 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126191u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1204626;
        goto LABEL_399;
      }
      if ( v9 == 3 )
      {
        v10 = -1073740676;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000047C, 0x12619Du);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1204638;
        goto LABEL_399;
      }
      if ( v9 != 2 )
      {
        v10 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1261A3u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1204644;
        goto LABEL_399;
      }
      if ( (CurrentStackLocation->FileObject->Flags & 8) == 0 )
      {
        v10 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1261ADu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1204654;
        goto LABEL_399;
      }
      v18 = *(_DWORD *)(v75 + 6796);
      if ( v18 < 2 )
      {
        v10 = -1073740679;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000479, 0x1261B9u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740679, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1204666;
        goto LABEL_399;
      }
      if ( *(_DWORD *)&v16->Type > v18 - 1 )
      {
        v10 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1261C4u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1204677;
        goto LABEL_399;
      }
    }
    if ( Irp->RequestorMode
      && v13->MinorFunction != 4
      && !_bittest16((const signed __int16 *)(FsContext2 + 104), 9u)
      && (Flags & 0x8180) == 0
      && (((v4 | 0x2201) & Flags) != 0 || *(_DWORD *)&v16->Type && (*(_DWORD *)&v16->Type & 0xF) != 8) )
    {
      v20 = v16->MdlAddress;
      if ( !v20 )
      {
        if ( ((__int64)Context[1].Flink & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          *((_QWORD *)&v83 + 1) = *(_QWORD *)(v75 + 248) + 32LL;
          McTemplateU0ppwwpiwddd_EtwWriteTransfer(
            *(unsigned __int16 *)(FsContext2 + 16) >> 1,
            v16->Flags,
            KeGetCurrentThread());
        }
        v10 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000022, 0x1262C0u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1204929;
        goto LABEL_399;
      }
      v21 = ObReferenceObjectByHandle(v20, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
      v22 = v21;
      v69 = v21;
      if ( v21 < 0 )
      {
        v10 = v21;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v21 < 0xFFFFFFED
          && v21 != STATUS_MORE_PROCESSING_REQUIRED
          && (unsigned int)(v21 + 2147483643) > 1
          && v21 != STATUS_END_OF_FILE
          && v21 != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal(Context, v21, 0x1262D1u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v69, Irp != 0LL, v22 >= 0);
        return v10;
      }
      if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v75 + 248) )
      {
        ObfDereferenceObject(Object);
        v10 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1262DEu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1204959;
        goto LABEL_399;
      }
      NtfsDecodeFileObject((__int64)Context, (PFILE_OBJECT)Object, &v75, &v85, &v84, &v79, 0);
      ObfDereferenceObject(Object);
      if ( !v79 || !_bittest16((const signed __int16 *)(v79 + 104), 9u) )
      {
        if ( ((__int64)Context[1].Flink & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v23 = *(_QWORD *)(v75 + 248);
          v24 = *(_WORD *)(v23 + 6);
          if ( v24 > 0x40u || (v24 & 1) != 0 )
          {
            v24 = 0;
          }
          *((_QWORD *)&v83 + 1) = v23 + 32;
          McTemplateU0ppwwd_EtwWriteTransfer(v24 >> 1, &fsctrl_c25326, KeGetCurrentThread());
        }
        v10 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000022, 0x1262F9u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1204986;
        goto LABEL_399;
      }
    }
    v25 = v16->Flags;
    if ( v25 == 0x10000000 && (*(_DWORD *)(FsContext + 512) & 0x10000000) != 0 )
    {
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( (v25 & 0x20C) != 0 )
    {
      NtfsAcquireSharedVcb((__int64)Context, v75, 1);
      v74 = 1;
    }
    if ( *(_QWORD *)(v71 + 112) )
    {
      NtfsAcquirePagingResourceExclusive((__int64)Context, v71, 1u);
      v73 = 1;
    }
    NtfsAcquireExclusiveScbEx(Context, FsContext, 0);
    v72 = 1;
    v104 = *(_DWORD *)(FsContext + 512);
    j = v104;
    if ( (v104 & 0x10000) != 0 )
    {
      v10 = -1073741202;
    }
    else
    {
      v10 = (v104 & 0x1000000) != 0 ? 0xC0000008 : 0;
    }
    v70 = v10;
    if ( (v10 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags && v10 + 2147483643 > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v10, 0x126335u);
      }
LABEL_203:
      v28 = v71;
LABEL_377:
      if ( v72 )
      {
        NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(FsContext + 184), 0);
      }
      if ( v73 )
      {
        NtfsReleasePagingResourcePriv(j, v28);
      }
      if ( v74 )
      {
        NtfsReleaseVcb((__int64)Context, v75);
      }
      if ( v10 != 259 )
      {
        v10 = v70;
        if ( NtfsStatusDebugFlags
          && v70
          && v70 != 294
          && v70 - 298 > 1
          && v70 < 0xFFFFFFED
          && v70 != -1073741802
          && v70 + 2147483643 > 1
          && v70 != -1073741807
          && v70 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(Context, v70, 0x1265B2u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v70, Irp != 0LL, (v70 & 0x80000000) == 0);
      }
      return v10;
    }
    if ( _bittest((const signed __int32 *)(FsContext2 + 4), 0xFu) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x126341u);
      }
      v10 = -1073741816;
      v70 = -1073741816;
      goto LABEL_203;
    }
    v29 = v16->Flags;
    if ( (v29 & 1) != 0 && (v104 & 2) != 0 )
    {
      if ( ((__int64)Context[1].Flink & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) == 0 )
      {
        v28 = v71;
      }
      else
      {
        v30 = *(_QWORD *)(v75 + 248);
        v31 = *(unsigned __int16 *)(v30 + 6);
        if ( v31 > 0x40 || (v31 & 1) != 0 )
        {
          v32 = 0;
        }
        else
        {
          v32 = *(_WORD *)(v30 + 6);
        }
        *(_QWORD *)&v85 = v32;
        *((_QWORD *)&v85 + 1) = v30 + 32;
        v97 = v85;
        v28 = v71;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(FsContext + 264) >> 1,
          &fsctrl_c25429,
          KeGetCurrentThread());
      }
      v10 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_221;
      }
      v33 = 1205095;
LABEL_220:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v33);
LABEL_221:
      v70 = -1073741790;
      goto LABEL_377;
    }
    if ( (v29 & 0x1000) != 0 )
    {
      j = *(unsigned int *)(v71 + 16);
      if ( (j & 2) != 0 )
      {
        if ( ((__int64)Context[1].Flink & 0x100000) != 0
          || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) == 0 )
        {
          v28 = v71;
        }
        else
        {
          v34 = *(_QWORD *)(v75 + 248);
          v35 = *(unsigned __int16 *)(v34 + 6);
          if ( v35 > 0x40 || (v35 & 1) != 0 )
          {
            v36 = 0;
          }
          else
          {
            v36 = *(_WORD *)(v34 + 6);
          }
          *(_QWORD *)&v89 = v36;
          *((_QWORD *)&v89 + 1) = v34 + 32;
          v98 = v89;
          v28 = v71;
          McTemplateU0ppwwpidpdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(FsContext + 264) >> 1,
            *(unsigned int *)(FsContext + 256),
            KeGetCurrentThread());
        }
        v10 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_221;
        }
        v33 = 1205128;
        goto LABEL_220;
      }
    }
    if ( (v29 & 0x200) != 0 )
    {
      v103 = *(_DWORD *)(v71 + 4);
      j = v103;
      if ( (v103 & 0x40000000) != 0 || Irp->RequestorMode )
      {
        if ( ((__int64)Context[1].Flink & 0x100000) != 0
          || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) == 0 )
        {
          v28 = v71;
        }
        else
        {
          v37 = *(_QWORD *)(v75 + 248);
          v38 = *(unsigned __int16 *)(v37 + 6);
          if ( v38 > 0x40 || (v38 & 1) != 0 )
          {
            v39 = 0;
          }
          else
          {
            v39 = *(_WORD *)(v37 + 6);
          }
          *(_QWORD *)&v90 = v39;
          *((_QWORD *)&v90 + 1) = v37 + 32;
          v99 = v90;
          v40 = v16->Flags;
          v28 = v71;
          McTemplateU0ppwwpidpdwddd_EtwWriteTransfer(
            *(unsigned __int16 *)(FsContext + 264) >> 1,
            v40,
            KeGetCurrentThread());
        }
        v10 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_221;
        }
        v33 = 1205162;
        goto LABEL_220;
      }
    }
    if ( (v29 & 4) != 0 )
    {
      TxfMarkObjectAsClfsLog(Context, FsContext, FsContext2);
    }
    if ( (v16->Flags & 8) != 0 )
    {
      TxfUnmarkObjectAsClfsLog(FsContext, FsContext2);
    }
    if ( (v16->Flags & 1) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(FsContext2 + 4), 0x8000000u);
      *(_DWORD *)(FsContext + 512) |= 2u;
      if ( NtfsTelemetryGuard(0x200u) )
      {
        NtfsTelemetryPinFile(v75);
      }
    }
    if ( (v16->Flags & 0x1000) != 0 )
    {
      *(_DWORD *)(v71 + 16) |= 2u;
      SetFlagInterlocked((unsigned int *)(FsContext2 + 8), 0x1000u);
    }
    v41 = v16->Flags;
    if ( (v41 & 0x8000) != 0 )
    {
      ClearFlagInterlocked((unsigned int *)(FsContext2 + 4), 512);
LABEL_376:
      v28 = v71;
      goto LABEL_377;
    }
    if ( (v41 & 0x2000) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(FsContext2 + 8), 0x2000u);
    }
    if ( (v16->Flags & 0x200) != 0 )
    {
      v86 = 0;
      v77 = 0;
      v42 = 0;
      v87 = 0;
      v78 = 0;
      v43 = 0LL;
      SetFlagInterlocked((unsigned int *)(FsContext2 + 8), 0x200u);
      *(_DWORD *)(v44 + 4) |= 0x40000000u;
      _InterlockedIncrement((volatile signed __int32 *)(v75 + 276));
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v44, v43, 1);
        v43 = (__int64)NextChildScb;
        if ( !NextChildScb )
        {
          break;
        }
        v47 = 0;
        v77 = 0;
        v48 = 0;
        v78 = 0;
        v49 = NextChildScb + 60;
        if ( (_QWORD *)*v49 == v49 )
        {
          v50 = 0LL;
        }
        else
        {
          v50 = *v49 - 40LL;
        }
        while ( v50 )
        {
          if ( (*(_DWORD *)(v50 + 8) & 4) == 0 )
          {
            v77 = ++v47;
          }
          if ( (*(_DWORD *)(v50 + 4) & 0x80000) == 0 && !*(_WORD *)(*(_QWORD *)(v50 + 112) + 75LL) )
          {
            v78 = --v48;
          }
          v51 = *(_QWORD *)(v50 + 40);
          v50 = 0LL;
          if ( v43 + 480 != v51 )
          {
            v50 = v51 - 40;
          }
        }
        v86 = v47 + v46;
        v42 += v48;
        v87 = v42;
        v44 = v71;
      }
      _InterlockedAdd((volatile signed __int32 *)(v75 + 268), v46);
      _InterlockedAdd((volatile signed __int32 *)(v75 + 264), v42);
      v10 = v70;
    }
    if ( (v16->Flags & 0x400) != 0 )
    {
      j = FsContext2 + 8;
      if ( (*(_DWORD *)(FsContext2 + 8) & 0x400) == 0 )
      {
        if ( *(_DWORD *)(FsContext + 220) == -1 )
        {
          v10 = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_283:
            v70 = v10;
            goto LABEL_376;
          }
          v52 = 1205294;
LABEL_282:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v52);
          goto LABEL_283;
        }
        SetFlagInterlocked((unsigned int *)j, 0x400u);
        ++*(_DWORD *)(FsContext + 220);
      }
    }
    v53 = v16->Flags;
    if ( (v53 & 0x80u) == 0 )
    {
      if ( (v53 & 0x100) != 0 )
      {
        ClearFlagInterlocked((unsigned int *)(FsContext2 + 8), 128);
      }
      else
      {
        j = (unsigned int)(*(_DWORD *)(FsContext2 + 100) | *(_DWORD *)&v16->Type);
        *(_DWORD *)(FsContext2 + 100) = j;
      }
    }
    else
    {
      if ( TxfIsCurrentHandleInTransaction((__int64)Context, FsContext2) )
      {
        v10 = -1072103334;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_283;
        }
        v52 = 1205314;
        goto LABEL_282;
      }
      if ( (*(_DWORD *)(FsContext + 200) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute((__int64)Context, FsContext, 0LL);
      }
      if ( *(_BYTE *)(FsContext + 460) )
      {
        v10 = -1073740677;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_283;
        }
        v52 = 1205338;
        goto LABEL_282;
      }
      if ( (*(_DWORD *)(FsContext + 200) & 8) != 0 )
      {
        v10 = -1073740678;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_283;
        }
        v52 = 1205348;
        goto LABEL_282;
      }
      SetFlagInterlocked((unsigned int *)(FsContext2 + 8), 0x80u);
      j = *(unsigned int *)&v16->Type;
      *(_DWORD *)(FsContext2 + 120) = j;
    }
    if ( (v16->Flags & 0x4000) != 0 )
    {
      if ( *(_DWORD *)(FsContext + 544) )
      {
        j = FsContext2 + 8;
        if ( (*(_DWORD *)(FsContext2 + 8) & 0x8000) == 0 )
        {
          SetFlagInterlocked((unsigned int *)j, 0x8000u);
          ++*(_DWORD *)(FsContext + 544);
        }
        goto LABEL_376;
      }
      v54 = *(_QWORD *)(FsContext + 184);
      if ( (*(_DWORD *)(v54 + 4) & 0x20100) != 0 )
      {
        if ( (!Context || ((__int64)Context[1].Flink & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v55 = *(_QWORD *)(v75 + 248);
          v56 = *(unsigned __int16 *)(v55 + 6);
          if ( v56 > 0x40 || (v56 & 1) != 0 )
          {
            v57 = 0;
            LODWORD(v84) = 0;
          }
          else
          {
            v57 = *(_WORD *)(v55 + 6);
            LODWORD(v84) = v57;
          }
          *(_QWORD *)&v91 = v57;
          *((_QWORD *)&v91 + 1) = v55 + 32;
          v100 = v91;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v54 + 8), &fsctrl_c25760, KeGetCurrentThread());
        }
        v10 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_283;
        }
        v52 = 1205422;
        goto LABEL_282;
      }
      if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 288) + 16LL)) )
      {
        if ( (!Context || ((__int64)Context[1].Flink & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
        {
          v59 = *(_QWORD *)(*(_QWORD *)(FsContext + 192) + 248LL);
          v60 = *(unsigned __int16 *)(v59 + 6);
          if ( v60 > 0x40 || (v60 & 1) != 0 )
          {
            v61 = 0;
            LODWORD(v79) = 0;
          }
          else
          {
            v61 = *(_WORD *)(v59 + 6);
            LODWORD(v79) = v61;
          }
          *(_QWORD *)&v92 = v61;
          *((_QWORD *)&v92 + 1) = v59 + 32;
          v101 = v92;
          McTemplateU0ppwwpipdwd_EtwWriteTransfer(
            *(unsigned __int16 *)(FsContext + 264) >> 1,
            &fsctrl_c25797,
            KeGetCurrentThread());
        }
        v10 = -1073741757;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_283;
        }
        v52 = 1205462;
        goto LABEL_282;
      }
      if ( *(_DWORD *)(FsContext + 236) )
      {
        v80 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v80 = i;
          if ( (unsigned int)i >= 2 )
          {
            break;
          }
          v63 = *((_QWORD *)&Context[2].Blink + i);
          if ( !v63 || v63 == *(_QWORD *)(FsContext + 184) )
          {
            *((_QWORD *)&Context[2].Blink + (unsigned int)i) = *(_QWORD *)(FsContext + 184);
            break;
          }
        }
        v64 = FsRtlCheckOplock(
                (POPLOCK)(FsContext + 88),
                Irp,
                Context,
                (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
        v10 = v64;
        v70 = v64;
        if ( v64 )
        {
          if ( v64 == 259 )
          {
            v72 = 0;
            v73 = 0;
          }
          else
          {
            v10 = v64;
            if ( NtfsStatusDebugFlags
              && (((v64 - 294) & 0xFFFFFFFA) != 0 || v64 == 295)
              && v64 < 0xFFFFFFED
              && v64 != -1073741802
              && v64 + 2147483643 > 1
              && v64 != -1073741807
              && v64 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v64, 0x126513u);
            }
            if ( Context )
            {
              v81 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v81 = j;
                if ( (unsigned int)j >= 2 )
                {
                  break;
                }
                if ( *((_QWORD *)&Context[2].Blink + j) == *(_QWORD *)(FsContext + 184) )
                {
                  *((_QWORD *)&Context[2].Blink + j) = 0LL;
                }
              }
            }
          }
          goto LABEL_376;
        }
        if ( !Context )
        {
          goto LABEL_359;
        }
        v82 = 0;
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v82 = j;
          if ( (unsigned int)j >= 2 )
          {
            break;
          }
          if ( *((_QWORD *)&Context[2].Blink + j) == *(_QWORD *)(FsContext + 184) )
          {
            *((_QWORD *)&Context[2].Blink + j) = 0LL;
          }
        }
        if ( ((__int64)Context[1].Flink & 0x100000) == 0 )
        {
LABEL_359:
          if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
          {
            v65 = *(_QWORD *)(*(_QWORD *)(FsContext + 192) + 248LL);
            v66 = *(unsigned __int16 *)(v65 + 6);
            if ( v66 > 0x40 || (v66 & 1) != 0 )
            {
              v67 = 0;
              LODWORD(CurrentStackLocation) = 0;
            }
            else
            {
              v67 = *(_WORD *)(v65 + 6);
              LODWORD(CurrentStackLocation) = v67;
            }
            *(_QWORD *)&v83 = v67;
            *((_QWORD *)&v83 + 1) = v65 + 32;
            v102 = v83;
            McTemplateU0ppwwpipdwd_EtwWriteTransfer(
              *(unsigned __int16 *)(FsContext + 264) >> 1,
              &fsctrl_c25902,
              KeGetCurrentThread());
          }
        }
        v10 = -1073741757;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_283;
        }
        v52 = 1205567;
        goto LABEL_282;
      }
      if ( !*(_DWORD *)(FsContext + 544) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) )
        {
          v10 = NtfsCacheCoherencyFlush((__int64)Context, v58, FsContext, 0LL, *(_QWORD *)(FsContext + 32), 0, 0);
          v70 = v10;
          if ( (v10 & 0x80000000) != 0 )
          {
            goto LABEL_376;
          }
        }
      }
      j = FsContext2 + 8;
      if ( (*(_DWORD *)(FsContext2 + 8) & 0x8000) == 0 )
      {
        SetFlagInterlocked((unsigned int *)j, 0x8000u);
        j = (unsigned int)(*(_DWORD *)(FsContext + 544) + 1);
        *(_DWORD *)(FsContext + 544) = j;
      }
    }
    if ( (v16->Flags & 0x10000000) != 0 )
    {
      v68 = *(_DWORD *)(FsContext + 512);
      if ( (v68 & 0x10000000) == 0 )
      {
        *(_DWORD *)(FsContext + 512) = v68 | 0x10000000;
        j = (__int64)CurrentStackLocation->FileObject;
        if ( *(_QWORD *)(j + 48) )
        {
          CcSetAdditionalCacheAttributesEx((PFILE_OBJECT)j, NtfsDiskAccountingEnabled != 0 ? 268435472 : 0x10000000);
        }
      }
    }
    goto LABEL_376;
  }
  v10 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126148u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v10;
  }
  v11 = 1204553;
LABEL_399:
  NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  return v10;
}
