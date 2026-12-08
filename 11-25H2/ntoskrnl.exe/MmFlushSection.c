/*
 * XREFs of MmFlushSection
 * Callers:
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     CcMdlWriteComplete2
 *     CcPurgeAndClearCacheSection
 *     CcSetFileSizesEx
 *     CcUnpinRepinnedBcb
 *     MiFlushDataSection
 * Callees:
 *     ExFreePoolWithTag
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlReleaseFileForCcFlush
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     MiAllocatePool
 *     MiComputeFlushRange
 *     MiFlushRelease
 *     MiFlushSection
 *     MiFreeOverlappedFlushEntry
 *     MiReferenceControlAreaFileWithTag
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall MmFlushSection(
        __int64 *a1,
        unsigned __int64 *a2,
        __int64 a3,
        _KEVENT *a4,
        PIO_STATUS_BLOCK a5,
        int a6)
{
  unsigned __int64 *v8; // r15
  PIO_STATUS_BLOCK v9; // rdi
  int v10; // r12d
  int v11; // r14d
  PVOID Pool; // rbx
  __int64 v13; // rax
  struct _KTHREAD *CurrentThread; // r15
  __int64 v15; // r13
  ULONG_PTR v16; // rax
  ULONG_PTR v17; // r14
  struct _FILE_OBJECT *v18; // r13
  __int64 *v19; // r12
  int v20; // r15d
  int v21; // esi
  __int64 result; // rax
  int v23; // [rsp+28h] [rbp-58h]
  ULONG_PTR v24; // [rsp+40h] [rbp-40h]
  struct _KTHREAD *v25; // [rsp+48h] [rbp-38h]
  __int128 v26; // [rsp+50h] [rbp-30h] BYREF
  __int128 v27; // [rsp+60h] [rbp-20h]
  __int128 v28; // [rsp+70h] [rbp-10h]
  unsigned int v29; // [rsp+C8h] [rbp+48h]
  unsigned __int64 v31; // [rsp+D8h] [rbp+58h] BYREF

  v31 = 0LL;
  v8 = a2;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( a2 )
  {
    v8 = &v31;
    v31 = *a2;
  }
  v9 = a5;
  v10 = a6;
  v11 = a6 & 1;
  a5->Status = 0;
  v9->Information = 0LL;
  if ( !a4 )
  {
    Pool = 0LL;
    goto LABEL_5;
  }
  if ( v11 )
  {
    KeSetEvent(a4, 0, 0);
    result = 3221225716LL;
    goto LABEL_32;
  }
  Pool = MiAllocatePool(0x40uLL, 0x30uLL, 1817144653);
  if ( !Pool )
  {
    KeSetEvent(a4, 0, 0);
    result = 3221225626LL;
LABEL_32:
    v9->Status = result;
    return result;
  }
LABEL_5:
  if ( (unsigned int)MiComputeFlushRange(a1, v8, a3, 0, (__int64)&v26) )
  {
    if ( Pool )
    {
      v13 = *((_QWORD *)&v27 + 1);
      *((_DWORD *)Pool + 5) = 0;
      *(_QWORD *)Pool = v13;
      *((_QWORD *)Pool + 1) = v28;
      *((_QWORD *)Pool + 4) = a4;
      *((_QWORD *)Pool + 3) = v9;
      *((_DWORD *)Pool + 4) = 1;
    }
    CurrentThread = KeGetCurrentThread();
    v15 = v26;
    v25 = CurrentThread;
    LOBYTE(a5) = BYTE4(CurrentThread[1].Queue);
    BYTE4(CurrentThread[1].Queue) = 1;
    if ( v11 )
    {
      v29 = 0;
      v16 = MiReferenceControlAreaFileWithTag(v15, 0x63536D4Du, 0);
      v17 = v28;
      v18 = (struct _FILE_OBJECT *)v16;
      v19 = (__int64 *)*((_QWORD *)&v27 + 1);
      v20 = a6;
      v24 = v16;
      do
      {
        v21 = FsRtlAcquireFileForCcFlushEx(v18);
        if ( v21 < 0 )
        {
          break;
        }
        v21 = MiFlushSection(*((unsigned __int64 *)&v26 + 1), v27, v19, v17, (__int64)Pool, v20, 0LL, v9);
        FsRtlReleaseFileForCcFlush(v18);
        if ( v21 != -1073741740 )
        {
          break;
        }
        ++v29;
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
      }
      while ( v29 < 5 );
      v15 = v26;
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v26 + 64), v24, 1666411853LL);
      CurrentThread = v25;
    }
    else
    {
      v17 = v28;
      v23 = v10;
      v19 = (__int64 *)*((_QWORD *)&v27 + 1);
      v21 = MiFlushSection(
              *((unsigned __int64 *)&v26 + 1),
              v27,
              *((__int64 **)&v27 + 1),
              v28,
              (__int64)Pool,
              v23,
              0LL,
              v9);
    }
    if ( v21 < 0 || v9->Information )
    {
      v9->Information += (unsigned int)(DWORD2(v28) << 12);
    }
    else
    {
      v9->Information = a3;
    }
    BYTE4(CurrentThread[1].Queue) = (_BYTE)a5;
    if ( Pool )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Pool + 4, 0xFFFFFFFF) == 1 )
      {
        MiFreeOverlappedFlushEntry((__int64 **)Pool);
      }
    }
    else
    {
      MiFlushRelease(v15, (ULONG_PTR)v19, v17);
    }
    return (unsigned int)v21;
  }
  else
  {
    if ( Pool )
    {
      ExFreePoolWithTag(Pool, 0);
      KeSetEvent(a4, 0, 0);
    }
    return 0LL;
  }
}
