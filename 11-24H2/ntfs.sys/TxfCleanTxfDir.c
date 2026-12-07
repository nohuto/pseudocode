/*
 * XREFs of TxfCleanTxfDir
 * Callers:
 *     TxfFsctlRollforwardRedo
 *     TxfInitializeVolume
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIndexContext
 *     NtfsDecodeFileObject
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRemoveLinkViaFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileNameFlags
 *     TxfOpenByNameInTxfSubdir
 */

void __fastcall TxfCleanTxfDir(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  void *v4; // r12
  _QWORD *v5; // rbx
  unsigned int v6; // r14d
  int v7; // eax
  _QWORD *v8; // r14
  unsigned __int8 *v9; // r15
  unsigned __int8 *v10; // r13
  unsigned __int16 *v11; // r9
  unsigned int v12; // ecx
  unsigned __int64 v13; // r10
  unsigned int v14; // edx
  unsigned int i; // r8d
  unsigned int v16; // eax
  unsigned __int64 v17; // rax
  int v18; // ebx
  unsigned __int8 v19; // al
  _QWORD *PoolWithTag; // rdi
  PVOID v21; // rax
  _QWORD *v22; // rax
  unsigned int v23; // r9d
  int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rdi
  __int64 v27; // rbx
  NTSTATUS v28; // eax
  unsigned int v29; // ebx
  void *j; // rcx
  _QWORD *v31; // rax
  int v32; // [rsp+20h] [rbp-2D8h]
  int v33; // [rsp+28h] [rbp-2D0h]
  char v34; // [rsp+40h] [rbp-2B8h]
  char v35; // [rsp+45h] [rbp-2B3h]
  char FileInformation[2]; // [rsp+46h] [rbp-2B2h] BYREF
  _QWORD *p1; // [rsp+48h] [rbp-2B0h] BYREF
  _QWORD **p_p1; // [rsp+50h] [rbp-2A8h]
  unsigned __int8 *v39; // [rsp+58h] [rbp-2A0h] BYREF
  int v40; // [rsp+60h] [rbp-298h]
  unsigned int v41; // [rsp+64h] [rbp-294h]
  HANDLE Handle; // [rsp+68h] [rbp-290h] BYREF
  unsigned int v43; // [rsp+70h] [rbp-288h]
  unsigned int v44; // [rsp+74h] [rbp-284h]
  unsigned int v45; // [rsp+78h] [rbp-280h]
  _QWORD *v46; // [rsp+80h] [rbp-278h]
  __int64 v47; // [rsp+88h] [rbp-270h]
  __int64 v48; // [rsp+90h] [rbp-268h] BYREF
  unsigned int v49; // [rsp+98h] [rbp-260h]
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-258h] BYREF
  unsigned __int8 *v51; // [rsp+A8h] [rbp-250h]
  unsigned __int64 v52; // [rsp+B0h] [rbp-248h]
  __int64 v53; // [rsp+B8h] [rbp-240h] BYREF
  __int64 v54[2]; // [rsp+C0h] [rbp-238h] BYREF
  __int16 v55; // [rsp+D0h] [rbp-228h]
  __int16 v56; // [rsp+D2h] [rbp-226h]
  __int64 v57; // [rsp+D8h] [rbp-220h]
  __int64 v58; // [rsp+E0h] [rbp-218h]
  __int64 v59; // [rsp+E8h] [rbp-210h]
  __int64 v60; // [rsp+F0h] [rbp-208h]
  _QWORD v61[46]; // [rsp+100h] [rbp-1F8h] BYREF
  _WORD v62[40]; // [rsp+270h] [rbp-88h] BYREF

  v58 = a2;
  v54[1] = a1;
  v3 = *(_QWORD *)(a2 + 80);
  v47 = v3;
  v60 = v3;
  memset(v61, 0, sizeof(v61));
  v34 = 0;
  v35 = 0;
  v4 = 0LL;
  v46 = 0LL;
  Handle = 0LL;
  FileObject = 0LL;
  v48 = 0LL;
  v53 = 0LL;
  v54[0] = 0LL;
  *(_DWORD *)(a1 + 428) |= 0x80008u;
  FileInformation[0] = 1;
  memset(v62, 0, 0x44uLL);
  LOBYTE(v62[32]) = 1;
  v62[33] = 42;
  p_p1 = &p1;
  v5 = &p1;
  p1 = &p1;
  while ( !v35 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v3 + 184), v3, 0);
    memset(v61, 0, sizeof(v61));
    v61[12] = &v61[14];
    LOWORD(v61[41]) = 3;
    FindFirstIndexEntry(a1, v3, (__int64)v62, (__int64)v61);
    v6 = 0;
    v41 = 0;
    while ( v6 < 0x64 )
    {
      v40 = 3;
      v7 = 3;
      if ( v34 )
      {
        v7 = 7;
      }
      v40 = v7;
      if ( (int)FindNextIndexEntry2((_LIST_ENTRY *)a1, v3, (__int64)v62, (__int64)v61, v7, 0LL) < 0 )
      {
        v35 = 1;
        break;
      }
      v34 = 1;
      v9 = (unsigned __int8 *)(*(_QWORD *)(v61[38] + 24LL) + 16LL);
      v39 = v9;
      v10 = v9 + 64;
      v56 = 2 * v9[64];
      v55 = v56;
      v11 = (unsigned __int16 *)(v9 + 66);
      v57 = (__int64)(v9 + 66);
      v51 = 0LL;
      v12 = 0;
      v49 = 0;
      v43 = 0;
      v44 = 0;
      v45 = 0;
      v13 = 0LL;
      v52 = 0LL;
      if ( v56 != 32 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x270964u);
        }
        v34 = 1;
LABEL_34:
        v18 = -1073741811;
        v6 = v41;
        v4 = v46;
        v9 = v39;
        goto LABEL_27;
      }
      v51 = v9 + 66;
      v14 = 0;
LABEL_16:
      v45 = v14;
      if ( v14 < 2 )
      {
        for ( i = 0; ; ++i )
        {
          v44 = i;
          if ( i >= 8 )
          {
            if ( v14 )
            {
              v17 = v13 + v12;
            }
            else
            {
              v17 = (unsigned __int64)v12 << 32;
            }
            v52 = v17;
            ++v14;
            v13 = v17;
            goto LABEL_16;
          }
          v16 = *v11 - 48;
          v43 = v16;
          v51 = (unsigned __int8 *)++v11;
          if ( v16 > 9 )
          {
            v16 -= 7;
            v43 = v16;
          }
          if ( v16 > 0xF )
          {
            break;
          }
          v12 = v16 + 16 * v12;
          v49 = v12;
        }
        v52 = 0LL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x270994u);
        }
        v34 = 1;
        goto LABEL_34;
      }
      v18 = 0;
LABEL_27:
      v19 = v9[65];
      if ( (v19 || v18) && (v19 == 1 || v18 && v19 != 2) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, '0ftN');
        v46 = PoolWithTag;
        v21 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *v10 + 66, '0ftN');
        PoolWithTag[2] = v21;
        memmove(v21, v9, 2LL * *v10 + 66);
        *((_BYTE *)PoolWithTag + 24) = v18 == 0;
        v22 = p_p1;
        if ( *p_p1 != &p1 )
        {
          __fastfail(3u);
        }
        *PoolWithTag = &p1;
        PoolWithTag[1] = v22;
        *v22 = PoolWithTag;
        p_p1 = (_QWORD **)PoolWithTag;
        v41 = ++v6;
        v4 = 0LL;
        v46 = 0LL;
        v3 = v47;
      }
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIndexContext(a1, (__int64)v61);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v3 + 184), 0);
    v5 = p1;
    v8 = p1;
    while ( v8 != &p1 )
    {
      v59 = v8[2];
      v23 = (unsigned __int16)(2 * *(unsigned __int8 *)(v59 + 64));
      v56 = v23;
      v55 = v23;
      v57 = v59 + 66;
      v24 = TxfOpenByNameInTxfSubdir(a1, v58, (WCHAR *)(v59 + 66), v23 >> 1, v32, v33, &Handle, (PVOID *)&FileObject);
      LODWORD(v39) = v24;
      if ( v24 )
      {
        if ( v24 != -1073741766 && v24 != -1073741772 )
        {
          v25 = (unsigned int)v39;
          if ( NtfsStatusDebugFlags
            && ((((_DWORD)v39 - 294) & 0xFFFFFFFA) != 0 || (_DWORD)v39 == 295)
            && (unsigned int)v39 < 0xFFFFFFED
            && (_DWORD)v39 != -1073741608
            && (_DWORD)v39 != -1073741802
            && (_DWORD)v39 != -1073741807
            && (unsigned int)((_DWORD)v39 + 2147483643) > 1
            && (_DWORD)v39 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, (unsigned int)v39, 0x330D2Eu);
          }
          NtfsRaiseStatusInternal(a1, v25, 0LL, 0LL, 3345710LL);
        }
      }
      else
      {
        NtfsDecodeFileObject(a1, (__int64)FileObject, &v39, &v48, &v53, v54, 1);
        if ( *((_BYTE *)v8 + 24) )
        {
          v26 = v48;
          NtfsAcquireExclusiveFcb(a1, v48, v53, 0);
          v27 = *(_QWORD *)(v54[0] + 72);
          NtfsRemoveLinkViaFlags((_LIST_ENTRY *)a1, v26, v47, 2, 0LL, 0LL);
          NtfsUpdateFileNameFlags((_LIST_ENTRY *)a1, v26, v47, 0, v59, 0);
          NtfsCheckpointCurrentTransaction(a1);
          *(_BYTE *)(*(_QWORD *)(v27 + 192) + 65LL) = 0;
          NtfsReleaseFcbEx(a1, v26, 0);
        }
        else
        {
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v28 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
          LODWORD(v39) = v28;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          if ( v28 )
          {
            v29 = (unsigned int)v39;
            if ( NtfsStatusDebugFlags
              && ((((_DWORD)v39 - 294) & 0xFFFFFFFA) != 0 || (_DWORD)v39 == 295)
              && (unsigned int)v39 < 0xFFFFFFED
              && (_DWORD)v39 != -1073741608
              && (_DWORD)v39 != -1073741802
              && (_DWORD)v39 != -1073741807
              && (unsigned int)((_DWORD)v39 + 2147483643) > 1
              && (_DWORD)v39 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, (unsigned int)v39, 0x330D84u);
            }
            NtfsRaiseStatusInternal(a1, v29, 0LL, 0LL, 3345796LL);
          }
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(Handle);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        Handle = 0LL;
      }
      v8 = (_QWORD *)*v8;
      v5 = p1;
    }
    v3 = v47;
  }
  if ( !v4 )
  {
    goto LABEL_77;
  }
  for ( j = v4; ; j = v5 )
  {
    ExFreePoolWithTag(j, 0);
    v5 = p1;
LABEL_77:
    if ( v5 == &p1 )
    {
      break;
    }
    v31 = (_QWORD *)*v5;
    if ( (_QWORD **)v5[1] != &p1 || (_QWORD *)v31[1] != v5 )
    {
      __fastfail(3u);
    }
    p1 = (_QWORD *)*v5;
    v31[1] = &p1;
    ExFreePoolWithTag((PVOID)v5[2], 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 428) &= 0xFFF7FFF7;
}
