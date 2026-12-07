/*
 * XREFs of SeFinalizeTokenAgentId
 * Callers:
 *     PspInsertThread
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void __fastcall SeFinalizeTokenAgentId(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 48), 1u);
  _InterlockedOr(v3, 0);
  *(_BYTE *)(a1 + 205) = 1;
  _InterlockedOr(v3, 0);
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
  KeLeaveCriticalRegion();
}
