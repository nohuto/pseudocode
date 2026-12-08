/*
 * XREFs of ViFaultsInjectionNotification
 * Callers:
 *     VfFaultsInjectResourceFailure
 * Callees:
 *     RtlCaptureStackBackTrace
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     ViTargetUpdateTreeAllowed
 */

char __fastcall ViFaultsInjectionNotification(int a1)
{
  int updated; // eax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  PVOID *v8; // rbx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  LOBYTE(updated) = ++dword_140F045EC;
  if ( (MmVerifierData & 0x1000) != 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    updated = ViTargetUpdateTreeAllowed();
    if ( updated )
    {
      LOBYTE(updated) = VfDriverIsKernelImageAddress(v3);
      if ( !updated )
      {
        VfAvlInitializeLockContext((__int64)&v10, 1);
        v5 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v10, v4, 1LL);
        if ( v5 )
        {
          v7 = v5[8];
          if ( v7 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v7 + 180), 1u);
          }
        }
        LOBYTE(updated) = VfAvlCleanupLockContext((__int64)&v10, v6);
      }
    }
  }
  if ( ViFaultTraces )
  {
    v8 = (PVOID *)((char *)ViFaultTraces
                 + 72 * (_InterlockedIncrement(&ViFaultTracesIndex) & (unsigned int)(ViFaultTracesLength - 1)));
    *v8 = KeGetCurrentThread();
    LOWORD(updated) = RtlCaptureStackBackTrace(a1 + 1, 8u, v8 + 1, 0LL);
    if ( (unsigned __int16)updated < 8u )
    {
      v8[(unsigned __int16)updated + 1] = 0LL;
    }
  }
  return updated;
}
