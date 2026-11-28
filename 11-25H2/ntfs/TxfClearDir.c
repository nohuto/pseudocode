/*
 * XREFs of TxfClearDir @ 0x14010D1EC
 * Callers:
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     McTemplateU0sdp_EtwWriteTransfer @ 0x140052F38 (McTemplateU0sdp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 *     TxfIoCreateFile @ 0x1401EDBD8 (TxfIoCreateFile.c)
 */

int __fastcall TxfClearDir(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *InternalAttributeStream; // r15
  char v8; // si
  void *v9; // r12
  _QWORD *v10; // rdi
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rdi
  unsigned int v14; // edi
  int v15; // eax
  unsigned __int8 *v16; // r13
  _QWORD *PoolWithTag; // rsi
  PVOID v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rsi
  unsigned int v21; // eax
  unsigned int v22; // edx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // ecx
  int v30; // edi
  __int64 v31; // rcx
  NTSTATUS v32; // r9d
  int v33; // edi
  void *i; // rcx
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  char v38; // [rsp+42h] [rbp-2B6h]
  char v39; // [rsp+43h] [rbp-2B5h]
  char FileInformation[4]; // [rsp+44h] [rbp-2B4h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-2B0h]
  _QWORD *v42; // [rsp+50h] [rbp-2A8h] BYREF
  _QWORD **v43; // [rsp+58h] [rbp-2A0h]
  int v44; // [rsp+60h] [rbp-298h]
  HANDLE Handle; // [rsp+68h] [rbp-290h]
  _QWORD *v46; // [rsp+70h] [rbp-288h]
  void *v47; // [rsp+78h] [rbp-280h]
  unsigned int v48; // [rsp+80h] [rbp-278h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-270h]
  _DWORD *v50; // [rsp+90h] [rbp-268h]
  __int128 v51; // [rsp+98h] [rbp-260h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-250h]
  __int64 v53; // [rsp+B0h] [rbp-248h]
  _QWORD *v54; // [rsp+B8h] [rbp-240h]
  __int64 v55; // [rsp+C0h] [rbp-238h]
  _QWORD *v56; // [rsp+C8h] [rbp-230h]
  __int64 v57; // [rsp+D0h] [rbp-228h]
  _QWORD *v58; // [rsp+D8h] [rbp-220h]
  PVOID v59; // [rsp+E0h] [rbp-218h]
  _QWORD v60[56]; // [rsp+F0h] [rbp-208h] BYREF

  v52 = a2;
  v50 = a1;
  v55 = a3;
  v56 = a4;
  InternalAttributeStream = 0LL;
  v47 = 0LL;
  memset(v60, 0, 0x170uLL);
  v38 = 0;
  v8 = 0;
  v39 = 0;
  v9 = 0LL;
  v46 = 0LL;
  v51 = 0LL;
  Handle = 0LL;
  FileObject = 0LL;
  a1[107] |= 0x80008u;
  FileInformation[0] = 1;
  memset(&v60[46], 0, 0x44uLL);
  LOBYTE(v60[54]) = 1;
  WORD1(v60[54]) = 42;
  v43 = &v42;
  v10 = &v42;
  v42 = &v42;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 184), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v13 = v52;
      _InterlockedIncrement((volatile signed __int32 *)(v52 + 208));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v13 + 184), 0);
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 184), a3, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v13, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 208));
      InternalAttributeStream = v47;
      v9 = v46;
    }
    if ( !InternalAttributeStream )
    {
      LOBYTE(v12) = 2;
      LOBYTE(v11) = 1;
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream((_DWORD)a1, a3, v11, v12, 0LL, 0LL);
      v47 = InternalAttributeStream;
    }
    memset(v60, 0, 368);
    v60[12] = &v60[14];
    LOWORD(v60[41]) = 3;
    FindFirstIndexEntry((int)a1, a3);
    v14 = 0;
    v48 = 0;
    while ( v14 < 0x64 )
    {
      v44 = 3;
      v15 = 3;
      if ( v38 )
        v15 = 7;
      v44 = v15;
      if ( (int)FindNextIndexEntry2((int)a1, a3, v15, 0LL) < 0 )
      {
        v39 = 1;
        break;
      }
      v38 = 1;
      v57 = *(_QWORD *)(v60[38] + 24LL);
      v16 = (unsigned __int8 *)(v57 + 16);
      v53 = v57 + 16;
      if ( *(_BYTE *)(v57 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, 0x3066744Eu);
        v58 = PoolWithTag;
        v46 = PoolWithTag;
        v18 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v16[64] + 66, 0x3066744Eu);
        v59 = v18;
        PoolWithTag[2] = v18;
        memmove(v18, v16, 2LL * v16[64] + 66);
        v19 = v43;
        if ( *v43 != &v42 )
          __fastfail(3u);
        *PoolWithTag = &v42;
        PoolWithTag[1] = v19;
        *v19 = PoolWithTag;
        v43 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v46 = 0LL;
      }
      v48 = ++v14;
    }
    if ( a1[6] )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, v60);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a3 + 184), 0);
    NtfsCleanupIrpContext((__int64)a1, 0);
    v10 = v42;
    v20 = v42;
    v54 = v42;
    while ( v20 != &v42 )
    {
      v53 = v20[2];
      WORD1(v51) = 2 * *(unsigned __int8 *)(v53 + 64);
      LOWORD(v51) = WORD1(v51);
      *((_QWORD *)&v51 + 1) = v53 + 66;
      v21 = TxfIoCreateFile(a1, &v51, InternalAttributeStream, 0x200000LL);
      v22 = v21;
      v41 = v21;
      if ( v21 )
      {
        v23 = v21 + 1073741772;
        if ( (unsigned int)v23 > 0x22 || (v24 = 0x400000041LL, !_bittest64(&v24, v23)) )
        {
          if ( v22 == -1073741801
            || (v25 = v22 + 1073741697, (unsigned int)v25 <= 0x22) && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v22 == -1072037845
                 || v22 == -1073741202
                 || v22 == -1073741435
                 || v22 == -1073741496
                 || (v27 = v22 + 1073741667, (unsigned int)v27 <= 0x23) && (v28 = 0x800000041LL, _bittest64(&v28, v27))
                 || v22 + 1073741811 <= 0x15 && (v29 = 2097219, _bittest(&v29, v22 + 1073741811))
                 || v22 == -2147483626
                 || v22 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          v30 = v41;
          if ( NtfsStatusDebugFlags
            && (((v41 - 294) & 0xFFFFFFFA) != 0 || v41 == 295)
            && v41 < 0xFFFFFFED
            && v41 != -1073741608
            && v41 != -1073741802
            && v41 != -1073741807
            && v41 + 2147483643 > 1
            && v41 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v41, 0x3702ACu);
          }
          NtfsRaiseStatusInternal((__int64)a1, v30, 0, 0, 3605164LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        v32 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        v41 = v32;
        a1[1] &= ~0x200u;
        if ( v32 )
        {
          if ( (a1[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0sdp_EtwWriteTransfer(v31, &TxfRebuild_c706, "TxfClearDir", v32, (char)FileObject);
          }
          v33 = v41;
          if ( NtfsStatusDebugFlags
            && (((v41 - 294) & 0xFFFFFFFA) != 0 || v41 == 295)
            && v41 < 0xFFFFFFED
            && v41 != -1073741608
            && v41 != -1073741802
            && v41 != -1073741807
            && v41 + 2147483643 > 1
            && v41 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v41, 0x3702CBu);
          }
          NtfsRaiseStatusInternal((__int64)a1, v33, 0, 0, 3605195LL);
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        ZwClose(Handle);
        a1[1] &= ~0x200u;
        Handle = 0LL;
      }
      v20 = (_QWORD *)*v20;
      v54 = v20;
      v10 = v42;
    }
    v8 = v39;
  }
  if ( !v9 )
    goto LABEL_72;
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v42;
LABEL_72:
    v35 = &v42;
    if ( v10 == &v42 )
      break;
    v36 = (_QWORD *)*v10;
    if ( (_QWORD **)v10[1] != &v42 || (_QWORD *)v36[1] != v10 )
      __fastfail(3u);
    v42 = (_QWORD *)*v10;
    v36[1] = &v42;
    ExFreePoolWithTag((PVOID)v10[2], 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v35) = ZwClose(Handle);
    a1[1] &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    LODWORD(v35) = ZwClose(InternalAttributeStream);
    a1[1] &= ~0x200u;
  }
  a1[107] &= 0xFFF7FFF7;
  return (int)v35;
}
