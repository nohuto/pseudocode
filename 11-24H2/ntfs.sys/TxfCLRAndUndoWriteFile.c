/*
 * XREFs of TxfCLRAndUndoWriteFile
 * Callers:
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     memmove
 *     NtfsAcquireScbPagingResourceExclusive
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsCreateInternalAttributeStream
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAlreadyWroteClr
 *     TxfOpenFileCheckId
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfRebuildWriteFileIsolationDuringRecovery
 *     TxfTransWriteLogArray
 */

void TxfCLRAndUndoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4, ...)
{
  __int64 v6; // rdi
  ULONG v7; // r14d
  __int64 v8; // rsi
  int v9; // ebx
  __int64 *v10; // r12
  unsigned int i; // ecx
  __int64 v12; // rdx
  unsigned int v13; // r14d
  LARGE_INTEGER v14; // rdx
  unsigned int v15; // edx
  unsigned int *v16; // r12
  char v17; // al
  unsigned int v18; // r9d
  unsigned int j; // r8d
  signed __int64 v20; // r8
  signed __int64 v21; // r9
  signed __int64 v22; // rdx
  __int64 v23; // r12
  __int64 v24; // r14
  int v25; // esi
  __int64 *v26; // r9
  _QWORD *v27; // rdx
  __int64 v28; // r8
  char v29; // r14
  _DWORD *PoolWithTag; // rax
  _DWORD *v31; // r15
  unsigned int v32; // ecx
  unsigned int v33; // edx
  ULONG v34; // r12d
  ULONG v35; // ebx
  BOOLEAN v36; // al
  _ERESOURCE *v37; // rcx
  ULONGLONG v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // rax
  _QWORD *v42; // rcx
  _QWORD *v43; // rbx
  _QWORD *v44; // rax
  _QWORD *v45; // rdx
  _QWORD *v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // rdx
  _QWORD *v49; // rax
  _QWORD *v50; // rcx
  _QWORD *v51; // rdx
  char v52; // [rsp+50h] [rbp-F8h]
  BOOLEAN v53; // [rsp+52h] [rbp-F6h]
  char v54; // [rsp+53h] [rbp-F5h]
  unsigned __int32 Status; // [rsp+54h] [rbp-F4h]
  int v56; // [rsp+64h] [rbp-E4h]
  PVOID v57; // [rsp+70h] [rbp-D8h] BYREF
  unsigned int v58; // [rsp+78h] [rbp-D0h]
  int v59; // [rsp+7Ch] [rbp-CCh]
  int v60; // [rsp+80h] [rbp-C8h]
  _QWORD *v61; // [rsp+88h] [rbp-C0h]
  __int64 *v62; // [rsp+90h] [rbp-B8h]
  int v63; // [rsp+98h] [rbp-B0h]
  PVOID Src; // [rsp+A0h] [rbp-A8h] BYREF
  LARGE_INTEGER v65; // [rsp+A8h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-98h] BYREF
  PVOID v67; // [rsp+B8h] [rbp-90h] BYREF
  unsigned int *v68; // [rsp+C0h] [rbp-88h]
  __int64 v69; // [rsp+C8h] [rbp-80h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-78h] BYREF
  _DWORD *v71; // [rsp+D8h] [rbp-70h]
  _QWORD v72[2]; // [rsp+E0h] [rbp-68h] BYREF
  CLFS_WRITE_ENTRY v73; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v74; // [rsp+100h] [rbp-48h]
  unsigned int v75; // [rsp+108h] [rbp-40h]
  __int64 v79; // [rsp+170h] [rbp+28h] BYREF
  va_list va1; // [rsp+178h] [rbp+30h] BYREF
  va_list va; // [rsp+170h] [rbp+28h]

  va_start(va1, a4);
  va_start(va, a4);
  v79 = va_arg(va1, _QWORD);
  v72[0] = 0LL;
  v69 = 0LL;
  v57 = 0LL;
  Src = 0LL;
  v52 = 0;
  Bcb = 0LL;
  v56 = 0;
  v53 = 0;
  v6 = 0LL;
  v68 = (unsigned int *)(a3 + 128);
  v67 = 0LL;
  v61 = *(_QWORD **)(a2 + 208);
  v72[1] = v61;
  v62 = v61 + 35;
  v7 = *(_DWORD *)(a3 + 152) << 12;
  v8 = *(unsigned int *)(a3 + 160);
  v59 = *(_DWORD *)(a3 + 160);
  v65.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  FileOffset.QuadPart = *(_QWORD *)(a3 + 136) << 12;
  LOBYTE(v79) = 0;
  v54 = 0;
  v71 = 0LL;
  v9 = TxfOpenFileCheckId(
         (_LIST_ENTRY *)a1,
         (PRTL_AVL_TABLE *)a2,
         a3,
         (unsigned __int64 *)(a3 + 80),
         (unsigned __int16 *)(a3 + 96),
         2,
         0,
         (__int64 *)va,
         v72,
         &v69);
  Status = v9;
  if ( v9 >= 0 && !(_BYTE)v79 )
  {
    v6 = *(_QWORD *)(v69 + 24);
    if ( (*(_BYTE *)a3 & 0x40) == 0 || !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v6 + 184) + 256LL)) )
    {
      v56 = NtfsAcquireScbPagingResourceExclusive(a1, v6, 1u);
      if ( (*(_BYTE *)(a1 + 428) & 0x40) != 0 && (*(_BYTE *)(a2 + 16) & 8) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v6 + 528) + 24LL) |= 0x400u;
      }
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
      {
        TxfRebuildTxfStructuresForRecovery(a1, v6, a2, 0LL);
      }
      if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
      {
        v54 = 1;
        v9 = TxfRebuildWriteFileIsolationDuringRecovery((_QWORD *)a1, a2, v6, v68);
        Status = v9;
LABEL_71:
        v24 = 0x800000041LL;
        v23 = 0x408000001LL;
        v25 = 2097219;
        goto LABEL_72;
      }
      v10 = v62;
      v53 = NtfsAcquireScbPagingResourceShared(a1, *v62);
      v58 = 0;
      for ( i = 0; ; ++i )
      {
        v58 = i;
        if ( i >= 2 )
        {
          break;
        }
        v12 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v12 || v12 == *(_QWORD *)(*v62 + 184) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*v62 + 184);
          break;
        }
      }
      v52 = 1;
      if ( FileOffset.QuadPart + v7 > *(_QWORD *)(*v10 + 40) )
      {
        v52 = 0;
        goto LABEL_71;
      }
      CcMapData(*(PFILE_OBJECT *)(*v10 + 280), &FileOffset, v7, 0x41u, &Bcb, &Src);
      v13 = v8;
      v60 = v8;
      v14 = *(LARGE_INTEGER *)(v6 + 32);
      if ( (unsigned __int64)(v65.QuadPart + v8) > v14.QuadPart )
      {
        if ( v65.QuadPart < v14.QuadPart )
        {
          LODWORD(v8) = *(_DWORD *)(v6 + 32) - v65.LowPart;
          v59 = v8;
          v13 = v8;
          v60 = v8;
        }
        else
        {
          v52 = 0;
          LODWORD(v8) = 0;
          v59 = 0;
          v13 = 0;
          v60 = 0;
        }
      }
      v15 = 0;
      v16 = v68;
      while ( v15 < v13 )
      {
        v17 = v52;
        if ( (unsigned __int8)*((_WORD *)Src + ((unsigned __int64)v15 >> 1)) != *((_WORD *)v68 + 14) )
        {
          v17 = 0;
        }
        v52 = v17;
        v15 += 512;
      }
      if ( !v52 )
      {
        goto LABEL_71;
      }
      NtfsCreateInternalAttributeStream(a1, v6, 0, 0, 0LL, 0LL);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v6 + 280), &v65, v8, 0, 0x43u, &v67, &v57);
      memmove(v57, Src, v13);
      v18 = 0;
      v63 = 0;
      for ( j = 0; j < v13; j += 512 )
      {
        if ( v13 - j <= 1 )
        {
          *((_BYTE *)v57 + j) = *((_BYTE *)v16 + 2 * v18 + 36);
        }
        else
        {
          *((_WORD *)v57 + ((unsigned __int64)j >> 1)) = *((_WORD *)v16 + v18 + 18);
        }
        v63 = ++v18;
      }
      v68 = (unsigned int *)(((unsigned int)v8 + v65.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL);
      v20 = *(_QWORD *)(v6 + 32);
      if ( (__int64)v68 <= v20 )
      {
        v20 = ((unsigned int)v8 + v65.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      }
      if ( *(_QWORD *)(v6 + 40) >= v20 )
      {
        goto LABEL_71;
      }
      *(_DWORD *)(*(_QWORD *)(v6 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v6 + 528) + 24LL);
      *(_DWORD *)(v6 + 200) = *(_DWORD *)(v6 + 200);
      if ( (*(_DWORD *)(v6 + 200) & 0x20000) != 0 )
      {
        v21 = *(_QWORD *)(v6 + 464);
        if ( v21 < v20 )
        {
LABEL_46:
          *(_QWORD *)(v6 + 464) = v20;
          goto LABEL_47;
        }
        if ( *(_QWORD *)(v6 + 40) > v20 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v6 + 288) + 16LL) )
          {
            if ( v20 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(v6 + 464) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v22 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v22 < v21 )
              {
                *(_QWORD *)(v6 + 464) = v22;
              }
            }
            goto LABEL_47;
          }
          goto LABEL_46;
        }
      }
LABEL_47:
      *(_QWORD *)(v6 + 40) = v20;
      *(_QWORD *)(*(_QWORD *)(v6 + 528) + 96LL) = v20;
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
  {
    goto LABEL_70;
  }
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28985, "Status", v9);
  v23 = 0x408000001LL;
  if ( v9 == -1073741801 || (unsigned int)(v9 + 1073741697) <= 0x22 && _bittest64(&v23, v9 + 1073741697) )
  {
    ++*((_DWORD *)TxfData + 3);
    v25 = 2097219;
    v24 = 0x800000041LL;
    goto LABEL_67;
  }
  if ( v9 == -1072037845 || v9 == -1073741202 || v9 == -1073741435 || v9 == -1073741496 )
  {
    v24 = 0x800000041LL;
  }
  else
  {
    v24 = 0x800000041LL;
    if ( (unsigned int)(v9 + 1073741667) > 0x23 || !_bittest64(&v24, v9 + 1073741667) )
    {
      v25 = 2097219;
      if ( ((unsigned int)(v9 + 1073741811) > 0x15 || !_bittest(&v25, v9 + 1073741811))
        && v9 != -2147483626
        && v9 != -1072037841 )
      {
        goto LABEL_67;
      }
      goto LABEL_65;
    }
  }
  v25 = 2097219;
LABEL_65:
  ++*((_DWORD *)TxfData + 4);
LABEL_67:
  v9 = -1073741566;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31713Au);
  }
  Status = -1073741566;
  v6 = 0LL;
LABEL_72:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( v67 )
  {
    CcUnpinData(v67);
  }
  if ( v56 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 16));
  }
  if ( v53 )
  {
    v26 = v62;
    if ( a1 )
    {
      v27 = (_QWORD *)(a1 + 40);
      v28 = 2LL;
      do
      {
        if ( *v27 == *(_QWORD *)(*v26 + 184) )
        {
          *v27 = 0LL;
        }
        ++v27;
        --v28;
      }
      while ( v28 );
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v26 + 16));
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    if ( v9 < 0 || !v54 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 29605, "Status", v9);
      if ( v9 == -1073741801 || (unsigned int)(v9 + 1073741697) <= 0x22 && _bittest64(&v23, v9 + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v9 == -1072037845
             || v9 == -1073741202
             || v9 == -1073741435
             || v9 == -1073741496
             || (unsigned int)(v9 + 1073741667) <= 0x23 && _bittest64(&v24, v9 + 1073741667)
             || (unsigned int)(v9 + 1073741811) <= 0x15 && _bittest(&v25, v9 + 1073741811)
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
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x3173A7u);
      }
      ExRaiseStatus(Status);
    }
  }
  else if ( (*(_BYTE *)a3 & 2) == 0 || TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, *(_DWORD *)(a3 + 4), 0) )
  {
    if ( v52 )
    {
      v46 = v61;
      KeWaitForSingleObject((PVOID)(v61[3] + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 120LL) = (CLFS_LSN)a4->Internal;
        v47 = *(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 104LL;
        v48 = *(_QWORD *)v47;
        v49 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v47 + 8LL) != v47
          || *v49 != v47
          || (*v49 = v48,
              *(_QWORD *)(v48 + 8) = v49,
              v50 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 104LL),
              v51 = (_QWORD *)v46[80],
              (_QWORD *)*v51 != v46 + 79) )
        {
          __fastfail(3u);
        }
        *v50 = v46 + 79;
        v50[1] = v51;
        *v51 = v50;
        v46[80] = v50;
      }
      KeReleaseMutex((PRKMUTEX)(v46[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL));
    }
  }
  else
  {
    v29 = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB4uLL, '1fxT');
    v31 = PoolWithTag;
    v71 = PoolWithTag;
    v32 = *(_DWORD *)(a3 + 64);
    if ( v32 > 0xB4 )
    {
      v32 = 180;
    }
    memmove(PoolWithTag, (const void *)a3, v32);
    v73.Buffer = v31;
    v73.ByteLength = 180;
    v33 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96) + 8 * *(_DWORD *)(a3 + 152)) + 164;
    v34 = 1;
    if ( v33 > 0xB4 )
    {
      v74 = a3 + 180;
      v75 = v33 - 180;
      v34 = 2;
    }
    v31[28] = 0;
    *(_WORD *)v31 = 65;
    v35 = ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4;
    if ( v6 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL), 1u);
      v36 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 120LL));
      v37 = *(_ERESOURCE **)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL);
      if ( v36 )
      {
        ExReleaseResourceLite(v37);
        KeWaitForSingleObject((PVOID)(v61[3] + 856LL), Executive, 0, 0, 0LL);
        v29 = 1;
      }
      else
      {
        ExReleaseResourceLite(v37);
      }
    }
    v38 = TxfTransWriteLogArray(a2, &v73, v34, v35, a1, 0, 0, 0, 0LL);
    if ( v29 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 120LL)) )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 120LL) = v38;
        v39 = *(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 104LL;
        v40 = *(_QWORD *)v39;
        v41 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v39 + 8LL) != v39
          || *v41 != v39
          || (*v41 = v40,
              *(_QWORD *)(v40 + 8) = v41,
              v42 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 104LL),
              v43 = v61,
              v44 = v61 + 79,
              v45 = (_QWORD *)v61[80],
              (_QWORD *)*v45 != v61 + 79) )
        {
          __fastfail(3u);
        }
        *v42 = v44;
        v42[1] = v45;
        *v45 = v42;
        v44[1] = v42;
      }
      else
      {
        v43 = v61;
      }
      KeReleaseMutex((PRKMUTEX)(v43[3] + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL) + 136LL));
    }
    ExFreePoolWithTag(v31, 0);
  }
}
