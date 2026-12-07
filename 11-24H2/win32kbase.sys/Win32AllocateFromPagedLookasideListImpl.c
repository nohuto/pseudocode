/*
 * XREFs of ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 * Callers:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Alloc@tagQ@@SAPEAU1@PEBUtagTHREADINFO@@@Z
 *     ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KK@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 * Callees:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     memset
 */

char *__fastcall Win32AllocateFromPagedLookasideListImpl(char *a1, __int64 a2, __int64 a3)
{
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

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = 0LL;
  v7 = (_PAGED_LOOKASIDE_LIST *)(a1 + 16);
  v8 = UserSessionState + 59520;
  if ( a1[5] )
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
             (unsigned __int8)a1[4],
             BackTrace) )
      {
        return v12 + 16;
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v8 + 136));
        NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(a1 + 16), v12, v13);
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
        *(unsigned int *)a1);
      v6 = v11 + 2;
      *v11 = *(unsigned int *)a1;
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
