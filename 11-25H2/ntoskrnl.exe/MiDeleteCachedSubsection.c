/*
 * XREFs of MiDeleteCachedSubsection
 * Callers:
 *     MiDeleteCachedEntries
 *     MiDeleteDeleteOnCloseSubsections
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     FsRtlReleaseFileForCcFlush
 *     MiDecrementModifiedWriteCount
 *     MiDecrementSubsectionViewCount
 *     MiEntireSubsectionIsPurged
 *     MiFlushSection
 *     MiInsertUnusedSubsectionInternal
 *     MiNotifyUserOfLostData
 *     MiPrepareToFlushSubsection
 *     MiPurgeSubsection
 *     MiReleaseControlAreaWaiters
 *     MiReleaseSpinLockExclusive
 *     MiUpdateSystemProtoPtesTree
 *     MmIsWriteErrorFatal
 *     ObFastDereferenceObjectDeferDelete
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall MiDeleteCachedSubsection(__int64 BugCheckParameter2, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  int v5; // eax
  unsigned __int8 v7; // r14
  PFILE_OBJECT v8; // rsi
  int v9; // r12d
  int v10; // ebx
  char v11; // cl
  __int64 result; // rax
  PVOID v13; // r12
  __int64 *v14; // rdi
  int v15; // eax
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  struct _FILE_OBJECT *v18; // rcx
  char v19; // r12
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-29h] BYREF
  PVOID P; // [rsp+50h] [rbp-21h]
  __int64 v22; // [rsp+58h] [rbp-19h] BYREF
  __int128 v23; // [rsp+60h] [rbp-11h] BYREF
  _OWORD v24[2]; // [rsp+70h] [rbp-1h] BYREF
  __int64 v25; // [rsp+90h] [rbp+1Fh]
  char v26; // [rsp+D8h] [rbp+67h]

  v4 = *(_QWORD *)BugCheckParameter2;
  *(_QWORD *)(BugCheckParameter2 + 80) = 1LL;
  v25 = 0LL;
  v5 = *(_DWORD *)(BugCheckParameter2 + 32);
  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  v7 = a2;
  *(_DWORD *)(BugCheckParameter2 + 32) = v5 & 0xFFFFFFFE;
  ++*(_DWORD *)(v4 + 76);
  MiReleaseSpinLockExclusive((_DWORD *)(v4 + 72), a2);
  P = 0LL;
  v8 = 0LL;
  v9 = 0;
  FileObject = 0LL;
  v10 = 0;
  v11 = 8;
  v26 = 8;
  while ( 1 )
  {
    MiPurgeSubsection(
      (__int64 *)BugCheckParameter2,
      *(_QWORD *)(BugCheckParameter2 + 8),
      *(_QWORD *)(BugCheckParameter2 + 8) + 8LL * *(unsigned int *)(BugCheckParameter2 + 44),
      v11,
      (__int64)v24);
    if ( BYTE10(v24[0]) )
    {
      MiNotifyUserOfLostData(v4, v10);
    }
    *(_QWORD *)(a3 + 80) += *(_QWORD *)&v24[0];
    ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 72));
    result = MiEntireSubsectionIsPurged(BugCheckParameter2, v7);
    v10 = result;
    if ( (int)result >= 0 )
    {
      return result;
    }
    if ( (_DWORD)result == -1073741431 && !*(_DWORD *)(BugCheckParameter2 + 104) )
    {
      MiUpdateSystemProtoPtesTree(BugCheckParameter2 + 120, 2);
      v13 = *(PVOID *)(BugCheckParameter2 + 8);
      *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
      goto LABEL_8;
    }
    if ( (_DWORD)result != -1073741267 )
    {
      goto LABEL_7;
    }
    if ( v9 )
    {
      goto LABEL_34;
    }
    v15 = MiPrepareToFlushSubsection((__int64 *)BugCheckParameter2, v7, a3, &FileObject);
    v10 = v15;
    if ( v15 < 0 )
    {
      if ( v15 != -1073741267 )
      {
        result = 3221225499LL;
        if ( v10 == -1073741797 )
        {
          return result;
        }
LABEL_44:
        v8 = FileObject;
LABEL_7:
        v13 = P;
LABEL_8:
        MiDecrementSubsectionViewCount((__int64 *)BugCheckParameter2, 0);
        if ( !*(_QWORD *)(BugCheckParameter2 + 80) && (*(_DWORD *)(v4 + 56) & 1) == 0 )
        {
          MiInsertUnusedSubsectionInternal((_DWORD *)BugCheckParameter2, a4);
        }
        v14 = MiDecrementModifiedWriteCount(v4, (__int64 *)1);
        MiReleaseSpinLockExclusive((_DWORD *)(v4 + 72), v7);
        if ( v8 )
        {
          FsRtlReleaseFileForCcFlush(v8);
          ObfDereferenceObjectWithTag(v8, 'cSmM');
        }
        if ( v14 )
        {
          MiReleaseControlAreaWaiters(v14);
        }
        if ( v13 )
        {
          ExFreePoolWithTag(v13, 0);
          return 0;
        }
        return (unsigned int)v10;
      }
      MiReleaseSpinLockExclusive((_DWORD *)(v4 + 72), v7);
    }
    v16 = *(_QWORD *)(BugCheckParameter2 + 8);
    v17 = *(unsigned int *)(BugCheckParameter2 + 44) - 1LL;
    v22 = 0LL;
    KeGetCurrentThread()[1].TrapFrame = (_KTRAP_FRAME *)1;
    v10 = MiFlushSection(v16, v16 + 8 * v17, (__int64 *)BugCheckParameter2, BugCheckParameter2, 0LL, 2, &v22, &v23);
    v8 = FileObject;
    v18 = FileObject;
    KeGetCurrentThread()[1].TrapFrame = 0LL;
    FsRtlReleaseFileForCcFlush(v18);
    *(_QWORD *)(a3 + 88) += v22;
    if ( v10 >= 0 || v10 == -1073740749 )
    {
      v19 = v26;
    }
    else
    {
      v19 = v26;
      if ( MmIsWriteErrorFatal(1, (v8->DeviceObject->Characteristics & 0x10) != 0, v10) )
      {
        v19 = v26 | 1;
        v26 |= 1u;
      }
    }
    if ( v8 )
    {
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v4 + 64), (ULONG_PTR)v8, 1666411853LL);
      v8 = 0LL;
      FileObject = 0LL;
    }
    v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 72));
    if ( (v19 & 1) == 0 )
    {
      if ( v10 < 0 )
      {
        goto LABEL_7;
      }
      if ( *(_QWORD *)(BugCheckParameter2 + 80) != 1LL )
      {
LABEL_34:
        v10 = -1073741245;
        goto LABEL_7;
      }
      if ( (*(_DWORD *)(BugCheckParameter2 + 32) & 1) != 0 )
      {
        v10 = -1073741688;
        goto LABEL_44;
      }
      v8 = FileObject;
      if ( (*(_DWORD *)(*(_QWORD *)BugCheckParameter2 + 56LL) & 1) != 0 )
      {
        v10 = -1073741431;
        goto LABEL_7;
      }
      v10 = 0;
    }
    MiReleaseSpinLockExclusive((_DWORD *)(v4 + 72), v7);
    v11 = v26;
    v9 = 1;
  }
}
