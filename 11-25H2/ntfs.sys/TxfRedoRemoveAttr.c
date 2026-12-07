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
  __int64 v8; // rcx
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  unsigned int i; // eax
  __int64 v13; // rdx
  int v14; // ecx
  char v15; // si
  int v16; // r12d
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  __int16 *Scb; // rax
  __int64 *v21; // r8
  _DWORD *v22; // rbx
  int v23; // eax
  __int64 *v24; // rdi
  __int64 v25; // r11
  bool v26; // zf
  __int64 v27; // r10
  bool v28; // zf
  __int64 v29; // r8
  __int64 v30; // r9
  char v31; // r15
  int v32; // eax
  __int16 *v33; // rax
  int *v34; // r8
  int v35; // eax
  __int64 *v36; // r11
  int v37; // r8d
  __int64 v38; // r9
  bool v39; // zf
  int v40; // r8d
  __int64 v41; // r9
  int v42; // [rsp+20h] [rbp-158h]
  int v43; // [rsp+20h] [rbp-158h]
  char v44; // [rsp+70h] [rbp-108h]
  __int16 *v45; // [rsp+78h] [rbp-100h]
  unsigned int v46; // [rsp+80h] [rbp-F8h]
  PVOID Bcb; // [rsp+88h] [rbp-F0h] BYREF
  unsigned int v48; // [rsp+90h] [rbp-E8h]
  int v49; // [rsp+94h] [rbp-E4h] BYREF
  __int64 v50; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-D0h] BYREF
  int *v53; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-B8h] BYREF
  UNICODE_STRING v56; // [rsp+C8h] [rbp-B0h] BYREF
  int v57; // [rsp+D8h] [rbp-A0h]
  __int64 v58; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v59[12]; // [rsp+F0h] [rbp-88h] BYREF

  v58 = 0LL;
  v51 = 0LL;
  v56 = 0LL;
  memset(v59, 0, 0x58uLL);
  v54 = 0LL;
  v50 = 0LL;
  v52 = 0LL;
  v55 = 0LL;
  v44 = 0;
  v53 = 0LL;
  v49 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
  {
    TxfRaiseBoundsCheckFailure(v8);
  }
  v56.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v56.Length = v56.MaximumLength;
  if ( v56.MaximumLength )
  {
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  }
  else
  {
    v9 = 0LL;
  }
  v56.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (unsigned __int64 *)(a3 + 80),
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v58,
              &v51) < 0 )
  {
    goto LABEL_108;
  }
  NtfsDecodeFileObject((__int64)a1, v51, &v54, &v50, &v52, &v55, 0);
  v11 = v50;
  if ( *(_QWORD *)(v50 + 112) && NtfsAcquirePagingResourceExclusive((__int64)a1, v50, 1u) )
  {
    v48 = 0;
    for ( i = 0; ; ++i )
    {
      v48 = i;
      if ( i >= 2 )
      {
        break;
      }
      v13 = *((_QWORD *)&a1[2].Blink + i);
      if ( !v13 || v13 == v11 )
      {
        *((_QWORD *)&a1[2].Blink + i) = v11;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, v11, 0LL, 0);
  v14 = *(_DWORD *)(v52 + 512);
  if ( (v14 & 0x10000) != 0 )
  {
    v46 = -1073741202;
    goto LABEL_19;
  }
  if ( (v14 & 0x1000000) != 0 )
  {
    v46 = -1073741816;
LABEL_19:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, v46, 0x315407u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v46, 0LL, v50, 3232775LL);
  }
  if ( ClfsLsnLess(a4, (const CLFS_LSN *)(v11 + 240)) )
  {
    goto LABEL_108;
  }
  v10 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) == 128 )
  {
    memset(v59, 0, 0x58uLL);
    v44 = 1;
    v31 = NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 128LL, &v56, 0LL, 1u, 0LL, 0, (__int64)v59);
    if ( v31 )
    {
      NtfsDeleteAttributeRecord((__int64)a1, v11, 7, (__int64)v59);
    }
    if ( !a4 || (v32 = 1, (*(_DWORD *)(v11 + 4) & 0x100000) != 0) )
    {
      v32 = 0;
    }
    TxfUpdateTxfDataAttributeMembers(a1, v11, v29, v30, v43, 0, v32, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    if ( !v31 )
    {
      goto LABEL_108;
    }
    v33 = NtfsCreateScb((__int64)a1, v11, *(_DWORD *)(a3 + 100), &v56, 1, 0LL, 0LL);
    v10 = (__int64)v33;
    v45 = v33;
    if ( !v33 )
    {
      goto LABEL_108;
    }
    *((_QWORD *)v33 + 58) = 0LL;
    *((_QWORD *)v33 + 3) = 0LL;
    v34 = (int *)(v33 + 100);
    v35 = *((_DWORD *)v33 + 50);
    if ( (v35 & 0x20000) == 0
      || *(__int64 *)(v10 + 32) >= 0
      || (v36 = (__int64 *)(v10 + 40), *(__int64 *)(v10 + 40) >= 0) )
    {
LABEL_93:
      *(_QWORD *)(v10 + 32) = 0LL;
      if ( (*(_DWORD *)(v10 + 200) & 0x200) != 0 )
      {
        v10 = (__int64)v45;
      }
      v40 = *(_DWORD *)(v10 + 200);
      if ( (v40 & 0x20000) == 0 )
      {
        goto LABEL_107;
      }
      v41 = *(_QWORD *)(v10 + 464);
      if ( v41 >= 0 )
      {
        if ( *(__int64 *)(v10 + 40) <= 0 )
        {
          goto LABEL_107;
        }
        if ( !*(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) )
        {
          if ( (v40 & 0x200) == 0 )
          {
            goto LABEL_106;
          }
          v28 = v41 == 0;
LABEL_104:
          if ( !v28 )
          {
            v10 = (__int64)v45;
          }
          goto LABEL_106;
        }
        if ( v41 <= 0 )
        {
          goto LABEL_107;
        }
      }
      v28 = (*(_DWORD *)(v10 + 200) & 0x200) == 0;
      goto LABEL_104;
    }
    if ( (v35 & 0x200) != 0 )
    {
      v10 = (__int64)v45;
    }
    v37 = *v34;
    if ( (v37 & 0x20000) != 0 )
    {
      v38 = *(_QWORD *)(v10 + 464);
      if ( v38 < 0 )
      {
        goto LABEL_82;
      }
      if ( *v36 > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) )
        {
          if ( (v37 & 0x200) == 0 )
          {
LABEL_91:
            *(_QWORD *)(v10 + 464) = 0LL;
            goto LABEL_92;
          }
          v39 = v38 == 0;
LABEL_89:
          if ( !v39 )
          {
            v10 = (__int64)v45;
          }
          goto LABEL_91;
        }
        if ( v38 > 0 )
        {
LABEL_82:
          v39 = (v37 & 0x200) == 0;
          goto LABEL_89;
        }
      }
    }
LABEL_92:
    *v36 = 0LL;
    goto LABEL_93;
  }
  if ( *(_DWORD *)(a3 + 100) != 192 )
  {
    goto LABEL_108;
  }
  memset(v59, 0, 0x58uLL);
  v44 = 1;
  v15 = NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
  if ( v15 )
  {
    NtfsMapAttributeValue(a1, v11, (PVOID *)&v53, &v49, &Bcb, (LARGE_INTEGER)v59);
    v16 = *v53;
    v57 = *v53;
    if ( v59[2] )
    {
      if ( !Bcb )
      {
LABEL_31:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v54 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, v11, v16, 1, (__int64)v59);
        goto LABEL_32;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v59[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_31;
  }
LABEL_32:
  if ( !ClfsLsnEqual(a4, (const CLFS_LSN *)(v11 + 240)) )
  {
    if ( !a4 || (v19 = 1, (*(_DWORD *)(v11 + 4) & 0x100000) != 0) )
    {
      v19 = 0;
    }
    TxfUpdateTxfDataAttributeMembers(a1, v11, v17, v18, v42, 0, v19, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v15 )
  {
    NtfsUpdateFileTimestampsForChange(v11, v55, ~(*(_DWORD *)(v11 + 176) >> 6) & 0x400000);
    Scb = NtfsCreateScb((__int64)a1, v11, 192, &NtfsEmptyString, 1, 0LL, 0LL);
    v10 = (__int64)Scb;
    v45 = Scb;
    if ( Scb )
    {
      v21 = (__int64 *)(Scb + 232);
      *((_QWORD *)Scb + 58) = 0LL;
      *((_QWORD *)Scb + 3) = 0LL;
      v22 = Scb + 100;
      v23 = *((_DWORD *)Scb + 50);
      if ( (v23 & 0x20000) == 0
        || *(__int64 *)(v10 + 32) >= 0
        || (v24 = (__int64 *)(v10 + 40), *(__int64 *)(v10 + 40) >= 0) )
      {
LABEL_57:
        *(_QWORD *)(v10 + 32) = 0LL;
        if ( (*v22 & 0x200) != 0 )
        {
          v10 = (__int64)v45;
        }
        if ( (*v22 & 0x20000) == 0 )
        {
          goto LABEL_107;
        }
        v27 = *v21;
        if ( *v21 < 0 )
        {
          goto LABEL_61;
        }
        if ( *(__int64 *)(v10 + 40) <= 0 )
        {
LABEL_107:
          *(_QWORD *)(v10 + 40) = 0LL;
          *(_DWORD *)(v10 + 256) = 0;
          *(_DWORD *)(v10 + 512) |= 0x40u;
          goto LABEL_108;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) )
        {
          if ( v27 > 0 )
          {
LABEL_61:
            v28 = (*v22 & 0x200) == 0;
            goto LABEL_104;
          }
          goto LABEL_107;
        }
        if ( (*v22 & 0x200) != 0 )
        {
          v28 = v27 == 0;
          goto LABEL_104;
        }
LABEL_106:
        *(_QWORD *)(v10 + 464) = 0LL;
        goto LABEL_107;
      }
      if ( (v23 & 0x200) != 0 )
      {
        v10 = (__int64)v45;
      }
      if ( (*v22 & 0x20000) != 0 )
      {
        v25 = *v21;
        if ( *v21 < 0 )
        {
          goto LABEL_46;
        }
        if ( *v24 > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) )
          {
            if ( (*v22 & 0x200) == 0 )
            {
LABEL_55:
              *v21 = 0LL;
              goto LABEL_56;
            }
            v26 = v25 == 0;
LABEL_53:
            if ( !v26 )
            {
              v10 = (__int64)v45;
            }
            goto LABEL_55;
          }
          if ( v25 > 0 )
          {
LABEL_46:
            v26 = (*v22 & 0x200) == 0;
            goto LABEL_53;
          }
        }
      }
LABEL_56:
      *v24 = 0LL;
      goto LABEL_57;
    }
  }
LABEL_108:
  if ( v44 )
  {
    NtfsCleanupAttributeContext(v10, v59);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
