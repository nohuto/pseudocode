/*
 * XREFs of TxfUndoCreateAttr
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddPagingIoToFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDecodeFileObject
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteReparsePointInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     TxfAlreadyWroteClr
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfOpenFileCheckId
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfUndoCreateAttr(__int64 a1, LONGLONG a2, int *a3, char a4, CLFS_LSN *plsn1, CLFS_LSN *a6)
{
  bool v10; // r14
  __int16 *v11; // rbx
  CLFS_LSN *v12; // r12
  WCHAR *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // esi
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rsi
  LONGLONG v23; // r13
  ULONGLONG *v24; // r12
  int v25; // ecx
  ULONG v26; // eax
  int v27; // ecx
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  unsigned __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // eax
  int v33; // ecx
  char v34; // bl
  int v35; // r12d
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rbx
  __int16 *Scb; // rax
  __int64 *v40; // r8
  _DWORD *v41; // r11
  int v42; // eax
  __int64 *v43; // rdi
  __int64 v44; // rbx
  bool v45; // zf
  __int64 v46; // r9
  bool v47; // zf
  unsigned int i; // eax
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  int *v52; // rcx
  int v53; // eax
  __int64 *v54; // r10
  int v55; // ecx
  __int64 v56; // r8
  bool v57; // zf
  __int64 v58; // r8
  bool v59; // zf
  int v60; // [rsp+20h] [rbp-168h]
  int v61; // [rsp+20h] [rbp-168h]
  char v62; // [rsp+70h] [rbp-118h]
  char v63; // [rsp+72h] [rbp-116h]
  __int16 *v64; // [rsp+78h] [rbp-110h]
  __int16 *v65; // [rsp+78h] [rbp-110h]
  __int16 v66; // [rsp+80h] [rbp-108h]
  PVOID Bcb; // [rsp+88h] [rbp-100h] BYREF
  __int64 v68; // [rsp+90h] [rbp-F8h] BYREF
  CLFS_LSN v69; // [rsp+98h] [rbp-F0h] BYREF
  int v70; // [rsp+A0h] [rbp-E8h]
  unsigned int v71; // [rsp+A4h] [rbp-E4h]
  int v72; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v73; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-D0h] BYREF
  PFILE_OBJECT v75; // [rsp+C0h] [rbp-C8h] BYREF
  int *v76; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v77; // [rsp+D0h] [rbp-B8h] BYREF
  UNICODE_STRING v78; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v79; // [rsp+E8h] [rbp-A0h] BYREF
  CLFS_WRITE_ENTRY v80; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v81[12]; // [rsp+100h] [rbp-88h] BYREF
  unsigned int v83; // [rsp+1B8h] [rbp+30h]

  v78 = 0LL;
  v79 = 0LL;
  v75 = 0LL;
  v69.Internal = 0LL;
  v66 = 0;
  v63 = 0;
  v10 = 0;
  v62 = 0;
  memset(v81, 0, 0x58uLL);
  v11 = 0LL;
  v64 = 0LL;
  v70 = 0;
  v76 = 0LL;
  v72 = 0;
  Bcb = 0LL;
  v73 = 0LL;
  v68 = 0LL;
  v74 = 0LL;
  v77 = 0LL;
  v12 = a6;
  if ( !a6 )
  {
    v12 = plsn1;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v78.MaximumLength = 2 * *((_WORD *)a3 + 48);
    v78.Length = v78.MaximumLength;
    if ( v78.MaximumLength )
    {
      v13 = (WCHAR *)((char *)a3 + *((unsigned __int16 *)a3 + 49));
    }
    else
    {
      v13 = 0LL;
    }
    v78.Buffer = v13;
    v14 = TxfOpenFileCheckId(
            (_LIST_ENTRY *)a1,
            (PRTL_AVL_TABLE *)a2,
            (__int64)a3,
            (unsigned __int64 *)a3 + 10,
            0LL,
            2,
            *((_BYTE *)a3 + 74) & 8,
            0LL,
            &v79,
            &v75);
    v16 = v14;
    if ( v14 < 0 )
    {
      if ( a4 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19009, "Status", v14);
        if ( v16 == -1073741801
          || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
          && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v16 == -1072037845
               || v16 == -1073741202
               || v16 == -1073741435
               || v16 == -1073741496
               || (v19 = (unsigned int)(v16 + 1073741667), (unsigned int)v19 <= 0x23)
               && (v20 = 0x800000041LL, _bittest64(&v20, v19))
               || (unsigned int)(v16 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v16 + 1073741811))
               || v16 == -2147483626
               || v16 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314A43u);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x314A44u);
        }
        ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
      }
      goto LABEL_163;
    }
    NtfsDecodeFileObject(a1, v75, &v73, &v68, &v74, &v77, 0);
    if ( a4 )
    {
      v23 = a2;
      if ( TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, a3[1], 1) )
      {
        v24 = (ULONGLONG *)(a2 + 296);
        v22 = v68;
        v10 = ClfsLsnLess((const CLFS_LSN *)(a2 + 296), (const CLFS_LSN *)(v68 + 240)) == 0;
      }
      else
      {
        v66 = *(_WORD *)a3;
        *(_WORD *)a3 = 65;
        v63 = 1;
        v25 = *(_DWORD *)(a2 + 16) & 0x20;
        v26 = a3[16];
        v80.Buffer = a3;
        v80.ByteLength = v26;
        TxfTransWriteLogArray(a2, &v80, 1u, v25 == 0 ? 4 : 0, a1, 0, 1, 0, 0LL);
        v10 = 1;
        v24 = (ULONGLONG *)(a2 + 296);
        v22 = v68;
      }
      v69.Internal = *v24;
    }
    else
    {
      v22 = v68;
      if ( !ClfsLsnLess(v12, (const CLFS_LSN *)(v68 + 240)) )
      {
        v69.Internal = v12->Internal;
        v10 = 1;
      }
      v23 = a2;
    }
    if ( !v10 )
    {
      goto LABEL_163;
    }
    if ( a3[25] != 128 )
    {
      if ( a3[25] != 192 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19365, "Status", a3[25]);
        v27 = a3[25];
        if ( v27 == -1073741801
          || (v28 = (unsigned int)(v27 + 1073741697), (unsigned int)v28 <= 0x22)
          && (v29 = 0x408000001LL, _bittest64(&v29, v28)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v27 == -1072037845
               || v27 == -1073741202
               || v27 == -1073741435
               || v27 == -1073741496
               || (v30 = (unsigned int)(v27 + 1073741667), (unsigned int)v30 <= 0x23)
               && (v31 = 0x800000041LL, _bittest64(&v31, v30))
               || (unsigned int)(v27 + 1073741811) <= 0x15 && (v32 = 2097219, _bittest(&v32, v27 + 1073741811))
               || v27 == -2147483626
               || v27 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190030, 0x314BA6u);
        }
        ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
      }
      NtfsAcquireExclusiveFcb(a1, v22, 0LL, 0);
      v33 = *(_DWORD *)(v74 + 512);
      if ( (v33 & 0x10000) != 0 )
      {
        v83 = -1073741202;
        goto LABEL_62;
      }
      if ( (v33 & 0x1000000) != 0 )
      {
        v83 = -1073741816;
LABEL_62:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v83, 0x314B2Au);
        }
        NtfsRaiseStatusInternal(a1, v83, 0LL, v68, 3230506LL);
      }
      v62 = 1;
      v34 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v22,
              (_DWORD *)(v22 + 8),
              192LL,
              0LL,
              0LL,
              0,
              0LL,
              0,
              (__int64)v81);
      if ( !v34 )
      {
        v35 = v70;
        goto LABEL_73;
      }
      NtfsMapAttributeValue((_LIST_ENTRY *)a1, v22, (PVOID *)&v76, &v72, &Bcb, (LARGE_INTEGER)v81);
      v35 = *v76;
      v70 = *v76;
      if ( v81[2] )
      {
        if ( !Bcb )
        {
LABEL_71:
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v73 + 152), 0);
          NtfsDeleteReparsePointInternal((_LIST_ENTRY *)a1, v22, v35, 1, (__int64)v81);
LABEL_73:
          if ( !ClfsLsnEqual(&v69, (const CLFS_LSN *)(v22 + 240)) )
          {
            TxfUpdateTxfDataAttributeMembers(
              (_LIST_ENTRY *)a1,
              v22,
              v36,
              v37,
              v60,
              0,
              (*(_DWORD *)(v22 + 4) & 0x100000) == 0,
              &v69,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
          LOBYTE(v15) = (*(_BYTE *)(a1 + 428) & 0x40) != 0;
          if ( ((unsigned __int8)v15 & ((*(_BYTE *)(v23 + 16) & 8) == 0)) != 0 )
          {
            TxfClearTxnVisibleReparseIsoEntry(v73, v35, *(_QWORD *)(v22 + 8), 1);
          }
          if ( !v34 )
          {
            goto LABEL_163;
          }
          *(_DWORD *)(v22 + 184) |= 4u;
          v38 = v68;
          NtfsUpdateFileTimestampsForChange(v68, v77, ~(*(_DWORD *)(v68 + 176) >> 6) & 0x400000);
          Scb = NtfsCreateScb(a1, v38, 192, &NtfsEmptyString, 1, 0LL, 0LL);
          v15 = (__int64)Scb;
          v65 = Scb;
          if ( !Scb )
          {
            goto LABEL_163;
          }
          v40 = (__int64 *)(Scb + 232);
          *((_QWORD *)Scb + 58) = 0LL;
          *((_QWORD *)Scb + 3) = 0LL;
          v41 = Scb + 100;
          v42 = *((_DWORD *)Scb + 50);
          if ( (v42 & 0x20000) == 0 )
          {
            goto LABEL_97;
          }
          if ( *(__int64 *)(v15 + 32) >= 0 )
          {
            goto LABEL_97;
          }
          v43 = (__int64 *)(v15 + 40);
          if ( *(__int64 *)(v15 + 40) >= 0 )
          {
            goto LABEL_97;
          }
          if ( (v42 & 0x200) != 0 )
          {
            v15 = (__int64)v65;
          }
          if ( (*v41 & 0x20000) != 0 )
          {
            v44 = *v40;
            if ( *v40 < 0 )
            {
              goto LABEL_86;
            }
            if ( *v43 > 0 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v15 + 288) + 16LL) )
              {
                if ( (*v41 & 0x200) == 0 )
                {
LABEL_95:
                  *v40 = 0LL;
                  goto LABEL_96;
                }
                v45 = v44 == 0;
LABEL_93:
                if ( !v45 )
                {
                  v15 = (__int64)v65;
                }
                goto LABEL_95;
              }
              if ( v44 > 0 )
              {
LABEL_86:
                v45 = (*v41 & 0x200) == 0;
                goto LABEL_93;
              }
            }
          }
LABEL_96:
          *v43 = 0LL;
LABEL_97:
          *(_QWORD *)(v15 + 32) = 0LL;
          if ( (*v41 & 0x200) != 0 )
          {
            v15 = (__int64)v65;
          }
          if ( (*v41 & 0x20000) == 0 )
          {
            goto LABEL_111;
          }
          v46 = *v40;
          if ( *v40 < 0 )
          {
            goto LABEL_101;
          }
          if ( *(__int64 *)(v15 + 40) > 0 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v15 + 288) + 16LL) )
            {
              if ( (*v41 & 0x200) == 0 )
              {
LABEL_110:
                *(_QWORD *)(v15 + 464) = 0LL;
                goto LABEL_111;
              }
              v47 = v46 == 0;
LABEL_108:
              if ( !v47 )
              {
                v15 = (__int64)v65;
              }
              goto LABEL_110;
            }
            if ( v46 > 0 )
            {
LABEL_101:
              v47 = (*v41 & 0x200) == 0;
              goto LABEL_108;
            }
          }
LABEL_111:
          *(_QWORD *)(v15 + 40) = 0LL;
          *(_DWORD *)(v15 + 256) = 0;
          *(_DWORD *)(v15 + 512) |= 0x40u;
LABEL_163:
          if ( v62 )
          {
            NtfsCleanupAttributeContext(v15, v81);
          }
          if ( v63 )
          {
            *(_WORD *)a3 = v66;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
          }
          return;
        }
        CcUnpinData(Bcb);
      }
      else
      {
        v81[2] = (__int64)Bcb;
      }
      Bcb = 0LL;
      goto LABEL_71;
    }
    if ( !*(_QWORD *)(v22 + 112) )
    {
      NtfsAcquireExclusiveFcb(a1, v22, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, v22, 0);
      NtfsReleaseFcbEx(a1, v22, 0);
    }
    if ( NtfsAcquirePagingResourceExclusive(a1, v22, 1u) )
    {
      v71 = 0;
      for ( i = 0; ; ++i )
      {
        v71 = i;
        if ( i >= 2 )
        {
          break;
        }
        v49 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v49 || v49 == v22 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v22;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, v22, 0LL, 0);
    if ( (*(_DWORD *)(v74 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x314ACFu);
      }
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3230415LL);
    }
    memset(v81, 0, 0x58uLL);
    v62 = 1;
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           v22,
           (_DWORD *)(v22 + 8),
           (unsigned int)a3[25],
           &v78,
           0LL,
           0,
           0LL,
           0,
           (__int64)v81) )
    {
      NtfsDeleteAttributeRecord(a1, v22, 7, (__int64)v81);
      v11 = NtfsCreateScb(a1, v22, a3[25], &v78, 1, 0LL, 0LL);
      v64 = v11;
    }
    if ( !ClfsLsnEqual(&v69, (const CLFS_LSN *)(v22 + 240)) )
    {
      TxfUpdateTxfDataAttributeMembers(
        (_LIST_ENTRY *)a1,
        v22,
        v50,
        v51,
        v61,
        0,
        (*(_DWORD *)(v22 + 4) & 0x100000) == 0,
        &v69,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    if ( !v11 )
    {
      goto LABEL_163;
    }
    *((_QWORD *)v11 + 58) = 0LL;
    *((_QWORD *)v11 + 3) = 0LL;
    v52 = (int *)(v11 + 100);
    v53 = *((_DWORD *)v11 + 50);
    if ( (v53 & 0x20000) == 0 )
    {
      goto LABEL_148;
    }
    if ( *((__int64 *)v11 + 4) >= 0 )
    {
      goto LABEL_148;
    }
    v54 = (__int64 *)(v11 + 20);
    if ( *((__int64 *)v11 + 5) >= 0 )
    {
      goto LABEL_148;
    }
    if ( (v53 & 0x200) != 0 )
    {
      v11 = v64;
    }
    v55 = *v52;
    if ( (v55 & 0x20000) != 0 )
    {
      v56 = *((_QWORD *)v11 + 58);
      if ( v56 < 0 )
      {
        goto LABEL_137;
      }
      if ( *v54 > 0 )
      {
        if ( !*(_QWORD *)(*((_QWORD *)v11 + 36) + 16LL) )
        {
          if ( (v55 & 0x200) == 0 )
          {
LABEL_146:
            *((_QWORD *)v11 + 58) = 0LL;
            goto LABEL_147;
          }
          v57 = v56 == 0;
LABEL_144:
          if ( !v57 )
          {
            v11 = v64;
          }
          goto LABEL_146;
        }
        if ( v56 > 0 )
        {
LABEL_137:
          v57 = (v55 & 0x200) == 0;
          goto LABEL_144;
        }
      }
    }
LABEL_147:
    *v54 = 0LL;
LABEL_148:
    *((_QWORD *)v11 + 4) = 0LL;
    if ( (*((_DWORD *)v11 + 50) & 0x200) != 0 )
    {
      v11 = v64;
    }
    v15 = *((unsigned int *)v11 + 50);
    if ( (v15 & 0x20000) == 0 )
    {
      goto LABEL_162;
    }
    v58 = *((_QWORD *)v11 + 58);
    if ( v58 < 0 )
    {
      goto LABEL_152;
    }
    if ( *((__int64 *)v11 + 5) > 0 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v11 + 36) + 16LL) )
      {
        if ( (v15 & 0x200) == 0 )
        {
LABEL_161:
          *((_QWORD *)v11 + 58) = 0LL;
          goto LABEL_162;
        }
        v59 = v58 == 0;
LABEL_159:
        if ( !v59 )
        {
          v11 = v64;
        }
        goto LABEL_161;
      }
      if ( v58 > 0 )
      {
LABEL_152:
        v59 = (*((_DWORD *)v11 + 50) & 0x200) == 0;
        goto LABEL_159;
      }
    }
LABEL_162:
    *((_QWORD *)v11 + 5) = 0LL;
    *((_DWORD *)v11 + 64) = 0;
    *((_DWORD *)v11 + 128) |= 0x40u;
    *((_DWORD *)v11 + 128) &= 0xFFFFE5FF;
    goto LABEL_163;
  }
}
