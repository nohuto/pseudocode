/*
 * XREFs of TxfClearDir
 * Callers:
 *     TxfResetRm
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     McTemplateU0sdp_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIndexContext
 *     NtfsCleanupIrpContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfIoCreateFile
 */

int __fastcall TxfClearDir(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HANDLE InternalAttributeStream; // r15
  char v8; // si
  void *v9; // r12
  _QWORD *v10; // rdi
  __int64 v11; // rdi
  unsigned int v12; // edi
  int v13; // eax
  unsigned __int8 *v14; // r13
  _QWORD *PoolWithTag; // rsi
  PVOID v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rsi
  unsigned int v19; // eax
  unsigned int v20; // edx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // ecx
  unsigned int v28; // edi
  __int64 v29; // rcx
  NTSTATUS v30; // r9d
  unsigned int v31; // edi
  void *i; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  __int64 v36; // [rsp+20h] [rbp-2D8h]
  __int64 v37; // [rsp+28h] [rbp-2D0h]
  char v38; // [rsp+42h] [rbp-2B6h]
  char v39; // [rsp+43h] [rbp-2B5h]
  char FileInformation[4]; // [rsp+44h] [rbp-2B4h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-2B0h]
  _QWORD *v42; // [rsp+50h] [rbp-2A8h] BYREF
  _QWORD **v43; // [rsp+58h] [rbp-2A0h]
  int v44; // [rsp+60h] [rbp-298h]
  HANDLE Handle; // [rsp+68h] [rbp-290h] BYREF
  _QWORD *v46; // [rsp+70h] [rbp-288h]
  HANDLE v47; // [rsp+78h] [rbp-280h]
  unsigned int v48; // [rsp+80h] [rbp-278h]
  PFILE_OBJECT FileObject[2]; // [rsp+88h] [rbp-270h] BYREF
  UNICODE_STRING v50; // [rsp+98h] [rbp-260h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-250h]
  __int64 v52; // [rsp+B0h] [rbp-248h]
  _QWORD *v53; // [rsp+B8h] [rbp-240h]
  __int64 v54; // [rsp+C0h] [rbp-238h]
  _QWORD *v55; // [rsp+C8h] [rbp-230h]
  __int64 v56; // [rsp+D0h] [rbp-228h]
  _QWORD *v57; // [rsp+D8h] [rbp-220h]
  PVOID v58; // [rsp+E0h] [rbp-218h]
  _QWORD v59[46]; // [rsp+F0h] [rbp-208h] BYREF
  _WORD v60[40]; // [rsp+260h] [rbp-98h] BYREF

  v51 = a2;
  FileObject[1] = (PFILE_OBJECT)a1;
  v54 = a3;
  v55 = a4;
  InternalAttributeStream = 0LL;
  v47 = 0LL;
  memset(v59, 0, sizeof(v59));
  v38 = 0;
  v8 = 0;
  v39 = 0;
  v9 = 0LL;
  v46 = 0LL;
  v50 = 0LL;
  Handle = 0LL;
  FileObject[0] = 0LL;
  *(_DWORD *)(a1 + 428) |= 0x80008u;
  FileInformation[0] = 1;
  memset(v60, 0, 0x44uLL);
  LOBYTE(v60[32]) = 1;
  v60[33] = 42;
  v43 = &v42;
  v10 = &v42;
  v42 = &v42;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v11 = v51;
      _InterlockedIncrement((volatile signed __int32 *)(v51 + 208));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 184), 0);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 208));
      InternalAttributeStream = v47;
      v9 = v46;
    }
    if ( !InternalAttributeStream )
    {
      InternalAttributeStream = NtfsCreateInternalAttributeStream(a1, a3, 1, 2, 0LL, 0LL);
      v47 = InternalAttributeStream;
    }
    memset(v59, 0, sizeof(v59));
    v59[12] = &v59[14];
    LOWORD(v59[41]) = 3;
    FindFirstIndexEntry(a1, a3, (__int64)v60, (__int64)v59);
    v12 = 0;
    v48 = 0;
    while ( v12 < 0x64 )
    {
      v44 = 3;
      v13 = 3;
      if ( v38 )
      {
        v13 = 7;
      }
      v44 = v13;
      if ( (int)FindNextIndexEntry2((_LIST_ENTRY *)a1, a3, (__int64)v60, (__int64)v59, v13, 0LL) < 0 )
      {
        v39 = 1;
        break;
      }
      v38 = 1;
      v56 = *(_QWORD *)(v59[38] + 24LL);
      v14 = (unsigned __int8 *)(v56 + 16);
      v52 = v56 + 16;
      if ( *(_BYTE *)(v56 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, '0ftN');
        v57 = PoolWithTag;
        v46 = PoolWithTag;
        v16 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v14[64] + 66, '0ftN');
        v58 = v16;
        PoolWithTag[2] = v16;
        memmove(v16, v14, 2LL * v14[64] + 66);
        v17 = v43;
        if ( *v43 != &v42 )
        {
          __fastfail(3u);
        }
        *PoolWithTag = &v42;
        PoolWithTag[1] = v17;
        *v17 = PoolWithTag;
        v43 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v46 = 0LL;
      }
      v48 = ++v12;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIndexContext(a1, (__int64)v59);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    NtfsCleanupIrpContext(a1, 0);
    v10 = v42;
    v18 = v42;
    v53 = v42;
    while ( v18 != &v42 )
    {
      v52 = v18[2];
      v50.MaximumLength = 2 * *(unsigned __int8 *)(v52 + 64);
      v50.Length = v50.MaximumLength;
      v50.Buffer = (PWCH)(v52 + 66);
      v19 = TxfIoCreateFile(a1, &v50, InternalAttributeStream, 0x200000u, v36, v37, &Handle, (PVOID *)FileObject);
      v20 = v19;
      v41 = v19;
      if ( v19 )
      {
        v21 = v19 + 1073741772;
        if ( (unsigned int)v21 > 0x22 || (v22 = 0x400000041LL, !_bittest64(&v22, v21)) )
        {
          if ( v20 == -1073741801
            || (v23 = v20 + 1073741697, (unsigned int)v23 <= 0x22) && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v20 == -1072037845
                 || v20 == -1073741202
                 || v20 == -1073741435
                 || v20 == -1073741496
                 || (v25 = v20 + 1073741667, (unsigned int)v25 <= 0x23) && (v26 = 0x800000041LL, _bittest64(&v26, v25))
                 || v20 + 1073741811 <= 0x15 && (v27 = 2097219, _bittest(&v27, v20 + 1073741811))
                 || v20 == -2147483626
                 || v20 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          v28 = v41;
          if ( NtfsStatusDebugFlags
            && (((v41 - 294) & 0xFFFFFFFA) != 0 || v41 == 295)
            && v41 < 0xFFFFFFED
            && v41 != -1073741608
            && v41 != -1073741802
            && v41 != -1073741807
            && v41 + 2147483643 > 1
            && v41 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v41, 0x3702ACu);
          }
          NtfsRaiseStatusInternal(a1, v28, 0LL, 0LL, 3605164LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v30 = IoSetInformation(FileObject[0], FileDispositionInformation, 1u, FileInformation);
        v41 = v30;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v30 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0sdp_EtwWriteTransfer(v29, &TxfRebuild_c706, "TxfClearDir", v30, (char)FileObject[0]);
          }
          v31 = v41;
          if ( NtfsStatusDebugFlags
            && (((v41 - 294) & 0xFFFFFFFA) != 0 || v41 == 295)
            && v41 < 0xFFFFFFED
            && v41 != -1073741608
            && v41 != -1073741802
            && v41 != -1073741807
            && v41 + 2147483643 > 1
            && v41 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v41, 0x3702CBu);
          }
          NtfsRaiseStatusInternal(a1, v31, 0LL, 0LL, 3605195LL);
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(Handle);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        Handle = 0LL;
      }
      v18 = (_QWORD *)*v18;
      v53 = v18;
      v10 = v42;
    }
    v8 = v39;
  }
  if ( !v9 )
  {
    goto LABEL_72;
  }
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v42;
LABEL_72:
    v33 = &v42;
    if ( v10 == &v42 )
    {
      break;
    }
    v34 = (_QWORD *)*v10;
    if ( (_QWORD **)v10[1] != &v42 || (_QWORD *)v34[1] != v10 )
    {
      __fastfail(3u);
    }
    v42 = (_QWORD *)*v10;
    v34[1] = &v42;
    ExFreePoolWithTag((PVOID)v10[2], 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LODWORD(v33) = ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LODWORD(v33) = ZwClose(InternalAttributeStream);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 428) &= 0xFFF7FFF7;
  return (int)v33;
}
