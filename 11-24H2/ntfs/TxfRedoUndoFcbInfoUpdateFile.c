/*
 * XREFs of TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfAlreadyWroteClr @ 0x14003C288 (TxfAlreadyWroteClr.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A66D0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoUndoFcbInfoUpdateFile(__int64 a1, const CLFS_LSN *a2, _BYTE *a3, CLFS_LSN *a4)
{
  __int64 v7; // r12
  int v8; // ebx
  __int64 v9; // rsi
  int v10; // edx
  ULONGLONG ullOffset; // rax
  __int64 v12; // rax
  int v13; // edx
  int v14; // ecx
  int v15; // edx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // r13
  _QWORD *v20; // rbx
  int v21; // edx
  volatile signed __int32 *v23; // r8
  __int16 *Scb; // rax
  int v25; // eax
  char v26; // al
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  int v30; // ecx
  unsigned int v31; // ecx
  _WORD *PoolWithTag; // rbx
  unsigned int v33; // eax
  int v34; // ecx
  ULONG v35; // r8d
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // ecx
  unsigned int v41; // r8d
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int16 v44; // ax
  int v45; // ecx
  const char *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // [rsp+20h] [rbp-1C8h]
  size_t v49; // [rsp+38h] [rbp-1B0h]
  char v50; // [rsp+70h] [rbp-178h]
  int v51; // [rsp+74h] [rbp-174h]
  __int64 v52; // [rsp+80h] [rbp-168h] BYREF
  __int64 v53; // [rsp+88h] [rbp-160h]
  int v54; // [rsp+90h] [rbp-158h] BYREF
  __int16 *v55; // [rsp+98h] [rbp-150h]
  PVOID P; // [rsp+A0h] [rbp-148h]
  __int64 v57; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-138h] BYREF
  CLFS_LSN *plsn1; // [rsp+B8h] [rbp-130h]
  ULONGLONG v60; // [rsp+C0h] [rbp-128h] BYREF
  _QWORD *v61; // [rsp+C8h] [rbp-120h]
  __int64 v62; // [rsp+D0h] [rbp-118h]
  __int16 *v63; // [rsp+D8h] [rbp-110h]
  __int64 v64; // [rsp+E0h] [rbp-108h]
  CLFS_WRITE_ENTRY v65; // [rsp+E8h] [rbp-100h] BYREF
  _BYTE *v66; // [rsp+F8h] [rbp-F0h]
  int v67; // [rsp+100h] [rbp-E8h]
  _QWORD v68[12]; // [rsp+110h] [rbp-D8h] BYREF
  __int128 v69; // [rsp+170h] [rbp-78h] BYREF
  __int128 v70; // [rsp+180h] [rbp-68h]
  __int128 v71; // [rsp+190h] [rbp-58h]
  __int64 v72; // [rsp+1A0h] [rbp-48h]

  plsn1 = a4;
  v64 = a1;
  v57 = 0LL;
  v58 = 0LL;
  v53 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v52 = 0LL;
  v7 = 0LL;
  v55 = 0LL;
  v51 = 0;
  v50 = 0;
  P = 0LL;
  v54 = 0;
  if ( *((_DWORD *)a3 + 16) < 0xA8u )
    TxfRaiseBoundsCheckFailure();
  memset(v68, 0, 0x58uLL);
  v8 = TxfOpenFileCheckId(
         a1,
         (_DWORD)a2,
         (_DWORD)a3,
         (int)a3 + 80,
         0LL,
         2,
         a3[74] & 8,
         0LL,
         (__int64)&v57,
         (__int64)&v58);
  if ( v8 < 0 )
  {
    if ( (a2[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31905, "Status", v8);
      if ( v8 == -1073741801
        || (v36 = (unsigned int)(v8 + 1073741697), (unsigned int)v36 <= 0x22)
        && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v8 == -1072037845
             || v8 == -1073741202
             || v8 == -1073741435
             || v8 == -1073741496
             || (v38 = (unsigned int)(v8 + 1073741667), (unsigned int)v38 <= 0x23)
             && (v39 = 0x800000041LL, _bittest64(&v39, v38))
             || (unsigned int)(v8 + 1073741811) <= 0x15 && (v40 = 2097219, _bittest(&v40, v8 + 1073741811))
             || v8 == -2147483626
             || v8 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        v41 = 3243170;
LABEL_65:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v41);
      }
    }
  }
  else
  {
    v53 = *(_QWORD *)(v58 + 24);
    v9 = *(_QWORD *)(v53 + 184);
    v57 = v9;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v9 + 96), 0);
    v50 = 1;
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
    if ( (*(_DWORD *)(v53 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x317CD6u);
      ExRaiseStatus(-1073741202);
    }
    if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      TxfRebuildTxfStructuresForRecovery(a1, v53, a2, &v52);
      v42 = v52;
      v43 = *(_QWORD *)(v52 + 88);
      *(_OWORD *)(v43 + 16) = *((_OWORD *)a3 + 6);
      *(_OWORD *)(v43 + 32) = *((_OWORD *)a3 + 7);
      *(_OWORD *)(v43 + 48) = *((_OWORD *)a3 + 8);
      *(_QWORD *)(v43 + 64) = *((_QWORD *)a3 + 18);
      v44 = *(_WORD *)(v43 + 78) & 0xFFFD;
      *(_WORD *)(v43 + 78) = v44;
      *(_WORD *)(v43 + 78) = v44 | 1;
      ExReleaseResourceLite(*(PERESOURCE *)(v42 + 136));
      v52 = 0LL;
      goto LABEL_87;
    }
    if ( (*a3 & 2) != 0 || ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v9 + 240)) )
    {
      v10 = *(_DWORD *)(v9 + 176);
      if ( ((*((_DWORD *)a3 + 36) ^ v10) & 0x410) == 0 )
      {
        if ( (*a3 & 2) != 0 && !TxfAlreadyWroteClr(a1, a2, *((_DWORD *)a3 + 1), 1) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xA8uLL, 0x31667854u);
          P = PoolWithTag;
          v33 = *((_DWORD *)a3 + 16);
          if ( v33 > 0xA8 )
            v33 = 168;
          memmove(PoolWithTag, a3, v33);
          v65.Buffer = PoolWithTag;
          v65.ByteLength = 168;
          v34 = 2 * *((unsigned __int16 *)a3 + 44);
          v35 = 1;
          if ( (unsigned int)(v34 + 168) > 0xA8 )
          {
            v66 = a3 + 168;
            v67 = v34;
            v35 = 2;
          }
          *PoolWithTag = 65;
          TxfTransWriteLogArray(
            (LONGLONG)a2,
            &v65,
            v35,
            ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
            a1,
            0,
            1,
            0,
            0LL);
        }
        if ( (*a3 & 1) != 0 )
          ullOffset = plsn1->ullOffset;
        else
          ullOffset = a2[37].ullOffset;
        v60 = ullOffset;
        v12 = *(_QWORD *)(v9 + 152);
        v13 = *(_DWORD *)(v9 + 176);
        *(_OWORD *)(v9 + 128) = *((_OWORD *)a3 + 6);
        *(_OWORD *)(v9 + 144) = *((_OWORD *)a3 + 7);
        *(_OWORD *)(v9 + 160) = *((_OWORD *)a3 + 8);
        *(_QWORD *)(v9 + 176) = *((_QWORD *)a3 + 18);
        *(_QWORD *)(v9 + 152) = v12;
        v14 = *(_DWORD *)(v9 + 176);
        *(_DWORD *)(v9 + 176) = v14 & 0xFFFFB1EF;
        *(_DWORD *)(v9 + 176) = v14 ^ ((unsigned __int16)v13 ^ (unsigned __int16)v14) & 0x4E10;
        v69 = *(_OWORD *)(v9 + 128);
        v70 = *(_OWORD *)(v9 + 144);
        v71 = *(_OWORD *)(v9 + 160);
        v72 = *(_QWORD *)(v9 + 176);
        NtfsUpdateStandardInformation(a1, v9, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v15 = *(_DWORD *)(v9 + 8);
        if ( v15 != 5 && *(_DWORD *)(*(_QWORD *)(v9 + 320) + 88LL) != v15 )
        {
          v19 = NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v68);
          if ( !v19 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3243448, v18, (_DWORD *)(v9 + 8), v9, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA100317DB8LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x317DB8u);
            NtfsRaiseStatusInternal(a1, -1073741566, v57 + 8, v57, 3243448LL);
          }
          v20 = (_QWORD *)(v68[0] + *(unsigned __int16 *)(v68[0] + 20LL));
          v61 = v20;
          while ( v19 )
          {
            if ( v7 )
            {
              Scb = v55;
            }
            else
            {
              v21 = *(_DWORD *)(v9 + 8);
              if ( v21 == 5 || *(_DWORD *)(*(_QWORD *)(v9 + 320) + 88LL) == v21 )
                v23 = *(volatile signed __int32 **)(*(_QWORD *)(v9 + 96) + 6248LL);
              else
                v23 = *(volatile signed __int32 **)(v9 + 320);
              LODWORD(v48) = 66;
              v7 = NtfsCreateFcb(a1, *(_QWORD *)(v9 + 96), v23, *v20, v48, &v54);
              v62 = v7;
              Scb = NtfsCreateScb(a1, v7, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
              v55 = Scb;
              v63 = Scb;
            }
            NtfsUpdateFileNameInIndex(a1, (__int64)Scb, (__int64)v20, &v69, v9 + 8, 0, 0LL);
            HIWORD(v25) = HIWORD(v51);
            LOWORD(v25) = v51 + 1;
            v51 = v25;
            if ( v68[5] )
            {
              LODWORD(v49) = 0;
              v26 = NtfsLookupExternalAttribute(a1, v9, 0x30u, 0LL, 0LL, 0, 0LL, v49, (__int64)v68);
            }
            else
            {
              v26 = NtfsLookupInFileRecord(a1, v9, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v68);
            }
            v19 = v26;
            if ( v26 )
            {
              v20 = (_QWORD *)(v68[0] + *(unsigned __int16 *)(v68[0] + 20LL));
              v61 = v20;
              if ( v7 && *(_DWORD *)v20 != *(_DWORD *)(v7 + 8) )
              {
                NtfsCheckpointCurrentTransaction(a1);
                NtfsReleaseFcbEx(a1, v7, 0);
                v7 = 0LL;
                v62 = 0LL;
                v55 = 0LL;
                v63 = 0LL;
              }
              else if ( (unsigned __int16)v51 >= 4u )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v51 = 0;
              }
            }
          }
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v9,
            v17,
            v18,
            v48,
            0,
            ((*(_DWORD *)(v9 + 4) >> 20) & 1) == 0,
            &v60,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          v27 = *(_QWORD *)(v9 + 328);
          if ( v27 && (*((_DWORD *)a3 + 38) & 2) != 0 && (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 136), 1u);
            v52 = *(_QWORD *)(v9 + 328);
            v28 = *(_QWORD *)(v52 + 48);
            if ( v28 )
              *(_QWORD *)(v28 + 40) = *((_QWORD *)a3 + 20);
            v29 = *(_QWORD *)(v9 + 328);
            v30 = *(_DWORD *)(v29 + 4);
            if ( (*((_DWORD *)a3 + 38) & 1) != 0 )
              v31 = v30 | 0x8000;
            else
              v31 = v30 & 0xFFFF7FFF;
            *(_DWORD *)(v29 + 4) = v31;
          }
        }
        goto LABEL_87;
      }
      v45 = -1073741566;
      if ( v10 )
        v45 = *(_DWORD *)(v9 + 176);
      v46 = "CCORC";
      if ( !v10 )
        v46 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 32027, v46, v45);
      if ( NtfsStatusDebugFlags )
      {
        v41 = 3243292;
        goto LABEL_65;
      }
    }
  }
LABEL_87:
  v47 = v52;
  if ( v52 )
    ExReleaseResourceLite(*(PERESOURCE *)(v52 + 136));
  if ( v50 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v53 + 192));
  NtfsCleanupAttributeContext(v47, v68);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
