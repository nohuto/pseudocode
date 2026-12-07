/*
 * XREFs of ?OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$DoInvoke@V_lambda_93e08873e72ccb4205d0584c75416b59_@@@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_93e08873e72ccb4205d0584c75416b59_@@@Z
 *     ??$InvokeAll@PEAVCStartExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCStartExperienceManager@@$$T@Z
 *     ?Cloak@CSingleViewShellExperience@@QEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartThemeChanged@CStartExperienceManager@@QEAAJW4StartThemeUpdateType@@@Z
 */

__int64 __fastcall CStartExperienceManager::OnMessage(
        CStartExperienceManager *this,
        int a2,
        CStartExperienceManager *a3,
        const WCHAR *a4)
{
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // ebx
  __int64 v11; // rdx
  CStartExperienceManager *v13; // rcx
  CStartExperienceManager *v14; // rcx
  unsigned int v15; // edx
  CStartExperienceManager *v16; // [rsp+30h] [rbp-28h] BYREF
  __int128 v17; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v19; // [rsp+68h] [rbp+10h] BYREF

  v6 = a2 - 26;
  if ( !v6 )
  {
    if ( !a4 || CompareStringOrdinal(a4, -1, L"ImmersiveColorSet", -1, 0) != 2 )
    {
      return 0LL;
    }
    v14 = (CStartExperienceManager *)((char *)this - 48);
    v15 = 0;
    goto LABEL_20;
  }
  v7 = v6 - 772;
  if ( !v7 )
  {
    v14 = (CStartExperienceManager *)((char *)this - 48);
    v15 = 1;
LABEL_20:
    CStartExperienceManager::StartThemeChanged(v14, v15);
    return 0LL;
  }
  v8 = v7 - 227;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
          1u,
          0,
          (__int64)a4);
        if ( a3 == (CStartExperienceManager *)((char *)this - 48) )
        {
          if ( *((_BYTE *)this + 723) )
          {
            *((_BYTE *)this + 723) = 0;
            v10 = CSingleViewShellExperience::Cloak((HSTRING *)this + 34);
            if ( v10 < 0 )
            {
              v11 = 914LL;
LABEL_10:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v11,
                (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                (const char *)(unsigned int)v10);
              return (unsigned int)v10;
            }
          }
        }
      }
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
        1u,
        0,
        (__int64)a4);
      if ( a3 == (CStartExperienceManager *)((char *)this - 48) )
      {
        v10 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CStartExperienceManager *,std::nullptr_t>(
                (RTL_SRWLOCK *)this + 19,
                (__int64)this - 48);
        if ( v10 < 0 )
        {
          v11 = 922LL;
          goto LABEL_10;
        }
      }
    }
  }
  else
  {
    v13 = (CStartExperienceManager *)((char *)this - 48);
    if ( a3 == v13 )
    {
      v19 = (int)a4;
      v16 = v13;
      *(_QWORD *)&v17 = &v16;
      *((_QWORD *)&v17 + 1) = &v19;
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_93e08873e72ccb4205d0584c75416b59_>(
        (__int64)this + 224,
        &v17);
    }
  }
  return 0LL;
}
