/*
 * XREFs of ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 * Callers:
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?ScanLookAsideList_Allocate@@YAPEAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 *     Win32AllocateFromPagedLookasideList
 * Callees:
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     RIMLockShared
 */

char __fastcall NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
        volatile signed __int32 *PushLock,
        unsigned __int64 a2)
{
  int i; // eax
  unsigned __int64 v5; // rdx
  unsigned int v6; // r11d
  unsigned __int64 v7; // rdx
  unsigned int v8; // r10d
  unsigned int j; // r9d
  unsigned __int64 v10; // r8

  _InterlockedIncrement(PushLock + 6);
  for ( i = *((_DWORD *)PushLock + 7); i; i = *((_DWORD *)PushLock + 7) )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared((NSInstrumentation::CPrioritizedWriterLock *)PushLock);
    RIMLockShared((PULONG_PTR)PushLock);
    ExReleasePushLockSharedEx((PULONG_PTR)PushLock, 0);
    KeLeaveCriticalRegion();
    _InterlockedIncrement(PushLock + 6);
  }
  if ( a2 == -1LL )
  {
    goto LABEL_16;
  }
  if ( !*((_DWORD *)PushLock + 12) )
  {
    goto LABEL_16;
  }
  v5 = 0x9E3779B97F34A803uLL * (a2 >> 4);
  if ( (PushLock[13] & 1) != 0 && *(_QWORD *)a2 != v5 )
  {
    goto LABEL_16;
  }
  v6 = *((_DWORD *)PushLock + 10);
  v7 = v5 >> (64 - (unsigned __int8)*((_DWORD *)PushLock + 11));
  v8 = 0;
LABEL_8:
  if ( v8 >= 2 )
  {
LABEL_16:
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared((NSInstrumentation::CPrioritizedWriterLock *)PushLock);
    return 0;
  }
  else
  {
    for ( j = v7; ; ++j )
    {
      if ( j >= v6 )
      {
        v6 = v7;
        LODWORD(v7) = 0;
        ++v8;
        goto LABEL_8;
      }
      v10 = *((_QWORD *)PushLock + 4) + 16LL * j;
      if ( *(_QWORD *)v10 == a2 )
      {
        break;
      }
    }
    if ( !v10 )
    {
      goto LABEL_16;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v10 + 8));
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared((NSInstrumentation::CPrioritizedWriterLock *)PushLock);
    return 1;
  }
}
