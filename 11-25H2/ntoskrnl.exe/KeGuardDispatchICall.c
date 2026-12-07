/*
 * XREFs of KeGuardDispatchICall
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     KiDecodeMcaFault
 *     KiSwInterruptDispatch
 *     RtlpComputeEpilogueOffset
 *     sub_14050B700
 *     sub_14051A350
 *     sub_14051A56C
 *     sub_14051A5D0
 *     sub_14051A654
 *     sub_14051B758
 *     sub_140BE8A04
 *     sub_140BEB0B0
 *     sub_140BECAF8
 *     sub_140BEDDF0
 *     sub_140BEEDF0
 *     sub_140BF4ECC
 *     sub_140BF6610
 *     sub_140C1DC14
 *     sub_140C1E3A4
 * Callees:
 *     _guard_dispatch_icall_nop
 */

// attributes: thunk
__int64 __fastcall KeGuardDispatchICall()
{
  __int64 (*v0)(void); // rax

  return v0();
}
