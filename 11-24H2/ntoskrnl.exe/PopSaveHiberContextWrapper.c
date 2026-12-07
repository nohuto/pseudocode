/*
 * XREFs of PopSaveHiberContextWrapper
 * Callers:
 *     <none>
 * Callees:
 *     KasanHibernationGetStackLow
 *     KasanHibernationResume
 *     KeSaveStateForHibernate
 *     PopHiberCheckResume
 *     PopSaveHiberContext
 *     VslSwapHiberShadowStacks
 */

__int64 __fastcall PopSaveHiberContextWrapper(char *Address)
{
  bool v3; // zf
  __int64 result; // rax
  __int64 v5; // [rsp+0h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+20h] [rbp-18h]

  __asm { rdsspq  rcx }
  VslSwapHiberShadowStacks(_RCX);
  if ( __readgsdword(0x1A4u)
    || (BugCheckParameter3 = (ULONG_PTR)KasanHibernationGetStackLow(),
        KeSaveStateForHibernate((__int64)&PoWakeState),
        KasanHibernationResume(BugCheckParameter3, (ULONG_PTR)&v5),
        v3 = PopHiberCheckResume() == 0,
        result = 1073742484LL,
        v3) )
  {
    result = PopSaveHiberContext(Address);
  }
  if ( (int)result < 0 )
  {
    BugCheckParameter3 = result;
    VslSwapHiberShadowStacks(0LL);
    return BugCheckParameter3;
  }
  return result;
}
