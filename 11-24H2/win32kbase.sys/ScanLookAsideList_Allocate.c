/*
 * XREFs of ?ScanLookAsideList_Allocate@@YAPEAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     memset
 */

char *__fastcall ScanLookAsideList_Allocate(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int *v2; // rsi
  __int64 v3; // rdx
  __int64 UserSessionState; // rax
  void *v5; // rdx
  _QWORD *v6; // rbx
  _PAGED_LOOKASIDE_LIST *v7; // rcx
  __int64 v8; // rdi
  PVOID v9; // rax
  _QWORD *v11; // r14
  char *v12; // rbp
  void *v13; // r8
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v2 = *(unsigned int **)(v1 + 4136);
  UserSessionState = W32GetUserSessionState(v1, v3);
  v6 = 0LL;
  v7 = (_PAGED_LOOKASIDE_LIST *)(v2 + 4);
  v8 = UserSessionState + 59520;
  if ( *((_BYTE *)v2 + 5) )
  {
    v12 = (char *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v7, v5);
    if ( v12 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v8 + 128));
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             v8,
             (unsigned __int64 *)v12,
             *((unsigned __int8 *)v2 + 4),
             BackTrace) )
      {
        return v12 + 16;
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v8 + 136));
        NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v2 + 4), v12, v13);
      }
    }
  }
  else if ( (*(_DWORD *)v8 & 0xFFFFFFFD) != 0 )
  {
    v11 = NSInstrumentation::PlatformAllocateFromPagedLookasideList(v7, v5);
    if ( v11 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v8 + 112));
      NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
        *(NSInstrumentation::CPointerHashTable **)(v8 + 8),
        *v2);
      v6 = v11 + 2;
      *v11 = *v2;
    }
  }
  else
  {
    v9 = NSInstrumentation::PlatformAllocateFromPagedLookasideList(v7, v5);
    if ( v9 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v8 + 112));
    }
    return (char *)v9;
  }
  return (char *)v6;
}
