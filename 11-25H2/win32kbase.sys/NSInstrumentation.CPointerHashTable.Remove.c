/*
 * XREFs of ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 * Callers:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreeToPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX0@Z
 *     ?HMFreeUserOrIsolatedType@@YAXGEPEAX@Z
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?ScanLookAsideList_Free@@YAXPEAX@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?Win32FreePoolImpl@@YAXPEAX@Z
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     FreeThreadBufferWithTag
 *     GreDeleteFastMutex
 *     UserReAllocPool
 *     Win32FreeToPagedLookasideList
 * Callees:
 *     ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 */

char __fastcall NSInstrumentation::CPointerHashTable::Remove(
        NSInstrumentation::CPointerHashTable *this,
        unsigned __int64 a2,
        void **a3)
{
  char v6; // di
  unsigned __int64 v7; // rdx
  unsigned int v8; // r10d
  unsigned __int64 v9; // rdx
  unsigned int i; // r8d
  unsigned int j; // eax
  __int64 v13; // r9
  __int64 v14; // rcx
  void *v15; // rax

  if ( a2 == -1LL )
  {
    return 0;
  }
  NSInstrumentation::CPrioritizedWriterLock::AcquireShared((volatile signed __int32 *)this);
  if ( *((_DWORD *)this + 12) )
  {
    v6 = 1;
    v7 = 0x9E3779B97F34A803uLL * (a2 >> 4);
    if ( (*((_BYTE *)this + 52) & 1) == 0 || *(_QWORD *)a2 == v7 )
    {
      v8 = *((_DWORD *)this + 10);
      v9 = v7 >> (64 - (unsigned __int8)*((_DWORD *)this + 11));
      for ( i = 0; i < 2; ++i )
      {
        for ( j = v9; j < v8; ++j )
        {
          v13 = *((_QWORD *)this + 4);
          v14 = 2LL * j;
          if ( *(_QWORD *)(v13 + 16LL * j) == a2 )
          {
            v15 = *(void **)(v13 + 16LL * j + 8);
            *(_QWORD *)(v13 + 8 * v14 + 8) = 0LL;
            *a3 = v15;
            *(_QWORD *)(*((_QWORD *)this + 4) + 8 * v14) = 0LL;
            _InterlockedDecrement((volatile signed __int32 *)this + 12);
            goto LABEL_7;
          }
        }
        v8 = v9;
        LODWORD(v9) = 0;
      }
    }
  }
  v6 = 0;
LABEL_7:
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
  return v6;
}
