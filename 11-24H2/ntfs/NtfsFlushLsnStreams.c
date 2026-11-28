/*
 * XREFs of NtfsFlushLsnStreams @ 0x1401FA020
 * Callers:
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x140277510 (NtfsFlushLsnStreamsOnLogTooFull.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsFlushLsnStreamsReal @ 0x14019F7A0 (NtfsFlushLsnStreamsReal.c)
 *     LfsQueryLastLsn @ 0x1401D83C0 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1401F9630 (LfsFlushToLsn.c)
 */

__int64 __fastcall NtfsFlushLsnStreams(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4, _BYTE *a5)
{
  __int64 LastLsn; // rax
  __int64 v8; // rcx
  __int64 v9; // r12
  unsigned int v10; // ebx
  int v11; // edi
  int v12; // edx
  __int64 result; // rax
  struct _WORK_QUEUE_ITEM *p_WorkItem; // r14
  __int64 v15; // r15
  PVOID *p_Parameter; // rdi
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int128 v21; // [rsp+48h] [rbp-B8h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h]
  unsigned __int64 v25; // [rsp+80h] [rbp-80h]
  PERESOURCE Resource; // [rsp+88h] [rbp-78h]
  _BYTE *v27; // [rsp+90h] [rbp-70h]
  struct _WORK_QUEUE_ITEM WorkItem; // [rsp+A0h] [rbp-60h] BYREF

  v24 = a2;
  v19 = a2;
  v20 = a3;
  v27 = a5;
  memset(&Event, 0, sizeof(Event));
  v23 = 0LL;
  *(_DWORD *)((char *)&v20 + 1) = a4;
  v21 = (unsigned __int64)NtfsLargeMax;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1119813LL);
  Resource = (PERESOURCE)(a2 + 832);
  ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  *a5 = 0;
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  v8 = *(_QWORD *)(a2 + 232);
  *(_QWORD *)&v21 = LastLsn;
  LfsFlushToLsn(v8, NtfsLargeMax);
  v9 = v24;
  v25 = (unsigned __int64)&v23 & -(__int64)(a4 != 0);
  v10 = (a4 != 0) + 1;
  do
  {
    BYTE2(v20) = v10 == 1;
    _InterlockedIncrement((volatile signed __int32 *)&v21 + 2);
    if ( (*(_DWORD *)(a1 + 16) & 0x200) != 0 )
    {
      p_WorkItem = &WorkItem;
      v15 = 4LL;
      p_Parameter = &WorkItem.Parameter;
      do
      {
        _InterlockedIncrement((volatile signed __int32 *)&v21 + 2);
        *(p_Parameter - 3) = 0LL;
        *(p_Parameter - 1) = NtfsFlushLsnStreamsWorker;
        *p_Parameter = &v19;
        ExQueueWorkItem(p_WorkItem++, CriticalWorkQueue);
        p_Parameter += 4;
        --v15;
      }
      while ( v15 );
    }
    v23 = v21;
    v11 = NtfsFlushLsnStreamsReal(a1, v9, a3, a4, SBYTE2(v20), v25);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v21 + 2, 0xFFFFFFFF) != 1 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v12 = HIDWORD(v21);
    if ( v11 < 0 )
      v12 = v11;
    ++v10;
    HIDWORD(v21) = v12;
  }
  while ( v10 <= 2 );
  ExAcquireResourceExclusiveLite(Resource, 1u);
  result = HIDWORD(v21);
  *v27 = 1;
  return result;
}
