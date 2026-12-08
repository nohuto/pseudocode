/*
 * XREFs of VerifierMmAllocatePagesForMdlEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 *     VfFillAllocatePagesForMdl
 *     ViTargetAddToCounter
 */

struct _MDL *__fastcall VerifierMmAllocatePagesForMdlEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6)
{
  struct _MDL *v8; // rax
  struct _MDL *v9; // rbx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 0LL;
  }
  v8 = (struct _MDL *)guard_dispatch_icall_no_overrides(a1);
  v9 = v8;
  if ( v8 )
  {
    VfFillAllocatePagesForMdl(v8, a5, a6);
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetAddToCounter(retaddr, 0xE8u, 0xF0u, v9->ByteCount);
    }
  }
  return v9;
}
