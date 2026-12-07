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
        char a7)
{
  struct _MDL *v9; // rax
  struct _MDL *v10; // rbx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 0LL;
  }
  v9 = (struct _MDL *)guard_dispatch_icall_no_overrides(a1);
  v10 = v9;
  if ( v9 )
  {
    VfFillAllocatePagesForMdl(v9, a5, a7);
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetAddToCounter(retaddr, 232LL, 0xF0u, v10->ByteCount);
    }
  }
  return v10;
}
