/*
 * XREFs of ?GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_N1111@Z
 * Callees:
 *     ?VerifyPV@Accessor@RoVariant@@AEBAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RoVariant::Accessor::GetRect(RoVariant::Accessor *this, struct Windows::Foundation::Rect *a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx
  __int64 v4; // r8

  if ( !a2 )
  {
    return 2147500035LL;
  }
  *(_OWORD *)a2 = 0LL;
  result = RoVariant::Accessor::VerifyPV(this);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 200LL))(*v3, v4);
  }
  return result;
}
