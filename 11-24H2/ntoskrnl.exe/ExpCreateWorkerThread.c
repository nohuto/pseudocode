/*
 * XREFs of ExpCreateWorkerThread
 * Callers:
 *     ExpPartitionCreatePoolInternal
 *     ExpWorkQueueManagerThread
 * Callees:
 *     ExpNodeCreateSystemThread
 *     KeBoostPriorityThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ZwClose
 */

__int64 __fastcall ExpCreateWorkerThread(__int64 a1, _WORD *a2)
{
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  int SystemThread; // edi
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int Object; // [rsp+20h] [rbp-38h]
  PVOID v10; // [rsp+60h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+18h] BYREF

  Handle = 0LL;
  _m_prefetchw((const void *)(a1 + 712));
  v3 = *(_DWORD *)(a1 + 712);
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 712), (v3 + 1) | 0x4000, v3);
  }
  while ( v4 != v3 );
  SystemThread = ExpNodeCreateSystemThread(
                   *(USHORT **)(a1 + 696),
                   **(_QWORD **)(a1 + 688),
                   (__int64)a2,
                   *(_QWORD *)(**(_QWORD **)(a1 + 688) + 128LL),
                   Object,
                   (__int64)ExpWorkerThread,
                   a1,
                   a2,
                   (__int64)&Handle);
  if ( SystemThread < 0 )
  {
    _m_prefetchw((const void *)(a1 + 712));
    v7 = *(_DWORD *)(a1 + 712);
    do
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 712), (v7 & 0x3FFF) - 1, v7);
    }
    while ( v8 != v7 );
  }
  else
  {
    v10 = 0LL;
    if ( ObReferenceObjectByHandle(Handle, 0x20u, (POBJECT_TYPE)PsThreadType, 0, &v10, 0LL) >= 0 )
    {
      KeBoostPriorityThread((struct _KTHREAD *)v10, 8);
      ObfDereferenceObject(v10);
    }
    ZwClose(Handle);
  }
  return (unsigned int)SystemThread;
}
