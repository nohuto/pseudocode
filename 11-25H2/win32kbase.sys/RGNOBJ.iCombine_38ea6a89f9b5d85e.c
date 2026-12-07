/*
 * XREFs of ?iCombine@RGNOBJ@@QEAAJAEBVRustAutoHotpatchLockSH@@AEAV1@1J@Z
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 * Callees:
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0
 */

__int64 __fastcall RGNOBJ::iCombine(
        RGNOBJ *this,
        const struct RustAutoHotpatchLockSH *a2,
        struct RGNOBJ *a3,
        struct RGNOBJ *a4,
        unsigned int a5)
{
  __int64 v8; // rcx

  if ( *(_QWORD *)this == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88) + 4160LL) )
  {
    return RGNOBJ::iComplexity(this);
  }
  else
  {
    return RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0(v8, this, a3, a4, a5, this);
  }
}
