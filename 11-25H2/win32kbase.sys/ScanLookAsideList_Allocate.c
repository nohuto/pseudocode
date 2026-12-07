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

char *__fastcall ScanLookAsideList_Allocate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  unsigned int *v5; // rsi
  __int64 v6; // rdx
  __int64 UserSessionState; // rax
  void *v8; // rdx
  _QWORD *v9; // rbx
  _PAGED_LOOKASIDE_LIST *v10; // rcx
  __int64 v11; // rdi
  PVOID v12; // rax
  _QWORD *v14; // r14
  char *v15; // rbp
  void *v16; // r8
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v5 = *(unsigned int **)(v4 + 4136);
  UserSessionState = W32GetUserSessionState(v4, v6);
  v9 = 0LL;
  v10 = (_PAGED_LOOKASIDE_LIST *)(v5 + 4);
  v11 = UserSessionState + 59520;
  if ( *((_BYTE *)v5 + 5) )
  {
    v15 = (char *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v10, v8);
    if ( v15 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v11 + 128));
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             v11,
             (unsigned __int64 *)v15,
             *((unsigned __int8 *)v5 + 4),
             BackTrace) )
      {
        return v15 + 16;
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v11 + 136));
        NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v5 + 4), v15, v16);
      }
    }
  }
  else if ( (*(_DWORD *)v11 & 0xFFFFFFFD) != 0 )
  {
    v14 = NSInstrumentation::PlatformAllocateFromPagedLookasideList(v10, v8);
    if ( v14 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v11 + 112));
      NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(*(volatile signed __int32 **)(v11 + 8), *v5);
      v9 = v14 + 2;
      *v14 = *v5;
    }
  }
  else
  {
    v12 = NSInstrumentation::PlatformAllocateFromPagedLookasideList(v10, v8);
    if ( v12 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v11 + 112));
    }
    return (char *)v12;
  }
  return (char *)v9;
}
