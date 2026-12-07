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
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v2 = *(_QWORD *)(a1 + 40);
  result = qword_140F050D8;
  if ( !qword_140F050D8
    || (result = guard_dispatch_icall_no_overrides(v2 & 0xFFFFFFFFFFFFFFF8uLL, &v4), (int)result >= 0) )
  {
    *(_QWORD *)(a1 + 64) = v4;
  }
  return result;
}
