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

void __fastcall LdrpHandleInvalidUserCallTarget(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rax
  void (__fastcall *v4)(__int64, __int64, __int64, __int64); // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // zf

  LODWORD(v4) = RtlpHandleInvalidUserCallTarget(v3, a2, a3);
  if ( !v9 )
  {
    v4(v6, v5, v7, v8);
  }
}
