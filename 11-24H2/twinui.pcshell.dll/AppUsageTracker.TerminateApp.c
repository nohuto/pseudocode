/*
 * XREFs of ?TerminateApp@AppUsageTracker@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?IsPackagedApp@AppLimits@FamilySafety@Internal@Windows@@YA_NPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AppUsageTracker::TerminateApp(
        __int64 a1,
        Windows::Internal::FamilySafety::AppLimits *a2,
        unsigned int a3)
{
  char IsEnabled; // al
  __int64 *v7; // rcx
  __int64 v8; // r8
  char v9; // al
  __int64 v10; // r8
  Windows::Internal::FamilySafety::AppLimits *v11; // rdx
  __int64 v12; // rcx

  if ( !Windows::Internal::FamilySafety::AppLimits::IsPackagedApp(a2, (const unsigned __int16 *)a2) )
  {
    v10 = a3;
    v11 = a2;
LABEL_8:
    v12 = *(_QWORD *)(a1 + 184);
    return (*(__int64 (__fastcall **)(__int64, Windows::Internal::FamilySafety::AppLimits *, __int64))(*(_QWORD *)v12 + 56LL))(
             v12,
             v11,
             v10);
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  v7 = *(__int64 **)(a1 + 176);
  v8 = *v7;
  if ( IsEnabled )
  {
    v9 = (*(__int64 (__fastcall **)(__int64 *, Windows::Internal::FamilySafety::AppLimits *))(v8 + 112))(v7, a2);
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64 *, Windows::Internal::FamilySafety::AppLimits *))(v8 + 48))(v7, a2);
  }
  v10 = a3;
  v11 = a2;
  if ( !v9 )
  {
    goto LABEL_8;
  }
  v12 = *(_QWORD *)(a1 + 176);
  return (*(__int64 (__fastcall **)(__int64, Windows::Internal::FamilySafety::AppLimits *, __int64))(*(_QWORD *)v12 + 56LL))(
           v12,
           v11,
           v10);
}
