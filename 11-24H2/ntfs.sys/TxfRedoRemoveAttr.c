/*
 * XREFs of TxfRedoRemoveAttr
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDecodeFileObject
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteReparsePointInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoRemoveAttr(_LIST_ENTRY *a1, PRTL_AVL_TABLE *a2, __int64 a3, CLFS_LSN *a4)
{
  WCHAR *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  unsigned int i; // eax
  __int64 v12; // rdx
  int v13; // ecx
  char v14; // si
  int v15; // r12d
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int16 *Scb; // rax
  __int64 *v20; // r8
  _DWORD *v21; // rbx
  int v22; // eax
  __int64 *v23; // rdi
  __int64 v24; // r11
  bool v25; // zf
  __int64 v26; // r10
  bool v27; // zf
  __int64 v28; // r8
  __int64 v29; // r9
  char v30; // r15
  int v31; // eax
  __int16 *v32; // rax
  int *v33; // r8
  int v34; // eax
  __int64 *v35; // r11
  int v36; // r8d
  __int64 v37; // r9
  bool v38; // zf
  int v39; // r8d
  __int64 v40; // r9
  int v41; // [rsp+20h] [rbp-158h]
  int v42; // [rsp+20h] [rbp-158h]
  char v43; // [rsp+70h] [rbp-108h]
  __int16 *v44; // [rsp+78h] [rbp-100h]
  unsigned int v45; // [rsp+80h] [rbp-F8h]
  PVOID Bcb; // [rsp+88h] [rbp-F0h] BYREF
  unsigned int v47; // [rsp+90h] [rbp-E8h]
  int v48; // [rsp+94h] [rbp-E4h] BYREF
  __int64 v49; // [rsp+98h] [rbp-E0h] BYREF
  PFILE_OBJECT v50; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-D0h] BYREF
  int *v52; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v54; // [rsp+C0h] [rbp-B8h] BYREF
  UNICODE_STRING v55; // [rsp+C8h] [rbp-B0h] BYREF
  int v56; // [rsp+D8h] [rbp-A0h]
  __int64 v57; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v58[12]; // [rsp+F0h] [rbp-88h] BYREF

  v57 = 0LL;
  v50 = 0LL;
  v55 = 0LL;
  memset(v58, 0, 0x58uLL);
  v53 = 0LL;
  v49 = 0LL;
  v51 = 0LL;
  v54 = 0LL;
  v43 = 0;
  v52 = 0LL;
  v48 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
  {
    TxfRaiseBoundsCheckFailure();
  }
  v55.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v55.Length = v55.MaximumLength;
  if ( v55.MaximumLength )
  {
    v8 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  }
  else
  {
    v8 = 0LL;
  }
  v55.Buffer = v8;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (unsigned __int64 *)(a3 + 80),
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v57,
              &v50) < 0 )
  {
    goto LABEL_108;
  }
  NtfsDecodeFileObject((__int64)a1, v50, &v53, &v49, &v51, &v54, 0);
  v10 = v49;
  if ( *(_QWORD *)(v49 + 112) && NtfsAcquirePagingResourceExclusive((__int64)a1, v49, 1u) )
  {
    v47 = 0;
    for ( i = 0; ; ++i )
    {
      v47 = i;
      if ( i >= 2 )
      {
        break;
      }
      v12 = *((_QWORD *)&a1[2].Blink + i);
      if ( !v12 || v12 == v10 )
      {
        *((_QWORD *)&a1[2].Blink + i) = v10;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, v10, 0LL, 0);
  v13 = *(_DWORD *)(v51 + 512);
  if ( (v13 & 0x10000) != 0 )
  {
    v45 = -1073741202;
    goto LABEL_19;
  }
  if ( (v13 & 0x1000000) != 0 )
  {
    v45 = -1073741816;
LABEL_19:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, v45, 0x315407u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v45, 0LL, v49, 3232775LL);
  }
  if ( ClfsLsnLess(a4, (const CLFS_LSN *)(v10 + 240)) )
  {
    goto LABEL_108;
  }
  v9 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) == 128 )
  {
    memset(v58, 0, 0x58uLL);
    v43 = 1;
    v30 = NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 128LL, &v55, 0LL, 1u, 0LL, 0, (__int64)v58);
    if ( v30 )
    {
      NtfsDeleteAttributeRecord((__int64)a1, v10, 7, (__int64)v58);
    }
    if ( !a4 || (v31 = 1, (*(_DWORD *)(v10 + 4) & 0x100000) != 0) )
    {
      v31 = 0;
    }
    TxfUpdateTxfDataAttributeMembers(a1, v10, v28, v29, v42, 0, v31, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    if ( !v30 )
    {
      goto LABEL_108;
    }
    v32 = NtfsCreateScb((__int64)a1, v10, *(_DWORD *)(a3 + 100), &v55, 1, 0LL, 0LL);
    v9 = (__int64)v32;
    v44 = v32;
    if ( !v32 )
    {
      goto LABEL_108;
    }
    *((_QWORD *)v32 + 58) = 0LL;
    *((_QWORD *)v32 + 3) = 0LL;
    v33 = (int *)(v32 + 100);
    v34 = *((_DWORD *)v32 + 50);
    if ( (v34 & 0x20000) == 0 || *(__int64 *)(v9 + 32) >= 0 || (v35 = (__int64 *)(v9 + 40), *(__int64 *)(v9 + 40) >= 0) )
    {
LABEL_93:
      *(_QWORD *)(v9 + 32) = 0LL;
      if ( (*(_DWORD *)(v9 + 200) & 0x200) != 0 )
      {
        v9 = (__int64)v44;
      }
      v39 = *(_DWORD *)(v9 + 200);
      if ( (v39 & 0x20000) == 0 )
      {
        goto LABEL_107;
      }
      v40 = *(_QWORD *)(v9 + 464);
      if ( v40 >= 0 )
      {
        if ( *(__int64 *)(v9 + 40) <= 0 )
        {
          goto LABEL_107;
        }
        if ( !*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) )
        {
          if ( (v39 & 0x200) == 0 )
          {
            goto LABEL_106;
          }
          v27 = v40 == 0;
LABEL_104:
          if ( !v27 )
          {
            v9 = (__int64)v44;
          }
          goto LABEL_106;
        }
        if ( v40 <= 0 )
        {
          goto LABEL_107;
        }
      }
      v27 = (*(_DWORD *)(v9 + 200) & 0x200) == 0;
      goto LABEL_104;
    }
    if ( (v34 & 0x200) != 0 )
    {
      v9 = (__int64)v44;
    }
    v36 = *v33;
    if ( (v36 & 0x20000) != 0 )
    {
      v37 = *(_QWORD *)(v9 + 464);
      if ( v37 < 0 )
      {
        goto LABEL_82;
      }
      if ( *v35 > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) )
        {
          if ( (v36 & 0x200) == 0 )
          {
LABEL_91:
            *(_QWORD *)(v9 + 464) = 0LL;
            goto LABEL_92;
          }
          v38 = v37 == 0;
LABEL_89:
          if ( !v38 )
          {
            v9 = (__int64)v44;
          }
          goto LABEL_91;
        }
        if ( v37 > 0 )
        {
LABEL_82:
          v38 = (v36 & 0x200) == 0;
          goto LABEL_89;
        }
      }
    }
LABEL_92:
    *v35 = 0LL;
    goto LABEL_93;
  }
  if ( *(_DWORD *)(a3 + 100) != 192 )
  {
    goto LABEL_108;
  }
  memset(v58, 0, 0x58uLL);
  v43 = 1;
  v14 = NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v58);
  if ( v14 )
  {
    NtfsMapAttributeValue(a1, v10, (PVOID *)&v52, &v48, &Bcb, (LARGE_INTEGER)v58);
    v15 = *v52;
    v56 = *v52;
    if ( v58[2] )
    {
      if ( !Bcb )
      {
LABEL_31:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v53 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, v10, v15, 1, (__int64)v58);
        goto LABEL_32;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v58[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_31;
  }
LABEL_32:
  if ( !ClfsLsnEqual(a4, (const CLFS_LSN *)(v10 + 240)) )
  {
    if ( !a4 || (v18 = 1, (*(_DWORD *)(v10 + 4) & 0x100000) != 0) )
    {
      v18 = 0;
    }
    TxfUpdateTxfDataAttributeMembers(a1, v10, v16, v17, v41, 0, v18, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v14 )
  {
    NtfsUpdateFileTimestampsForChange(v10, v54, ~(*(_DWORD *)(v10 + 176) >> 6) & 0x400000);
    Scb = NtfsCreateScb((__int64)a1, v10, 192, &NtfsEmptyString, 1, 0LL, 0LL);
    v9 = (__int64)Scb;
    v44 = Scb;
    if ( Scb )
    {
      v20 = (__int64 *)(Scb + 232);
      *((_QWORD *)Scb + 58) = 0LL;
      *((_QWORD *)Scb + 3) = 0LL;
      v21 = Scb + 100;
      v22 = *((_DWORD *)Scb + 50);
      if ( (v22 & 0x20000) == 0
        || *(__int64 *)(v9 + 32) >= 0
        || (v23 = (__int64 *)(v9 + 40), *(__int64 *)(v9 + 40) >= 0) )
      {
LABEL_57:
        *(_QWORD *)(v9 + 32) = 0LL;
        if ( (*v21 & 0x200) != 0 )
        {
          v9 = (__int64)v44;
        }
        if ( (*v21 & 0x20000) == 0 )
        {
          goto LABEL_107;
        }
        v26 = *v20;
        if ( *v20 < 0 )
        {
          goto LABEL_61;
        }
        if ( *(__int64 *)(v9 + 40) <= 0 )
        {
LABEL_107:
          *(_QWORD *)(v9 + 40) = 0LL;
          *(_DWORD *)(v9 + 256) = 0;
          *(_DWORD *)(v9 + 512) |= 0x40u;
          goto LABEL_108;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) )
        {
          if ( v26 > 0 )
          {
LABEL_61:
            v27 = (*v21 & 0x200) == 0;
            goto LABEL_104;
          }
          goto LABEL_107;
        }
        if ( (*v21 & 0x200) != 0 )
        {
          v27 = v26 == 0;
          goto LABEL_104;
        }
LABEL_106:
        *(_QWORD *)(v9 + 464) = 0LL;
        goto LABEL_107;
      }
      if ( (v22 & 0x200) != 0 )
      {
        v9 = (__int64)v44;
      }
      if ( (*v21 & 0x20000) != 0 )
      {
        v24 = *v20;
        if ( *v20 < 0 )
        {
          goto LABEL_46;
        }
        if ( *v23 > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) )
          {
            if ( (*v21 & 0x200) == 0 )
            {
LABEL_55:
              *v20 = 0LL;
              goto LABEL_56;
            }
            v25 = v24 == 0;
LABEL_53:
            if ( !v25 )
            {
              v9 = (__int64)v44;
            }
            goto LABEL_55;
          }
          if ( v24 > 0 )
          {
LABEL_46:
            v25 = (*v21 & 0x200) == 0;
            goto LABEL_53;
          }
        }
      }
LABEL_56:
      *v23 = 0LL;
      goto LABEL_57;
    }
  }
LABEL_108:
  if ( v43 )
  {
    NtfsCleanupAttributeContext(v9, v58);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
