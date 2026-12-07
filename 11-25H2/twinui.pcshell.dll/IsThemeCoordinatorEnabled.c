/*
 * XREFs of ?IsThemeCoordinatorEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AUTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall IsThemeCoordinatorEnabled(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  void (__fastcall *v5)(void *, char *); // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AUTest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AUTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v4 = 0;
  v7 = 1;
  if ( !*(_QWORD *)shellComponentFilter )
  {
    return 1;
  }
  v5 = (void (__fastcall *)(void *, char *))*((_QWORD *)shellComponentFilter + 1);
  if ( !v5 )
  {
    return 1;
  }
  v5(&unk_18081FBF0, &v7);
  if ( v7 )
  {
    return 1;
  }
  return v4;
}
