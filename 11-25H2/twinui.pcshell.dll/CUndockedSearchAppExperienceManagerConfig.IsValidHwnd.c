/*
 * XREFs of ?IsValidHwnd@CUndockedSearchAppExperienceManagerConfig@@UEAA_NPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_IsValidHwnd@HHH@SearchAppExperienceManagerTelemetry@@SAX$$QEAH00@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61846764@@@details@wil@@QEAA_NXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

unsigned __int8 __fastcall CUndockedSearchAppExperienceManagerConfig::IsValidHwnd(
        CUndockedSearchAppExperienceManagerConfig *this,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 a3))
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  int v4; // ebx
  HWND v5; // rax
  int v6; // esi
  unsigned __int8 v7; // di
  unsigned __int8 v8; // al
  HWND v10; // rax
  int v11[6]; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF
  int v13; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61846764>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61846764>::GetImpl'::`2'::impl) )
  {
    if ( !a2 )
    {
      v8 = 0;
      v7 = 0;
      v4 = 1;
      goto LABEL_9;
    }
    v5 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2, v3);
    if ( v5 )
    {
      v6 = 0;
      if ( IsWindow(v5) )
      {
        v7 = 1;
        v8 = 1;
        goto LABEL_9;
      }
    }
    else
    {
      v6 = 1;
    }
    v7 = 0;
    v8 = 1;
    v4 = v6;
LABEL_9:
    v12 = v7;
    v11[0] = v8;
    v13 = v4;
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_IsValidHwnd<int,int,int>(v11, &v13, &v12);
    return v7;
  }
  return a2 && (v10 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2, v3)) != 0LL && IsWindow(v10);
}
