/*
 * XREFs of TcpInitializeIsnGenerator @ 0x140155344
 * Callers:
 *     TcpInitializeAf @ 0x140155B50 (TcpInitializeAf.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

_QWORD *__fastcall TcpInitializeIsnGenerator(__int16 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  __int16 v4; // si
  __int16 v6; // bp
  ULONG MaximumProcessorCount; // eax
  __int64 v8; // rdi
  __int64 Pool2; // rax
  _QWORD *v10; // rbx
  ULONG ActiveProcessorCount; // esi
  unsigned __int64 v12; // rbp
  __int64 i; // rdi
  __int64 v14; // rcx
  unsigned int v15; // ebp
  ULONG j; // edi
  __int64 v17; // rax
  __int64 v18; // rdx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v4 = a4;
  v6 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v8 = MaximumProcessorCount;
  Pool2 = ExAllocatePool2(64LL, 8 * MaximumProcessorCount + 88, 1232102228LL);
  v10 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 0LL;
  *(_QWORD *)(Pool2 + 24) = Pool2 + 40;
  *(_QWORD *)(Pool2 + 32) = 8 * v8 + Pool2 + 40;
  *(_QWORD *)(Pool2 + 8) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  *(_WORD *)(Pool2 + 18) = a1;
  *(_WORD *)(Pool2 + 16) = 4;
  *(_WORD *)(Pool2 + 20) = v6;
  *(_WORD *)(Pool2 + 22) = v4;
  memset((void *)(Pool2 + 40), 0, 8 * v8);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              v10[3],
              80LL,
              1232102228LL,
              ActiveProcessorCount,
              TcpInitializeIsnProcessorHashData,
              0LL,
              0LL) < 0 )
  {
LABEL_10:
    NetioFreeOpaquePerProcessorContext(v10[3], 0LL);
    ExFreePoolWithTag(v10, 0);
    return 0LL;
  }
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  for ( i = 0LL; i < 48; i += 12LL )
  {
    v14 = i + v10[4];
    *(_DWORD *)(v14 + 8) = 5;
    *(_DWORD *)(v14 + 4) = v12;
    SystemPrng(v14, 4LL);
  }
  RtlAcquireWriteLock((__int64)&AfIsnLock, &LockHandle);
  v15 = dword_14022D558;
  for ( j = ActiveProcessorCount; j < v15; ++j )
  {
    v17 = ExAllocatePool2(64LL, 80LL, 1232102228LL);
    if ( !v17 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_10;
    }
    v18 = j;
    *(_QWORD *)(v10[3] + 8 * v18) = v17;
  }
  v20 = (_QWORD *)qword_140232A58;
  if ( *(__int64 **)qword_140232A58 != &AfIsnListHead )
    __fastfail(3u);
  *v10 = &AfIsnListHead;
  v10[1] = v20;
  *v20 = v10;
  qword_140232A58 = (__int64)v10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( ActiveProcessorCount < v15 )
  {
    v21 = *(_QWORD *)(v10[3] + 8LL * ActiveProcessorCount);
    *(_DWORD *)v21 = 1732584193;
    *(_DWORD *)(v21 + 4) = -271733879;
    *(_DWORD *)(v21 + 8) = -1732584194;
    *(_DWORD *)(v21 + 12) = 271733878;
    *(_OWORD *)(v21 + 16) = Md5Buffer;
    *(_OWORD *)(v21 + 32) = xmmword_140232A90;
    *(_OWORD *)(v21 + 48) = xmmword_140232AA0;
    *(_OWORD *)(v21 + 64) = xmmword_140232AB0;
    *(_DWORD *)(v21 + 76) = 0;
    ++ActiveProcessorCount;
    *(_DWORD *)(v21 + 72) = 448;
  }
  return v10;
}
