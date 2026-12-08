/*
 * XREFs of NtfsOverwriteAttr
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpiddi_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAddEa
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBreakBatchOplock
 *     NtfsCheckExistingFile
 *     NtfsCleanupAttributeContext
 *     NtfsDecrementFcbCloseCount
 *     NtfsEffectiveMode
 *     NtfsGetNextChildScb
 *     NtfsGetReparsePointValue
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupInFileRecord
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveReparsePoint
 *     NtfsReplaceAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     TxfGetCurrentFileInfo
 *     TxfOpenFileProcessing
 *     TxfOverwriteAttribute
 */

__int64 __fastcall NtfsOverwriteAttr(
        _LIST_ENTRY *Context,
        PIRP Irp,
        __int64 a3,
        char a4,
        int a5,
        __int16 *a6,
        int a7,
        int a8,
        __int64 a9)
{
  _IRP *v9; // r15
  int v11; // ebx
  __int64 v12; // rdi
  char v13; // dl
  __int64 result; // rax
  __int16 v15; // dx
  __int16 v16; // r8
  __int16 v17; // ax
  __int64 v18; // r8
  int v19; // r15d
  int v20; // r10d
  int v21; // ebx
  int v22; // ecx
  int v23; // r11d
  int v24; // edx
  int v25; // r10d
  __int64 v26; // rax
  unsigned __int16 v27; // cx
  unsigned int v28; // r8d
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int16 v31; // cx
  int v32; // ecx
  int v33; // r8d
  __int64 v34; // rdx
  int v35; // eax
  int v36; // ebx
  __int64 v37; // r9
  __int64 v38; // rcx
  NTSTATUS v39; // r15d
  int v40; // eax
  int *v41; // rcx
  volatile signed __int32 *NextChildScb; // rbx
  int v43; // r8d
  __int64 v44; // rdx
  __int64 v45; // rdx
  volatile signed __int32 *v46; // r15
  int v47; // eax
  PIRP v48; // r15
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // r9
  __int64 v52; // rcx
  int v53; // r13d
  __int64 v54; // rdx
  _DWORD *v55; // rax
  __int64 v56; // r8
  unsigned int v57; // eax
  __int64 v58; // r8
  __int64 v59; // rcx
  int v60; // r15d
  int v61; // ebx
  int v62; // r15d
  _DWORD *v63; // rax
  int v64; // edx
  int v65; // r15d
  _DWORD *v66; // rax
  int v67; // edx
  __int64 v68; // rcx
  char v69; // al
  _DWORD *v70; // rax
  int v71; // edx
  unsigned int v72; // eax
  _DWORD *v73; // rax
  int v74; // edx
  _DWORD *v75; // rax
  int v76; // edx
  _DWORD *v77; // rax
  int v78; // edx
  int v79; // edx
  int v80; // r8d
  __int64 v81; // rdx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-198h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-190h]
  char v84; // [rsp+80h] [rbp-138h]
  int v85; // [rsp+84h] [rbp-134h]
  int v86; // [rsp+84h] [rbp-134h]
  signed int v87; // [rsp+84h] [rbp-134h]
  int v88; // [rsp+8Ch] [rbp-12Ch]
  int v89; // [rsp+90h] [rbp-128h]
  __int64 v90; // [rsp+94h] [rbp-124h] BYREF
  volatile signed __int32 *v91; // [rsp+A0h] [rbp-118h]
  int v92; // [rsp+ACh] [rbp-10Ch]
  int v93; // [rsp+B0h] [rbp-108h] BYREF
  ULONG v94; // [rsp+B4h] [rbp-104h]
  BOOL v95; // [rsp+B8h] [rbp-100h]
  int *v96; // [rsp+C0h] [rbp-F8h]
  int v97; // [rsp+C8h] [rbp-F0h]
  int v98; // [rsp+CCh] [rbp-ECh]
  __int128 v99; // [rsp+D0h] [rbp-E8h]
  _IRP *MasterIrp; // [rsp+E0h] [rbp-D8h]
  __int64 v101; // [rsp+E8h] [rbp-D0h]
  __int64 v102; // [rsp+F0h] [rbp-C8h]
  _QWORD v103[3]; // [rsp+F8h] [rbp-C0h] BYREF
  _QWORD v104[12]; // [rsp+110h] [rbp-A8h] BYREF
  __int128 v105; // [rsp+170h] [rbp-48h]

  v9 = Irp;
  v88 = 0;
  v11 = 0;
  v90 = 0LL;
  MasterIrp = 0LL;
  v94 = 0;
  v101 = *(_QWORD *)(a9 + 96);
  v12 = v101;
  v13 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v101 + 96) + 24LL) & 0x40000) != 0
    && (v13 & 0xFA) == 0
    && v13 != 1
    && (*(_DWORD *)(v101 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA3746u);
    }
    return 3221226650LL;
  }
  if ( (TxfGetCurrentFileInfo((__int64)Context, v101, 1, 1, *(_QWORD *)(a9 + 184)) & 0x400) == 0 )
  {
    goto LABEL_21;
  }
  v15 = 0;
  v16 = *a6;
  if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != 0x30003300490024LL )
  {
    v17 = *(_WORD *)(a9 + 66);
    v15 = v16 + v17;
    if ( v17 )
    {
      v15 += 4;
      v9 = Irp;
    }
    else if ( v16 )
    {
      v15 += 2;
    }
  }
  result = NtfsGetReparsePointValue((__int64)Context, a9, (__int64)v9, v101, v15, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_21:
    v18 = *(_QWORD *)(a9 + 176);
    v96 = (int *)(*(_QWORD *)(v18 + 8) + 16LL);
    v95 = (*v96 & 0x2000000) != 0;
    result = NtfsBreakBatchOplock(Context, v9, v18, v101, a3, (const UNICODE_STRING *)a6, a7, (__int16 **)(a9 + 104));
    v19 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v89 = result;
      }
      else
      {
        v19 = 0;
        v89 = 0;
      }
      v20 = a8;
      if ( (a8 & 2) != 0 )
      {
        v21 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
        v22 = v21 & (NtfsEffectiveMode(Irp) != 0 ? 1708327 : 5902631);
        v23 = *(_DWORD *)(v101 + 176);
        v24 = v22 | 0x4000;
        if ( (v23 & 0x4000) == 0 )
        {
          v24 = v22;
        }
        v25 = v24 | 0x20000;
        if ( (v23 & 0x20000) == 0 )
        {
          v25 = v24;
        }
        if ( ((v23 & 2) != 0 && (v25 & 2) == 0 || (v23 & 4) != 0 && (v25 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
        {
          if ( (!Context || ((__int64)Context[1].Flink & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v26 = *(_QWORD *)(*(_QWORD *)(v101 + 96) + 248LL);
            v27 = *(_WORD *)(v26 + 6);
            if ( v27 > 0x40u || (v27 & 1) != 0 )
            {
              v27 = 0;
            }
            v102 = v26 + 32;
            McTemplateU0ppwwpidd_EtwWriteTransfer(v27 >> 1, &create_c14337, KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225506LL;
          }
          v28 = 669711;
LABEL_56:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v28);
          return 3221225506LL;
        }
        v29 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v29 + 16) & 0x200) != 0 && Irp->AssociatedIrp.MasterIrp )
        {
          if ( (!Context || ((__int64)Context[1].Flink & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v30 = *(_QWORD *)(*(_QWORD *)(v101 + 96) + 248LL);
            v31 = *(_WORD *)(v30 + 6);
            if ( v31 > 0x40u || (v31 & 1) != 0 )
            {
              v31 = 0;
            }
            v102 = v30 + 32;
            McTemplateU0ppwwpid_EtwWriteTransfer(v31 >> 1, &create_c14363, KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225506LL;
          }
          v28 = 669736;
          goto LABEL_56;
        }
        v88 = v25;
        v11 = (*(_BYTE *)(v29 + 2) & 2) == 0 ? 0x110 : 0;
        v20 = a8;
      }
      else if ( Irp->AssociatedIrp.MasterIrp )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA3837u);
        }
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
        {
          v11 |= 0x10000u;
        }
        else
        {
          v11 |= 2u;
        }
      }
      v32 = *v96;
      if ( (v11 & *v96) != v11 )
      {
        v33 = v11 & ~v32;
        HIDWORD(v90) = v33;
        *v96 = v33 | v32;
        v34 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v34 + 12) & 4) != 0 )
        {
          *(_DWORD *)(v34 + 20) |= v33;
        }
      }
      v35 = NtfsCheckExistingFile((__int64)Context, a9, a3, a7 == 160, v20, 0);
      v36 = v35;
      if ( v35 < 0 || v35 == 871 )
      {
        goto LABEL_212;
      }
      v36 = NtfsOpenAttributeCheck(Context, Irp, a9, a3, 0, (int *)&v90);
      v85 = v36;
      if ( v36 == -1073741757 )
      {
        v37 = *(_QWORD *)(a9 + 104);
        if ( *(_WORD *)v37 == 1797 )
        {
          v38 = *(_QWORD *)(a9 + 176);
          if ( (*(_DWORD *)(v38 + 16) & 0x100) == 0 )
          {
            v39 = FsRtlOplockBreakH2(
                    (POPLOCK)(v37 + 88),
                    Irp,
                    0x80u,
                    Context,
                    (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                    (POPLOCK_FS_PREPOST_IRP)NtfsOplockPrePostIrp,
                    (PACCESS_MASK)(*(_QWORD *)(*(_QWORD *)(v38 + 8) + 8LL) + 20LL),
                    (PUSHORT)(v38 + 26));
            if ( v39 == STATUS_PENDING )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA389Cu);
              }
              v36 = 871;
              goto LABEL_212;
            }
            if ( v39 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v39 < 0xFFFFFFED
                && v39 != STATUS_MORE_PROCESSING_REQUIRED
                && (unsigned int)(v39 + 2147483643) > 1
                && v39 != STATUS_END_OF_FILE
                && v39 != STATUS_CANT_WAIT )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v39, 0xA38A0u);
              }
              v36 = v39;
              v85 = v39;
            }
            goto LABEL_94;
          }
        }
      }
      if ( v36 < 0 )
      {
        goto LABEL_92;
      }
      if ( v19 )
      {
        goto LABEL_94;
      }
      if ( !v36 || (v40 = 0, v36 == 264) )
      {
LABEL_92:
        v40 = v36;
      }
      v89 = v40;
LABEL_94:
      if ( v36 < 0 || v36 == 259 || v36 == 871 )
      {
        goto LABEL_212;
      }
      memset(v104, 0, 0x58uLL);
      NextChildScb = 0LL;
      v84 = 0;
      v91 = 0LL;
      if ( (_DWORD)v90 == 1 )
      {
        LODWORD(v90) = 3;
      }
      v43 = HIDWORD(v90);
      if ( HIDWORD(v90) )
      {
        if ( !v95 )
        {
          v44 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
          *(_DWORD *)(v44 + 20) &= ~HIDWORD(v90);
        }
        v41 = v96;
        *v96 &= ~v43;
      }
      _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a9 + 104) + 212LL), 1u);
      v45 = 0LL;
      v91 = 0LL;
      while ( 1 )
      {
        if ( (a8 & 2) != 0 )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v12, v45, 0);
          v91 = NextChildScb;
          if ( !NextChildScb )
          {
            goto LABEL_115;
          }
        }
        else
        {
          if ( v45 )
          {
            v91 = 0LL;
LABEL_115:
            if ( v89 == (_DWORD)NextChildScb )
            {
              v47 = v85;
              if ( v85 && v85 != 264 )
              {
                v47 = (int)NextChildScb;
              }
              v89 = v47;
            }
            v48 = Irp;
            if ( Irp->AssociatedIrp.MasterIrp )
            {
              if ( *(volatile signed __int32 **)(a9 + 184) != NextChildScb )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xA3976u);
                }
                v86 = -1073741745;
                goto LABEL_206;
              }
              MasterIrp = Irp->AssociatedIrp.MasterIrp;
              v94 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
            }
            if ( *(volatile signed __int32 **)(a9 + 184) != NextChildScb && (*(_DWORD *)(v12 + 4) & 4) == 0 )
            {
              v49 = *(_QWORD *)(a9 + 104);
              if ( (*(_DWORD *)(v49 + 200) & 0x20) == 0 )
              {
                NtfsUpdateScbFromAttribute((__int64)Context, v49, 0LL);
              }
            }
            v50 = *(_QWORD *)(a9 + 176);
            LODWORD(PostIrpRoutine) = (_DWORD)NextChildScb;
            LODWORD(CompletionRoutine) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 8LL) + 20LL) | 2;
            v86 = TxfOpenFileProcessing(
                    (__int64)Context,
                    v12,
                    *(_QWORD *)(a9 + 104),
                    a3,
                    CompletionRoutine,
                    PostIrpRoutine,
                    *(_QWORD *)(v50 + 48),
                    a9,
                    NextChildScb);
            if ( v86 )
            {
              goto LABEL_206;
            }
            if ( *(volatile signed __int32 **)(a9 + 184) != NextChildScb && (*(_DWORD *)(v12 + 4) & 4) == 0 )
            {
              memset(v104, 0, 0x58uLL);
              v84 = 1;
              if ( !NtfsLookupInFileRecord(
                      Context,
                      *(_QWORD *)(*(_QWORD *)(a9 + 104) + 184LL),
                      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 104) + 184LL) + 8LL),
                      *(unsigned int *)(*(_QWORD *)(a9 + 104) + 256LL),
                      (PCUNICODE_STRING)(*(_QWORD *)(a9 + 104) + 264LL),
                      NextChildScb,
                      (BOOLEAN)NextChildScb,
                      (void *)NextChildScb,
                      (unsigned int)NextChildScb,
                      (__int64)v104) )
              {
                v52 = *(_QWORD *)(a9 + 104);
                if ( (*(_DWORD *)(v52 + 512) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (__int64)Context,
                    2,
                    0xA9000A39B1LL,
                    v51,
                    (_DWORD *)(*(_QWORD *)(v52 + 184) + 8LL),
                    *(_QWORD *)(v52 + 184),
                    (char)NextChildScb);
                  NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A39B1LL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(Context, 0xC0000102, 0xA39B1u);
                  }
                  NtfsRaiseStatusInternal(
                    (__int64)Context,
                    0xC0000102,
                    (__int64 *)(*(_QWORD *)(*(_QWORD *)(a9 + 104) + 184LL) + 8LL),
                    *(_QWORD *)(*(_QWORD *)(a9 + 104) + 184LL),
                    670129LL);
                }
              }
              TxfOverwriteAttribute((__int64)Context, *(_QWORD *)(a9 + 104), v104, 0);
            }
            v53 = *(_DWORD *)(v12 + 176);
            v98 = v53;
            v54 = *(_QWORD *)(a9 + 104);
            v55 = (_DWORD *)(v54 + 200);
            if ( *(_DWORD *)(v54 + 256) == 128 && ((*v55 & 0x6000000) != 0 || *(_QWORD *)(v54 + 632) == -1LL) )
            {
              v41 = 0LL;
              if ( (!Context || ((__int64)Context[1].Flink & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
              {
                v56 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL);
                v57 = *(unsigned __int16 *)(v56 + 6);
                if ( v57 > 0x40 || (v57 & 1) != 0 )
                {
                  v92 = 0;
                }
                else
                {
                  LOWORD(v41) = *(_WORD *)(v56 + 6);
                  v92 = (unsigned __int16)v41;
                }
                *(_QWORD *)&v99 = (unsigned __int16)v41;
                *((_QWORD *)&v99 + 1) = v56 + 32;
                v105 = v99;
                v103[1] = KeGetCurrentThread();
                McTemplateU0ppwwpiddi_EtwWriteTransfer(*(_QWORD *)(v12 + 8), (unsigned __int16)v92 >> 1);
              }
              LOBYTE(NextChildScb) = 0;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA39D6u);
              }
              v86 = -1073741790;
              goto LABEL_206;
            }
            if ( (v53 & 0x4000) != 0 && (*v55 & 0x20) == 0 )
            {
              NtfsUpdateScbFromAttribute((__int64)Context, v54, 0LL);
            }
            v58 = *(_QWORD *)(a9 + 104);
            LOBYTE(NextChildScb) = 0;
            if ( _bittest16((const signed __int16 *)(v58 + 460), 0xEu) )
            {
              if ( *(_DWORD *)(v58 + 256) == 128 )
              {
                if ( qword_140099AA0 )
                {
                  v103[0] = 0LL;
                  v93 = 0;
                  if ( (int)qword_140099AA0(Context, v12, v58 + 264, &v93, v103) >= 0 && (unsigned int)(v93 - 1) <= 1 )
                  {
                    if ( !qword_140099AB0 )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(Context, 0xC0000010, 0xA3A0Fu);
                      }
                      NtfsRaiseStatusInternal((__int64)Context, 0xC0000010, 0LL, 0LL, 670223LL);
                    }
                    v87 = qword_140099AB0(Context, v12);
                    if ( v87 < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)v87 < 0xFFFFFFED
                        && v87 != -1073741802
                        && (unsigned int)(v87 + 2147483643) > 1
                        && v87 != -1073741807
                        && v87 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(Context, v87, 0xA3A07u);
                      }
                      NtfsRaiseStatusInternal((__int64)Context, v87, 0LL, 0LL, 670215LL);
                    }
                  }
                }
              }
            }
            if ( (a8 & 2) != 0 )
            {
              if ( (TxfGetCurrentFileInfo((__int64)Context, v12, 1, 1, *(_QWORD *)(a9 + 184)) & 0x400) != 0 )
              {
                if ( *(_BYTE *)(*(_QWORD *)(v12 + 96) + 778LL) < 2u )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xA3A33u);
                  }
                  v86 = -1073741156;
                  goto LABEL_206;
                }
                NtfsRemoveReparsePoint(Context, v12);
              }
              NtfsAddEa(
                (__int64)Context,
                *(_QWORD *)(v12 + 96),
                v12,
                (_FILE_FULL_EA_INFORMATION *)MasterIrp,
                v94,
                (__int64)&Irp->IoStatus);
              v60 = *(_DWORD *)(v12 + 176);
              v61 = v88;
              if ( (v60 & 0x10000000) != 0 )
              {
                v61 = v88 | 0x10000000;
              }
              if ( (v60 & 0x20000000) != 0 )
              {
                v61 |= 0x20000000u;
              }
              v62 = v61 ^ v60;
              if ( a4 )
              {
                v97 = v62;
                if ( v62 )
                {
                  v63 = NtfsAddStructToRollbackList((__int64)Context, 1827, v12, 1);
                  v64 = v62 & ~(v62 & v63[11]);
                  v63[11] |= v64;
                  v59 = v63[10] | (unsigned int)v64 & *(_DWORD *)(v12 + 176);
                  v63[10] = v59;
                  v63[1] |= 0x10u;
                  goto LABEL_177;
                }
              }
              else
              {
                v65 = v61 & v62;
                v97 = v65;
                if ( v65 )
                {
                  v66 = NtfsAddStructToRollbackList((__int64)Context, 1827, v12, 1);
                  v67 = v65 & ~(v65 & v66[11]);
                  v66[11] |= v67;
                  v59 = v66[10] | (unsigned int)v67 & *(_DWORD *)(v12 + 176);
                  v66[10] = v59;
                  v66[1] |= 0x10u;
                  v61 |= *(_DWORD *)(v12 + 176);
LABEL_177:
                  *(_DWORD *)(v12 + 176) = v61;
                }
              }
              if ( v84 )
              {
                NtfsCleanupAttributeContext(v59, v104);
                v84 = 0;
              }
              if ( (*(_DWORD *)(v12 + 176) & 1) != 0 )
              {
                v68 = *(_QWORD *)(a9 + 176);
                v69 = *(_BYTE *)(v68 + 2);
                if ( (v69 & 0x40) == 0 && (v53 & 1) == 0 )
                {
                  *(_BYTE *)(v68 + 2) = v69 | 0x40;
                }
              }
              if ( ((*(_DWORD *)(v12 + 176) ^ v53) & 0x2000) != 0 )
              {
                NtfsPostUsnChangeWithOverrideOption((__int64)Context, *(_QWORD *)(a9 + 104), 0x4000, 0, 0LL, 0LL, 0LL);
              }
              NtfsRemoveDataAttributes(
                (__int64)Context,
                a9,
                v12,
                a3,
                *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                a5,
                *(_DWORD *)(a9 + 156));
              v48 = Irp;
            }
            NtfsReplaceAttribute(
              Context,
              *(_QWORD *)(a9 + 176),
              (_DWORD *)v12,
              *(_QWORD *)(a9 + 104),
              a3,
              v48->Overlay.AllocationSize.QuadPart);
            NtfsPostUsnChangeWithOverrideOption(
              (__int64)Context,
              *(_QWORD *)(a9 + 104),
              4,
              0,
              0LL,
              *(_QWORD *)(*(_QWORD *)(a9 + 104) + 32LL),
              0LL);
            if ( (a8 & 2) != 0 )
            {
              if ( *(_BYTE *)(*(_QWORD *)(a9 + 104) + 460LL) )
              {
                v70 = NtfsAddStructToRollbackList((__int64)Context, 1827, v12, 1);
                v71 = ~(unsigned __int16)v70[11] & 0x800;
                v70[11] |= v71;
                v70[10] |= v71 & *(_DWORD *)(v12 + 176);
                v70[1] |= 0x10u;
                v72 = *(_DWORD *)(v12 + 176) | 0x800;
              }
              else
              {
                v73 = NtfsAddStructToRollbackList((__int64)Context, 1827, v12, 1);
                v74 = ~(unsigned __int16)v73[11] & 0x800;
                v73[11] |= v74;
                v73[10] |= v74 & *(_DWORD *)(v12 + 176);
                v73[1] |= 0x10u;
                v72 = *(_DWORD *)(v12 + 176) & 0xFFFFF7FF;
              }
              *(_DWORD *)(v12 + 176) = v72;
              *(_DWORD *)(v12 + 184) |= 4u;
              *(_DWORD *)(v12 + 4) |= 0x10u;
              LODWORD(Context[1].Flink) |= 4u;
              if ( *(__int16 *)(*(_QWORD *)(a9 + 104) + 460LL) < 0 || NtfsIsSparseStreamRemaining(Context, v12) )
              {
                v77 = NtfsAddStructToRollbackList((__int64)Context, 1827, v12, 1);
                v78 = ~v77[11] & 0x200;
                v77[11] |= v78;
                v77[10] |= v78 & *(_DWORD *)(v12 + 176);
                v77[1] |= 0x10u;
                *(_DWORD *)(v12 + 176) |= 0x200u;
                *(_DWORD *)(v12 + 184) |= 4u;
                *(_DWORD *)(v12 + 4) |= 0x10u;
                LODWORD(Context[1].Flink) |= 4u;
              }
              else
              {
                if ( (*(_DWORD *)(v12 + 176) & 0x200) != 0 )
                {
                  MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( ThisFcb->Info.FileAttributes, FILE_ATTRIBUTE_SPARSE_FILE )");
                }
                v75 = NtfsAddStructToRollbackList((__int64)Context, 1827, v12, 1);
                v76 = ~v75[11] & 0x200;
                v75[11] |= v76;
                v75[10] |= v76 & *(_DWORD *)(v12 + 176);
                v75[1] |= 0x10u;
                *(_DWORD *)(v12 + 176) &= ~0x200u;
                *(_DWORD *)(v12 + 184) |= 4u;
                *(_DWORD *)(v12 + 4) |= 0x10u;
                LODWORD(Context[1].Flink) |= 4u;
              }
              LOBYTE(NextChildScb) = 0;
              if ( ((*(_DWORD *)(v12 + 176) ^ v98) & 0xA00) != 0 )
              {
                NtfsPostUsnChangeWithOverrideOption((__int64)Context, *(_QWORD *)(a9 + 104), 0x8000, 0, 0LL, 0LL, 0LL);
              }
            }
            else
            {
              LOBYTE(NextChildScb) = 0;
            }
            v79 = a8 | 8;
            if ( (*(_BYTE *)(a9 + 156) & 0x40) == 0 )
            {
              v79 = a8;
            }
            v86 = NtfsOpenAttribute(
                    (__int64)Context,
                    *(_QWORD *)(a9 + 176),
                    *(_QWORD *)(v12 + 96),
                    a3,
                    v12,
                    a5,
                    (const UNICODE_STRING *)a6,
                    a7,
                    v90,
                    2,
                    0,
                    v79,
                    0LL,
                    (__int64 *)(a9 + 104),
                    a9,
                    (__int64 *)(a9 + 112));
            goto LABEL_206;
          }
          NextChildScb = *(volatile signed __int32 **)(a9 + 104);
          v91 = NextChildScb;
        }
        _InterlockedAdd(NextChildScb + 53, 1u);
        v46 = v91;
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v91 + 36) + 16LL), &NtfsLarge0)
          || (v41 = (int *)*((_QWORD *)v46 + 66)) != 0LL
          && (HIDWORD(Context[26].Blink) & 0x80008) == 0
          && (v41 = (int *)*((_QWORD *)v41 + 14)) != 0LL
          && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v41 + 16LL), &NtfsLarge0) )
        {
          LOBYTE(NextChildScb) = 0;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0xA3946u);
          }
          v86 = -1073741245;
LABEL_206:
          if ( v84 != (_BYTE)NextChildScb )
          {
            NtfsCleanupAttributeContext((__int64)v41, v104);
          }
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 104) + 212LL));
          if ( v91 )
          {
            _InterlockedDecrement(v91 + 53);
          }
          NtfsDecrementFcbCloseCount(v12);
          v36 = v86;
          if ( v86 >= 0 )
          {
            *(_DWORD *)(*(_QWORD *)(a9 + 104) + 512LL) |= 0x800u;
            NtfsPurgeCacheSection((__int64)Context, *(__int64 **)(a9 + 104), 0LL, 0, 0);
            v36 = v89;
            Irp->IoStatus.Information = a4 != 0 ? 0 : 3;
          }
LABEL_212:
          v80 = HIDWORD(v90);
          if ( HIDWORD(v90) )
          {
            if ( !v95 && v36 != 871 )
            {
              v81 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
              *(_DWORD *)(v81 + 20) &= ~HIDWORD(v90);
            }
            *v96 &= ~v80;
          }
          return (unsigned int)v36;
        }
        _InterlockedDecrement(NextChildScb + 53);
        v45 = (__int64)v91;
        NextChildScb = 0LL;
      }
    }
  }
  return result;
}
