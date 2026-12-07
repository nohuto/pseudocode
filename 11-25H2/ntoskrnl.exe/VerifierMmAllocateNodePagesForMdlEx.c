/*
 * XREFs of VerifierMmAllocateNodePagesForMdlEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 *     VfFillAllocatePagesForMdl
 *     ViTargetAddToCounter
 */

struct _MDL *__fastcall VerifierMmAllocateNodePagesForMdlEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  struct _MDL *v12; // rax
  struct _MDL *v13; // rbx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 0LL;
  }
  v12 = (struct _MDL *)guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5, a6, a7);
  v13 = v12;
  if ( v12 )
  {
    VfFillAllocatePagesForMdl(v12, a5, a7);
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetAddToCounter(retaddr, 232LL, 0xF0u, v13->ByteCount);
    }
  }
  return v13;
}
