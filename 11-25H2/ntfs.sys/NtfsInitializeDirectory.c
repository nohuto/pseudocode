/*
 * XREFs of NtfsInitializeDirectory
 * Callers:
 *     NtfsCreateCorruptLog
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeRepairLog
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfResetRm
 * Callees:
 *     memmove
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsCreateIndex
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeleteNormalizedName
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupInFileRecord
 *     NtfsPinMftRecord
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsWriteLog
 */

void __fastcall NtfsInitializeDirectory(_LIST_ENTRY *a1, __int64 a2, const void **a3, char a4, __int64 *a5)
{
  __int64 v9; // r15
  __int64 v10; // rcx
  __int16 *Scb; // rax
  __int64 *v12; // rbx
  __int64 v13; // rax
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // r10
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rbx
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER *v21; // rcx
  PVOID Bcb; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int16 *v24; // [rsp+80h] [rbp-98h]
  __int64 v25[12]; // [rsp+90h] [rbp-88h] BYREF
  LARGE_INTEGER *v26; // [rsp+128h] [rbp+10h] BYREF

  v26 = 0LL;
  v23 = 0LL;
  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 96);
  memset(v25, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144LL, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v25) )
  {
    if ( a4 )
    {
      *a5 = 0LL;
      goto LABEL_17;
    }
    NtfsCreateIndex((__int64)a1, a2, 0x30u, 1u, *(_DWORD *)(v9 + 352), *(_BYTE *)(v9 + 348), 0LL, 0, 1, 1u);
    NtfsPinMftRecord(a1, v9, (int *)(a2 + 8), 0, &Bcb, (PVOID *)&v26, &v23);
    v18 = v23;
    v19 = NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(v9 + 48),
            Bcb,
            0,
            0LL,
            0,
            2,
            (unsigned __int64 *)&v26->QuadPart,
            v26[3].LowPart,
            v23,
            0,
            0,
            *(_DWORD *)(v9 + 360));
    v26[1] = v19;
    HIWORD(v26[2].QuadPart) |= 2u;
    v20 = NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(v9 + 48),
            Bcb,
            2,
            (unsigned __int64 *)&v26->QuadPart,
            v26[3].LowPart,
            0,
            0LL,
            0,
            v18,
            0,
            0,
            *(_DWORD *)(v9 + 360));
    v21 = v26;
    v26[1] = v20;
    NtfsCleanupAttributeContext((__int64)v21, v25);
    memset(v25, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144LL, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v25);
  }
  NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, a2, 0LL, 0LL);
  if ( !*(_QWORD *)(a2 + 208) )
  {
    NtfsLoadSecurityDescriptor(a1, a2);
  }
  Scb = NtfsCreateScb((__int64)a1, a2, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  v12 = a5;
  *a5 = (__int64)Scb;
  NtfsUpdateIndexScbFromAttribute(a1, (__int64)Scb, v25[0], 48);
  NtfsCreateInternalAttributeStream((__int64)a1, *v12, 0, 0, 0LL, 0LL);
  if ( a3 )
  {
    v17 = *v12;
    if ( !*(_WORD *)(*v12 + 656) )
    {
      if ( *(_QWORD *)(v17 + 664) )
      {
        NtfsDeleteNormalizedName((__int64)a1, v17);
      }
      *(_QWORD *)(*v12 + 664) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)a3, 'oMtN');
      *(_WORD *)(*v12 + 656) = *(_WORD *)a3;
      *(_WORD *)(*v12 + 658) = *(_WORD *)(*v12 + 656);
      memmove(*(void **)(*v12 + 664), a3[1], *(unsigned __int16 *)a3);
    }
  }
  if ( *(_WORD *)(*v12 + 656) )
  {
    *(_DWORD *)(*v12 + 672) = 0;
    v13 = *v12;
    v14 = *(unsigned __int16 **)(*v12 + 664);
    v24 = v14;
    v15 = v14 + 1;
    v16 = *(_DWORD *)(v13 + 672);
    while ( v14 < v15 )
    {
      v10 = *v14;
      v16 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 2 * v10) + 37 * v16;
      v24 = ++v14;
    }
    *(_DWORD *)(*v12 + 672) = v16;
  }
LABEL_17:
  NtfsCleanupAttributeContext(v10, v25);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
