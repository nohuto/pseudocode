/*
 * XREFs of ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z @ 0x1802059DC
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180207600 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_N1111@Z @ 0x18020891C (-ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     ?VerifyPV@Accessor@RoVariant@@AEBAJXZ @ 0x18006A5C8 (-VerifyPV@Accessor@RoVariant@@AEBAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RoVariant::Accessor::GetPoint(RoVariant::Accessor *this, struct Windows::Foundation::Point *a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx
  __int64 v4; // r8

  if ( !a2 )
    return 2147500035LL;
  *(_QWORD *)a2 = 0LL;
  result = RoVariant::Accessor::VerifyPV(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 184LL))(*v3, v4);
  return result;
}
