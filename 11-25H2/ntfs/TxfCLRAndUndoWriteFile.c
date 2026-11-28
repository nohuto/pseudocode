/*
 * XREFs of TxfCLRAndUndoWriteFile @ 0x140112CC8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x140263E44 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x14003C288 (TxfAlreadyWroteClr.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BBF74 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x140116FF8 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     TxfTransWriteLogArray @ 0x1401D8CFC (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x140290DA8 (NtfsAcquireScbPagingResourceExclusive.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4C38 (TxfRebuildTxfStructuresForRecovery.c)
 */

void TxfCLRAndUndoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  __int64 v6; // rdi
  ULONG v7; // r14d
  __int64 v8; // rsi
  int v9; // ebx
  __int64 v10; // r8
  __int64 *v11; // r12
  unsigned int i; // ecx
  __int64 v13; // rdx
  unsigned int v14; // r14d
  LARGE_INTEGER v15; // rdx
  unsigned int v16; // edx
  signed __int64 v17; // r12
  char v18; // al
  unsigned int v19; // r9d
  unsigned int j; // r8d
  signed __int64 v21; // r8
  signed __int64 v22; // r9
  signed __int64 v23; // rdx
  __int64 v24; // r12
  __int64 v25; // r14
  int v26; // esi
  __int64 *v27; // r9
  _QWORD *v28; // rdx
  __int64 v29; // r8
  char v30; // r14
  _DWORD *PoolWithTag; // rax
  _DWORD *v32; // r15
  unsigned int v33; // ecx
  unsigned int v34; // edx
  int v35; // r12d
  int v36; // ebx
  BOOLEAN v37; // al
  struct _ERESOURCE *v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rdx
  _QWORD *v42; // rax
  _QWORD *v43; // rcx
  _QWORD *v44; // rbx
  _QWORD *v45; // rax
  _QWORD *v46; // rdx
  _QWORD *v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rdx
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  _QWORD *v52; // rdx
  char v53; // [rsp+50h] [rbp-F8h]
  BOOLEAN v54; // [rsp+52h] [rbp-F6h]
  char v55; // [rsp+53h] [rbp-F5h]
  unsigned __int32 Status; // [rsp+54h] [rbp-F4h]
  int v57; // [rsp+64h] [rbp-E4h]
  PVOID v58; // [rsp+70h] [rbp-D8h] BYREF
  unsigned int v59; // [rsp+78h] [rbp-D0h]
  int v60; // [rsp+7Ch] [rbp-CCh]
  int v61; // [rsp+80h] [rbp-C8h]
  _QWORD *v62; // [rsp+88h] [rbp-C0h]
  __int64 *v63; // [rsp+90h] [rbp-B8h]
  int v64; // [rsp+98h] [rbp-B0h]
  PVOID Src; // [rsp+A0h] [rbp-A8h] BYREF
  LARGE_INTEGER v66; // [rsp+A8h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-98h] BYREF
  PVOID v68; // [rsp+B8h] [rbp-90h] BYREF
  signed __int64 v69; // [rsp+C0h] [rbp-88h]
  __int64 v70; // [rsp+C8h] [rbp-80h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-78h] BYREF
  PVOID v72; // [rsp+D8h] [rbp-70h]
  _QWORD v73[2]; // [rsp+E0h] [rbp-68h] BYREF
  _DWORD *v74; // [rsp+F0h] [rbp-58h] BYREF
  int v75; // [rsp+F8h] [rbp-50h]
  __int64 v76; // [rsp+100h] [rbp-48h]
  unsigned int v77; // [rsp+108h] [rbp-40h]
  __int64 v81; // [rsp+170h] [rbp+28h] BYREF
  va_list va; // [rsp+170h] [rbp+28h]
  va_list va1; // [rsp+178h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v81 = va_arg(va1, _QWORD);
  v73[0] = 0LL;
  v70 = 0LL;
  v58 = 0LL;
  Src = 0LL;
  v53 = 0;
  Bcb = 0LL;
  v57 = 0;
  v54 = 0;
  v6 = 0LL;
  v69 = a3 + 128;
  v68 = 0LL;
  v62 = *(_QWORD **)(a2 + 208);
  v73[1] = v62;
  v63 = v62 + 35;
  v7 = *(_DWORD *)(a3 + 152) << 12;
  v8 = *(unsigned int *)(a3 + 160);
  v60 = *(_DWORD *)(a3 + 160);
  v66.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v81) = 0;
  v55 = 0;
  v72 = 0LL;
  v9 = TxfOpenFileCheckId(a1, a2, a3, (int)a3 + 80, a3 + 96, 2, 0, (__int64)va, (__int64)v73, (__int64)&v70);
  Status = v9;
  if ( v9 >= 0 && !(_BYTE)v81 )
  {
    v6 = *(_QWORD *)(v70 + 24);
    if ( (*(_BYTE *)a3 & 0x40) == 0 || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v6 + 184) + 256LL)) )
    {
      LOBYTE(v10) = 1;
      v57 = (unsigned __int8)NtfsAcquireScbPagingResourceExclusive(a1, v6, v10);
      if ( (*(_BYTE *)(a1 + 428) & 0x40) != 0 && (*(_BYTE *)(a2 + 16) & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v6 + 528) + 24LL) |= 0x400u;
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
        TxfRebuildTxfStructuresForRecovery(a1, v6, a2, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
      {
        v55 = 1;
        v9 = TxfRebuildWriteFileIsolationDuringRecovery(a1, a2, v6, v69);
        Status = v9;
LABEL_71:
        v25 = 0x800000041LL;
        v24 = 0x408000001LL;
        v26 = 2097219;
        goto LABEL_72;
      }
      v11 = v63;
      v54 = NtfsAcquireScbPagingResourceShared(a1, *v63);
      v59 = 0;
      for ( i = 0; ; ++i )
      {
        v59 = i;
        if ( i >= 2 )
          break;
        v13 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v13 || v13 == *(_QWORD *)(*v63 + 184) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*v63 + 184);
          break;
        }
      }
      v53 = 1;
      if ( FileOffset.QuadPart + v7 > *(_QWORD *)(*v11 + 40) )
      {
        v53 = 0;
        goto LABEL_71;
      }
      CcMapData(*(PFILE_OBJECT *)(*v11 + 280), &FileOffset, v7, 0x41u, &Bcb, &Src);
      v14 = v8;
      v61 = v8;
      v15 = *(LARGE_INTEGER *)(v6 + 32);
      if ( (unsigned __int64)(v66.QuadPart + v8) > v15.QuadPart )
      {
        if ( v66.QuadPart < v15.QuadPart )
        {
          LODWORD(v8) = *(_DWORD *)(v6 + 32) - v66.LowPart;
          v60 = v8;
          v14 = v8;
          v61 = v8;
        }
        else
        {
          v53 = 0;
          LODWORD(v8) = 0;
          v60 = 0;
          v14 = 0;
          v61 = 0;
        }
      }
      v16 = 0;
      v17 = v69;
      while ( v16 < v14 )
      {
        v18 = v53;
        if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)v16 >> 1)) != *(_WORD *)(v69 + 28) )
          v18 = 0;
        v53 = v18;
        v16 += 512;
      }
      if ( !v53 )
        goto LABEL_71;
      NtfsCreateInternalAttributeStream(a1, v6, 0, 0, 0LL, 0LL);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v6 + 280), &v66, v8, 0, 0x43u, &v68, &v58);
      memmove(v58, Src, v14);
      v19 = 0;
      v64 = 0;
      for ( j = 0; j < v14; j += 512 )
      {
        if ( v14 - j <= 1 )
          *((_BYTE *)v58 + j) = *(_BYTE *)(v17 + 2LL * v19 + 36);
        else
          *((_WORD *)v58 + ((unsigned __int64)j >> 1)) = *(_WORD *)(v17 + 2LL * v19 + 36);
        v64 = ++v19;
      }
      v69 = ((unsigned int)v8 + v66.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v21 = *(_QWORD *)(v6 + 32);
      if ( v69 <= v21 )
        v21 = ((unsigned int)v8 + v66.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( *(_QWORD *)(v6 + 40) >= v21 )
        goto LABEL_71;
      *(_DWORD *)(*(_QWORD *)(v6 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v6 + 528) + 24LL);
      *(_DWORD *)(v6 + 200) = *(_DWORD *)(v6 + 200);
      if ( (*(_DWORD *)(v6 + 200) & 0x20000) != 0 )
      {
        v22 = *(_QWORD *)(v6 + 464);
        if ( v22 < v21 )
        {
LABEL_46:
          *(_QWORD *)(v6 + 464) = v21;
          goto LABEL_47;
        }
        if ( *(_QWORD *)(v6 + 40) > v21 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v6 + 288) + 16LL) )
          {
            if ( v21 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(v6 + 464) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v23 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v23 < v22 )
                *(_QWORD *)(v6 + 464) = v23;
            }
            goto LABEL_47;
          }
          goto LABEL_46;
        }
      }
LABEL_47:
      *(_QWORD *)(v6 + 40) = v21;
      *(_QWORD *)(*(_QWORD *)(v6 + 528) + 96LL) = v21;
      *(_QWORD *)(*(_QWORD *)(v6 + 528) + 104LL) = *(_QWORD *)(v6 + 32);
      *(_DWORD *)(*(_QWORD *)(v6 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v6 + 528) + 24LL);
      goto LABEL_71;
    }
LABEL_70:
    v9 = 0;
    Status = 0;
    goto LABEL_71;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    goto LABEL_70;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28985, "Status", v9);
  v24 = 0x408000001LL;
  if ( v9 == -1073741801 || (unsigned int)(v9 + 1073741697) <= 0x22 && _bittest64(&v24, v9 + 1073741697) )
  {
    ++*((_DWORD *)TxfData + 3);
    v26 = 2097219;
    v25 = 0x800000041LL;
    goto LABEL_67;
  }
  if ( v9 == -1072037845 || v9 == -1073741202 || v9 == -1073741435 || v9 == -1073741496 )
  {
    v25 = 0x800000041LL;
  }
  else
  {
    v25 = 0x800000041LL;
    if ( (unsigned int)(v9 + 1073741667) > 0x23 || !_bittest64(&v25, v9 + 1073741667) )
    {
      v26 = 2097219;
      if ( ((unsigned int)(v9 + 1073741811) > 0x15 || !_bittest(&v26, v9 + 1073741811))
        && v9 != -2147483626
        && v9 != -1072037841 )
      {
        goto LABEL_67;
      }
      goto LABEL_65;
    }
  }
  v26 = 2097219;
LABEL_65:
  ++*((_DWORD *)TxfData + 4);
LABEL_67:
  v9 = -1073741566;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31713Au);
  Status = -1073741566;
  v6 = 0LL;
LABEL_72:
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v68 )
    CcUnpinData(v68);
  if ( v57 )
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 16));
  if ( v54 )
  {
    v27 = v63;
    if ( a1 )
    {
      v28 = (_QWORD *)(a1 + 40);
      v29 = 2LL;
      do
      {
        if ( *v28 == *(_QWORD *)(*v27 + 184) )
          *v28 = 0LL;
        ++v28;
        --v29;
      }
      while ( v29 );
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v27 + 16));
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    if ( v9 < 0 || !v55 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29605, "Status", v9);
      if ( v9 == -1073741801 || (unsigned int)(v9 + 1073741697) <= 0x22 && _bittest64(&v24, v9 + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v9 == -1072037845
             || v9 == -1073741202
             || v9 == -1073741435
             || v9 == -1073741496
             || (unsigned int)(v9 + 1073741667) <= 0x23 && _bittest64(&v25, v9 + 1073741667)
             || (unsigned int)(v9 + 1073741811) <= 0x15 && _bittest(&v26, v9 + 1073741811)
             || v9 == -2147483626
             || v9 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags
        && Status != 294
        && Status
        && Status - 298 > 1
        && Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && Status != -1073741807
        && Status + 2147483643 > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, Status, 0x3173A7u);
      }
      ExRaiseStatus(Status);
    }
  }
  else if ( (*(_BYTE *)a3 & 2) == 0 || TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, *(_DWORD *)(a3 + 4), 0) )
  {
    if ( v53 )
    {
      v47 = v62;
      KeWaitForSingleObject((PVOID)(v62[3] + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 120LL) = *a4;
        v48 = *(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 104LL;
        v49 = *(_QWORD *)v48;
        v50 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v48 + 8LL) != v48
          || *v50 != v48
          || (*v50 = v49,
              *(_QWORD *)(v49 + 8) = v50,
              v51 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 104LL),
              v52 = (_QWORD *)v47[80],
              (_QWORD *)*v52 != v47 + 79) )
        {
          __fastfail(3u);
        }
        *v51 = v47 + 79;
        v51[1] = v52;
        *v52 = v51;
        v47[80] = v51;
      }
      KeReleaseMutex((PRKMUTEX)(v47[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL));
    }
  }
  else
  {
    v30 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB4uLL, 0x31667854u);
    v32 = PoolWithTag;
    v72 = PoolWithTag;
    v33 = *(_DWORD *)(a3 + 64);
    if ( v33 > 0xB4 )
      v33 = 180;
    memmove(PoolWithTag, (const void *)a3, v33);
    v74 = v32;
    v75 = 180;
    v34 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96) + 8 * *(_DWORD *)(a3 + 152)) + 164;
    v35 = 1;
    if ( v34 > 0xB4 )
    {
      v76 = a3 + 180;
      v77 = v34 - 180;
      v35 = 2;
    }
    v32[28] = 0;
    *(_WORD *)v32 = 65;
    v36 = ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4;
    if ( v6 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL), 1u);
      v37 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 120LL));
      v38 = *(struct _ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL);
      if ( v37 )
      {
        ExReleaseResourceLite(v38);
        KeWaitForSingleObject((PVOID)(v62[3] + 856LL), Executive, 0, 0, 0LL);
        v30 = 1;
      }
      else
      {
        ExReleaseResourceLite(v38);
      }
    }
    v39 = TxfTransWriteLogArray(a2, (unsigned int)&v74, v35, v36, a1, 0, 0, 0, 0LL);
    if ( v30 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 120LL)) )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 120LL) = v39;
        v40 = *(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 104LL;
        v41 = *(_QWORD *)v40;
        v42 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != v40
          || *v42 != v40
          || (*v42 = v41,
              *(_QWORD *)(v41 + 8) = v42,
              v43 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 104LL),
              v44 = v62,
              v45 = v62 + 79,
              v46 = (_QWORD *)v62[80],
              (_QWORD *)*v46 != v62 + 79) )
        {
          __fastfail(3u);
        }
        *v43 = v45;
        v43[1] = v46;
        *v46 = v43;
        v45[1] = v43;
      }
      else
      {
        v44 = v62;
      }
      KeReleaseMutex((PRKMUTEX)(v44[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL));
    }
    ExFreePoolWithTag(v32, 0);
  }
}
