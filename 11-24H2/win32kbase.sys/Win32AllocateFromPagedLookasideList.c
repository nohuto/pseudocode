/*
 * XREFs of Win32AllocateFromPagedLookasideList
 * Callers:
 *     <none>
 * Callees:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     memset
 */

unsigned __int64 *__fastcall Win32AllocateFromPagedLookasideList(unsigned int *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  void *v4; // rdx
  _PAGED_LOOKASIDE_LIST *v5; // rcx
  __int64 v6; // rbx
  unsigned __int64 *result; // rax
  unsigned __int64 *v8; // rsi
  unsigned __int64 *v9; // rsi
  void *v10; // r8
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = (_PAGED_LOOKASIDE_LIST *)(a1 + 4);
  v6 = UserSessionState + 59520;
  if ( *((_BYTE *)a1 + 5) )
  {
    v9 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v5, v4);
    if ( v9 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v6 + 128));
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             v6,
             v9,
             *((unsigned __int8 *)a1 + 4),
             BackTrace) )
      {
        return v9 + 2;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v6 + 136));
      NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(a1 + 4), v9, v10);
    }
    return 0LL;
  }
  if ( (*(_DWORD *)v6 & 0xFFFFFFFD) != 0 )
  {
    result = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v5, v4);
    v8 = result;
    if ( result )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v6 + 112));
      NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
        *(NSInstrumentation::CPointerHashTable **)(v6 + 8),
        *a1);
      result = v8 + 2;
      *v8 = *a1;
    }
  }
  else
  {
    result = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v5, v4);
    if ( result )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v6 + 112));
    }
  }
  return result;
}
