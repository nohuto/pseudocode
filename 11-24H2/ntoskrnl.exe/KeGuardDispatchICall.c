/*
 * XREFs of KeGuardDispatchICall
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     KiDecodeMcaFault
 *     KiSwInterruptDispatch
 *     RtlpComputeEpilogueOffset
 *     sub_14050D740
 *     sub_14051C390
 *     sub_14051C5AC
 *     sub_14051C610
 *     sub_14051C694
 *     sub_14051D798
 *     sub_140BECA04
 *     sub_140BEF0B0
 *     sub_140BF0AF8
 *     sub_140BF1DF0
 *     sub_140BF2DF0
 *     sub_140BF8ECC
 *     sub_140BFA610
 *     sub_140C21C14
 *     sub_140C223A4
 * Callees:
 *     _guard_dispatch_icall_nop
 */

// attributes: thunk
__int64 __fastcall KeGuardDispatchICall()
{
  __int64 (*v0)(void); // rax

  return v0();
}
