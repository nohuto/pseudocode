/*
 * XREFs of ?QueryPoolSize@CLeakTrackingAllocator@NSInstrumentation@@QEAA_KPEAXI@Z
 * Callers:
 *     Win32QueryPoolSize
 * Callees:
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupCommon@CPointerHashTable@NSInstrumentation@@AEAAPEAUENTRY@12@PEBX@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     RIMLockShared
 */

SIZE_T __fastcall NSInstrumentation::CLeakTrackingAllocator::QueryPoolSize(
        NSInstrumentation::CLeakTrackingAllocator *this,
        char *a2,
        int a3)
{
  __int64 v6; // rdi
  const void **v7; // rbx
  char *v8; // rcx
  unsigned __int64 QuotaCharged; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)this )
  {
    goto LABEL_8;
  }
  if ( *(_DWORD *)this == 1 )
  {
    v8 = a2 - 16;
    goto LABEL_14;
  }
  if ( *(_DWORD *)this != 2 )
  {
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(this, a3, &QuotaCharged) )
  {
    goto LABEL_8;
  }
  v6 = *((_QWORD *)this + 11);
  if ( !v6 || ((unsigned __int16)a2 & 0xFFFu) < 0x10uLL )
  {
    goto LABEL_8;
  }
  while ( 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 24));
    if ( !*(_DWORD *)(v6 + 28) )
    {
      break;
    }
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared((NSInstrumentation::CPrioritizedWriterLock *)v6);
    RIMLockShared((PULONG_PTR)v6);
    W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v6);
  }
  v7 = NSInstrumentation::CPointerHashTable::LookupCommon(
         (NSInstrumentation::CPointerHashTable *)v6,
         (unsigned __int64)(a2 - 16));
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared((NSInstrumentation::CPrioritizedWriterLock *)v6);
  if ( !v7 )
  {
LABEL_8:
    LOBYTE(QuotaCharged) = 0;
    return ExQueryPoolBlockSize(a2, (PBOOLEAN)&QuotaCharged);
  }
  v8 = a2 - 16;
LABEL_14:
  LOBYTE(QuotaCharged) = 0;
  return ExQueryPoolBlockSize(v8, (PBOOLEAN)&QuotaCharged) - 16;
}
