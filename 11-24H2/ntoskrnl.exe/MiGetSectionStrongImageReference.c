/*
 * XREFs of MiGetSectionStrongImageReference
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiPromoteControlAreaToStrongCode
 *     MiValidateImagePfn
 *     MiValidateInPage
 *     MiWalkEntireImage
 *     MmGetSectionStrongImageReference
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall MiGetSectionStrongImageReference(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 40);
  result = qword_140F05078;
  if ( !qword_140F05078 || (result = guard_dispatch_icall_no_overrides(v2 & 0xFFFFFFFFFFFFFFF8uLL), (int)result >= 0) )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return result;
}
