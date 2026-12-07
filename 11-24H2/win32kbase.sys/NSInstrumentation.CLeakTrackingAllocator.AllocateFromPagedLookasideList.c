/*
 * XREFs of ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 * Callers:
 *     AllocQueue
 *     Win32UAFMAllocateFromPagedLookasideList
 * Callees:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     memset
 */

unsigned __int64 *__fastcall NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(
        NSInstrumentation::CLeakTrackingAllocator *this,
        char *a2)
{
  bool v4; // zf
  _PAGED_LOOKASIDE_LIST *v5; // rcx
  unsigned __int64 *result; // rax
  unsigned __int64 *v7; // rsi
  void *v8; // r8
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  if ( a2[5] )
  {
    v7 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                               (_PAGED_LOOKASIDE_LIST *)(a2 + 16),
                               a2);
    if ( v7 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)this + 16);
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)this,
             v7,
             (unsigned __int8)a2[4],
             BackTrace) )
      {
        return v7 + 2;
      }
      _InterlockedIncrement64((volatile signed __int64 *)this + 17);
      NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(a2 + 16), v7, v8);
    }
    return 0LL;
  }
  v4 = (*(_DWORD *)this & 0xFFFFFFFD) == 0;
  v5 = (_PAGED_LOOKASIDE_LIST *)(a2 + 16);
  if ( !v4 )
  {
    v7 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v5, a2);
    if ( v7 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)this + 14);
      NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
        *((NSInstrumentation::CPointerHashTable **)this + 1),
        *(unsigned int *)a2);
      *v7 = *(unsigned int *)a2;
      return v7 + 2;
    }
    return 0LL;
  }
  result = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v5, a2);
  if ( result )
  {
    _InterlockedIncrement64((volatile signed __int64 *)this + 14);
  }
  return result;
}
