/*
 * XREFs of RcFrameConsolidation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeCheckStackAndTargetAddress
 *     KeKernelShadowStackRestoreContext
 */

void __fastcall RcFrameConsolidation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        unsigned __int64 a19)
{
  __int64 v19; // r9
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  void *v34; // [rsp+F8h] [rbp+F8h]

  v34 = (void *)guard_dispatch_icall_no_overrides(a1);
  if ( (a6 & 0xFFFFFF3F) == 0x10000F )
  {
    _mm_setcsr(HIDWORD(a6));
    KeCheckStackAndTargetAddress((signed __int64)v34, a19);
    if ( (KiKernelCetEnabled & 1) != 0 )
    {
      __asm { rdsspq  rdx }
      KeKernelShadowStackRestoreContext((__int64)&retaddr, _RDX, 0LL, v19);
    }
    retaddr = v34;
    _disable();
    __asm { iretq }
  }
  JUMPOUT(0x1404FDFE5LL);
}
