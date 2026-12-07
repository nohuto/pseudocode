/*
 * XREFs of ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z
 * Callers:
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?VerifyPV@Accessor@RoVariant@@AEBAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RoVariant::Accessor::GetInt32(RoVariant::Accessor *this, int *a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx
  __int64 v4; // r8

  if ( !a2 )
  {
    return 2147500035LL;
  }
  *a2 = 0;
  result = RoVariant::Accessor::VerifyPV(this);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 88LL))(*v3, v4);
  }
  return result;
}
