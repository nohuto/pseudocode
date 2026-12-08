/*
 * XREFs of LdrpHandleInvalidUserCallTarget
 * Callers:
 *     LdrpDispatchUserCallTarget
 *     LdrpDispatchUserCallTargetES
 *     LdrpValidateUserCallTarget
 *     LdrpValidateUserCallTargetES
 * Callees:
 *     RtlpHandleInvalidUserCallTarget
 */

void __fastcall LdrpHandleInvalidUserCallTarget()
{
  void *v0; // rax
  void (__fastcall *v1)(__int64, __int64, __int64, __int64); // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  char v6; // zf

  LODWORD(v1) = RtlpHandleInvalidUserCallTarget(v0);
  if ( !v6 )
  {
    v1(v3, v2, v4, v5);
  }
}
