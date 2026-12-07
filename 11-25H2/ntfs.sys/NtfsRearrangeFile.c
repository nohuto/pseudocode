/*
 * XREFs of NtfsRearrangeFile
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFixupQuota
 *     NtfsLookupInFileRecord
 *     NtfsMoveAllocationRange
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsRearrangeFile(__int64 a1, PIRP Irp)
{
  unsigned __int16 *v4; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v6; // r12
  unsigned int v7; // r8d
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  BOOLEAN v11; // al
  unsigned int Options; // ecx
  _IRP *MasterIrp; // rcx
  _IRP *v14; // rdi
  __int64 IrpCount; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r13
  unsigned __int64 MdlAddress; // r8
  __int64 v19; // rbx
  signed __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // esi
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned __int16 v25; // cx
  __int64 v26; // rbx
  unsigned int i; // eax
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // rbx
  unsigned int j; // eax
  __int64 v32; // rdx
  int v33; // r12d
  __int64 v34; // rdx
  unsigned int v35; // eax
  unsigned __int16 v36; // cx
  unsigned int v37; // r8d
  __int64 *v38; // rbx
  _IO_STACK_LOCATION *v39; // r12
  __int64 v40; // rdx
  unsigned int v41; // eax
  unsigned __int16 v42; // cx
  __int64 *v43; // rsi
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rax
  ULONG Length; // eax
  unsigned int v48; // eax
  __int64 v49; // rbx
  __int64 v50; // r9
  __int64 v51; // rcx
  unsigned __int64 v52; // r9
  __int64 v53; // rax
  unsigned int v54; // r8d
  unsigned int v55; // eax
  _QWORD *v56; // rcx
  _QWORD *v57; // rcx
  char v58; // [rsp+80h] [rbp-148h]
  char v59; // [rsp+81h] [rbp-147h]
  int v60; // [rsp+84h] [rbp-144h]
  __int64 v61; // [rsp+90h] [rbp-138h] BYREF
  __int64 v62; // [rsp+98h] [rbp-130h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-128h] BYREF
  unsigned int v64; // [rsp+A8h] [rbp-120h]
  unsigned int v65; // [rsp+ACh] [rbp-11Ch]
  __int128 v66; // [rsp+B0h] [rbp-118h]
  __int128 v67; // [rsp+C0h] [rbp-108h]
  __int128 v68; // [rsp+D0h] [rbp-F8h]
  __int128 v69; // [rsp+E0h] [rbp-E8h] BYREF
  __int128 v70; // [rsp+F0h] [rbp-D8h]
  __int64 v71[12]; // [rsp+100h] [rbp-C8h] BYREF
  __int128 v72; // [rsp+160h] [rbp-68h]
  __int128 v73; // [rsp+170h] [rbp-58h]
  __int128 v74; // [rsp+180h] [rbp-48h]
  __int64 v75; // [rsp+1D8h] [rbp+10h] BYREF
  _IO_STACK_LOCATION *v76; // [rsp+1E0h] [rbp+18h]
  int v77; // [rsp+1E8h] [rbp+20h]

  memset(v71, 0, 0x58uLL);
  v4 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v61 = 0LL;
  v75 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v58 = 0;
  v59 = 0;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v76 = CurrentStackLocation;
  v6 = 2LL;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)CurrentStackLocation->FileObject, &v62, &v63, &v61, &v75, 1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A672u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v7 = 1222259;
LABEL_214:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
    return 3221225485LL;
  }
  if ( Irp->RequestorMode )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v75 )
      {
        v4 = (unsigned __int16 *)(v75 + 16);
      }
      *((_QWORD *)&v66 + 1) = *(_QWORD *)(v62 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v4 >> 1, &fsctrl_c42621, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A68Bu);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12A69Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, Irp != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A69Eu);
    }
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(v62 + 24) & 0x40000) != 0 )
  {
    v9 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x12A6A9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 1222314;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v11 = IoIs32bitProcess(Irp);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( v11 )
  {
    if ( Options < 0x20 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12A6B9u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 1222330;
      goto LABEL_24;
    }
    MasterIrp = Irp->AssociatedIrp.MasterIrp;
    v69 = *(_OWORD *)&MasterIrp->Type;
    *(_QWORD *)&v70 = MasterIrp->Flags;
    *((_QWORD *)&v70 + 1) = *(_QWORD *)(&MasterIrp->Flags + 1);
    v14 = (_IRP *)&v69;
  }
  else
  {
    if ( Options < 0x20 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12A6CFu);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 1222352;
      goto LABEL_24;
    }
    v14 = Irp->AssociatedIrp.MasterIrp;
  }
  if ( !*(_QWORD *)&v14->Flags )
  {
    IrpCount = (unsigned int)v14->AssociatedIrp.IrpCount;
    v16 = *(_QWORD *)&v14->Type;
    v17 = *(_QWORD *)&v14->Type + IrpCount;
    if ( *(_QWORD *)&v14->Type > 0x7FFFFFFFFFFFFFFFuLL
      || (MdlAddress = (unsigned __int64)v14->MdlAddress, MdlAddress > 0x7FFFFFFFFFFFFFFFLL)
      || v17 > 0x7FFFFFFFFFFFFFFFLL
      || (v19 = v62,
          (((unsigned int)MdlAddress | (unsigned int)v16 | (unsigned int)IrpCount) & *(_DWORD *)(v62 + 480)) != 0)
      || v17 < v16
      || (v20 = *(_QWORD *)(v62 + 7776), (__int64)v17 > v20)
      || (__int64)MdlAddress > v20 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A6F6u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v7 = 1222391;
      goto LABEL_214;
    }
    if ( !(_DWORD)IrpCount || v16 == MdlAddress )
    {
      NtfsExtendedCompleteRequestInternal(a1, Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( (*(_DWORD *)(v62 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x12A70Bu);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 1222412;
      goto LABEL_24;
    }
    NtfsAcquireSharedVcb(a1, v62, 1);
    v22 = *(_DWORD *)(v19 + 4);
    if ( (v22 & 0x8000823) != 1 )
    {
      if ( (v22 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A718u);
        }
        v60 = -1073741431;
      }
      else if ( (v22 & 2) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          if ( v75 )
          {
            v76 = (_IO_STACK_LOCATION *)(v75 + 16);
          }
          else
          {
            v76 = 0LL;
          }
          v23 = *(_QWORD *)(v62 + 248);
          v24 = *(unsigned __int16 *)(v23 + 6);
          if ( v24 > 0x40 || (v24 & 1) != 0 )
          {
            v25 = 0;
            LODWORD(v75) = 0;
          }
          else
          {
            v25 = *(_WORD *)(v23 + 6);
            LODWORD(v75) = v25;
          }
          *(_QWORD *)&v67 = v25;
          *((_QWORD *)&v67 + 1) = v23 + 32;
          v72 = v67;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            *(unsigned __int16 *)&v76->MajorFunction >> 1,
            &fsctrl_c42782,
            KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A72Cu);
        }
        v60 = -1073741790;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A734u);
        }
        v60 = -1073741202;
      }
      goto LABEL_181;
    }
    if ( *(_QWORD *)(v61 + 16) )
    {
      v26 = v63;
      if ( NtfsAcquirePagingResourceExclusive(a1, v63, 1u) )
      {
        v64 = 0;
        for ( i = 0; ; ++i )
        {
          v64 = i;
          if ( i >= 2 )
          {
            break;
          }
          v28 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v28 || v28 == v26 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v26;
            break;
          }
        }
      }
      v58 = 1;
    }
    v29 = v61;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v61, 0);
    v59 = 1;
    if ( !v58 && *(_QWORD *)(v29 + 16) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v29 + 184), 0);
      v30 = v63;
      if ( NtfsAcquirePagingResourceExclusive(a1, v63, 1u) )
      {
        v65 = 0;
        for ( j = 0; ; ++j )
        {
          v65 = j;
          if ( j >= 2 )
          {
            break;
          }
          v32 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v32 || v32 == v30 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v30;
            break;
          }
        }
      }
      v58 = 1;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v61, 0);
      v59 = 1;
    }
    v33 = *(_DWORD *)(v61 + 512);
    if ( (v33 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A755u);
      }
      v60 = -1073741533;
      goto LABEL_180;
    }
    if ( (v33 & 2) != 0 )
    {
      if ( v75 )
      {
        v21 = *(unsigned int *)(v75 + 4);
        if ( (v21 & 0x8000000) == 0 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            LODWORD(v75) = *(_DWORD *)(v75 + 4);
            v34 = *(_QWORD *)(v62 + 248);
            v35 = *(unsigned __int16 *)(v34 + 6);
            if ( v35 > 0x40 || (v35 & 1) != 0 )
            {
              v36 = 0;
              LODWORD(v76) = 0;
            }
            else
            {
              v36 = *(_WORD *)(v34 + 6);
              LODWORD(v76) = v36;
            }
            *(_QWORD *)&v68 = v36;
            *((_QWORD *)&v68 + 1) = v34 + 32;
            v73 = v68;
            McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
              *(unsigned __int16 *)(v61 + 264) >> 1,
              &fsctrl_c42845,
              KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_118;
          }
          v37 = 1222511;
LABEL_117:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v37);
LABEL_118:
          v60 = -1073741790;
LABEL_180:
          v6 = 2LL;
LABEL_181:
          if ( v58 )
          {
            if ( a1 && *(_DWORD *)(a1 + 24) )
            {
              v55 = 0;
              v56 = (_QWORD *)(a1 + 40);
              while ( *v56 && *v56 != v63 )
              {
                ++v55;
                ++v56;
                if ( v55 >= 2 )
                {
                  goto LABEL_195;
                }
              }
              *(_QWORD *)(a1 + 8LL * v55 + 40) = v63;
            }
            else
            {
              NtfsReleasePagingResourcePriv(v21, v63);
              if ( a1 )
              {
                v57 = (_QWORD *)(a1 + 40);
                do
                {
                  if ( *v57 == v63 )
                  {
                    *v57 = 0LL;
                  }
                  ++v57;
                  --v6;
                }
                while ( v6 );
              }
            }
          }
LABEL_195:
          if ( v59 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v61 + 184), 0);
          }
          NtfsReleaseVcb(a1, v62);
          v9 = v60;
          if ( NtfsStatusDebugFlags
            && v60
            && v60 != 294
            && (unsigned int)(v60 - 298) > 1
            && (unsigned int)v60 < 0xFFFFFFED
            && v60 != -1073741802
            && (unsigned int)(v60 + 2147483643) > 1
            && v60 != -1073741807
            && v60 != 259
            && v60 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v60, 0x12A830u);
          }
          NtfsExtendedCompleteRequestInternal(a1, Irp, v60, Irp != 0LL, v60 >= 0);
          return v9;
        }
      }
    }
    v38 = (__int64 *)v63;
    if ( (*(_DWORD *)(v63 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v63, 0LL, 0LL);
      v21 = *(unsigned int *)(v38[12] + 4504);
      if ( (v21 & 0x10) != 0 )
      {
        NtfsFixupQuota((_LIST_ENTRY *)a1, v38);
      }
    }
    if ( *(_DWORD *)(v61 + 256) != 128 || (v21 = *(unsigned int *)(*(_QWORD *)(v61 + 184) + 4LL), (v21 & 1) != 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v54 = 1222540;
        goto LABEL_178;
      }
    }
    else
    {
      v39 = v76;
      if ( (*(_DWORD *)(v63 + 176) & 1) != 0 && (v76->Flags & 0x40) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v40 = *(_QWORD *)(v62 + 248);
          v41 = *(unsigned __int16 *)(v40 + 6);
          if ( v41 > 0x40 || (v41 & 1) != 0 )
          {
            v42 = 0;
            v77 = 0;
          }
          else
          {
            v42 = *(_WORD *)(v40 + 6);
            v77 = v42;
          }
          *(_QWORD *)&v66 = v42;
          *((_QWORD *)&v66 + 1) = v40 + 32;
          v74 = v66;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v63 + 8), &fsctrl_c42898, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_118;
        }
        v37 = 1222560;
        goto LABEL_117;
      }
      if ( (*(_DWORD *)(v61 + 200) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, v61, 0LL);
      }
      v43 = (__int64 *)(v61 + 32);
      if ( *(_QWORD *)(v61 + 40) != *(_QWORD *)(v61 + 32)
        || (v21 = *(_QWORD *)(v61 + 584)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v21)
        || (v44 = v61, *(_QWORD *)(v61 + 528))
        || FsRtlCurrentOplock((POPLOCK)(v61 + 88))
        || (v21 = 49407LL, (*(_WORD *)(v44 + 460) & 0xC0FF) != 0)
        || (v21 = *(unsigned int *)(v62 + 4504), (v21 & 0x70) != 0)
        && (*(_DWORD *)(v44 + 512) & 0x80u) != 0
        && *(_QWORD *)(v63 + 120) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A7BEu);
        }
        v60 = -1073741637;
        goto LABEL_180;
      }
      v46 = *v43;
      if ( *(_QWORD *)&v14->Type < *v43 && (__int64)v17 <= v46 && (__int64)v14->MdlAddress <= v46 )
      {
        Length = v39[-1].Parameters.Read.Length;
        if ( Length == -1 )
        {
          v39[-1].Parameters.Read.Length = 0;
          Length = 0;
        }
        v48 = Length + 1;
        v39[-1].Parameters.Read.Length = v48;
        if ( v48 <= 0xA )
        {
          v49 = v61;
          if ( (*(_DWORD *)(v61 + 200) & 8) != 0 )
          {
            memset(v71, 0, 0x58uLL);
            if ( !NtfsLookupInFileRecord(
                    (_LIST_ENTRY *)a1,
                    *(_QWORD *)(v61 + 184),
                    (_DWORD *)(*(_QWORD *)(v61 + 184) + 8LL),
                    *(unsigned int *)(v61 + 256),
                    (PCUNICODE_STRING)(v61 + 264),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v71)
              && (*(_DWORD *)(v49 + 512) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                0xA90012A7EDLL,
                v50,
                (_DWORD *)(*(_QWORD *)(v49 + 184) + 8LL),
                *(_QWORD *)(v49 + 184),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A7EDLL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12A7EDu);
              }
              NtfsRaiseStatusInternal(
                a1,
                0xC0000102,
                (__int64 *)(*(_QWORD *)(v61 + 184) + 8LL),
                *(_QWORD *)(v61 + 184),
                1222637LL);
            }
            NtfsConvertToNonresident(a1, *(_QWORD *)(v61 + 184), v71[0], 1, v71);
            NtfsCleanupAttributeContext(v51, v71);
          }
          v52 = (unsigned __int64)v14->MdlAddress;
          if ( *(_QWORD *)&v14->Type < v52 )
          {
            v52 = *(_QWORD *)&v14->Type;
          }
          v60 = NtfsCacheCoherencyFlush(a1, v45, v61, v52, *(_QWORD *)(v61 + 32) - v52, 1, 0);
          if ( v60 >= 0 )
          {
            v53 = *(unsigned int *)(v62 + 480);
            NtfsMoveAllocationRange(
              (_LIST_ENTRY *)a1,
              v61,
              (v53 + *(_QWORD *)&v14->Type) >> *(_BYTE *)(v62 + 488),
              ((__int64)v14->MdlAddress + v53) >> *(_BYTE *)(v62 + 488),
              ((__int64)(v53 + v17) >> *(_BYTE *)(v62 + 488)) - ((v53 + *(_QWORD *)&v14->Type) >> *(_BYTE *)(v62 + 488)));
            NtfsCommitCurrentTransaction(a1);
          }
          else if ( NtfsStatusDebugFlags
                 && (unsigned int)v60 < 0xFFFFFFED
                 && v60 != -1073741802
                 && (unsigned int)(v60 + 2147483643) > 1
                 && v60 != -1073741807
                 && v60 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v60, 0x12A806u);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x12A7DDu);
          }
          v60 = -1073741740;
        }
        goto LABEL_180;
      }
      if ( NtfsStatusDebugFlags )
      {
        v54 = 1222603;
LABEL_178:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v54);
      }
    }
    v60 = -1073741811;
    goto LABEL_180;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12A6DFu);
  }
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741637, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A6E0u);
  }
  return 3221225659LL;
}
