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

char __fastcall ViFaultsInjectionNotification(__int64 a1, __int64 a2)
{
  int updated; // eax
  int v3; // edi
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  PVOID *v9; // rbx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  LOBYTE(updated) = dword_140F04C0C + 1;
  v3 = a1;
  ++dword_140F04C0C;
  if ( (MmVerifierData & 0x1000) != 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    updated = ViTargetUpdateTreeAllowed(a1, a2, retaddr);
    if ( updated )
    {
      LOBYTE(updated) = VfDriverIsKernelImageAddress(v4);
      if ( !updated )
      {
        VfAvlInitializeLockContext((__int64)&v11, 1);
        v6 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v11, v5, 1LL);
        if ( v6 )
        {
          v8 = v6[8];
          if ( v8 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v8 + 180), 1u);
          }
        }
        LOBYTE(updated) = VfAvlCleanupLockContext((__int64)&v11, v7);
      }
    }
  }
  if ( ViFaultTraces )
  {
    v9 = (PVOID *)((char *)ViFaultTraces
                 + 72 * (_InterlockedIncrement(&ViFaultTracesIndex) & (unsigned int)(ViFaultTracesLength - 1)));
    *v9 = KeGetCurrentThread();
    LOWORD(updated) = RtlCaptureStackBackTrace(v3 + 1, 8u, v9 + 1, 0LL);
    if ( (unsigned __int16)updated < 8u )
    {
      v9[(unsigned __int16)updated + 1] = 0LL;
    }
  }
  return updated;
}
