/*
 * XREFs of ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?TryGetSnapId@CDesktopPositioner@@AEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?TryGetSnapRectForAppView@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@PEAURect@Foundation@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopPositioner::InitializePositionWithShowCommand(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **),
        struct IPresentationRequestedArgs *a4,
        unsigned int *a5,
        struct tagRECT *a6)
{
  CDesktopPositioner *v9; // r14
  char ShouldMaximizeWindow; // bl
  PositionerPropertySetHelpers *v11; // rcx
  int DetailsForActivation; // eax
  LONG v13; // ecx
  float v14; // xmm1_4
  float v15; // xmm0_4
  unsigned int SnapId; // r9d
  LONG v17; // r10d
  int v18; // eax
  unsigned int v19; // ebx
  struct IUnknown v21; // [rsp+20h] [rbp-38h] BYREF
  struct IPresentationRequestedArgs *v22; // [rsp+28h] [rbp-30h]
  __int128 v23; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]

  v22 = a4;
  *a5 = 0;
  *a6 = 0LL;
  v9 = (CDesktopPositioner *)((char *)this - 144);
  ShouldMaximizeWindow = CDesktopPositioner::ShouldMaximizeWindow(
                           (CDesktopPositioner *)((char *)this - 144),
                           a2,
                           (__int64)a3,
                           (const char *)a4);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl) )
  {
    goto LABEL_7;
  }
  if ( ShouldMaximizeWindow )
  {
LABEL_8:
    *a5 = 2;
    goto LABEL_16;
  }
  if ( CDesktopPositioner::ShouldMaximizeViewByDefault(v9, a2) )
  {
    LODWORD(v21.lpVtbl) = 0;
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(v11, a3, &v21, 0LL);
    if ( DetailsForActivation < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1318LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)DetailsForActivation);
    }
    ShouldMaximizeWindow = ((__int64)v21.lpVtbl & 0x10) == 0;
LABEL_7:
    if ( ShouldMaximizeWindow )
    {
      goto LABEL_8;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl) )
  {
    v23 = 0LL;
    if ( !CDesktopPositioner::TryGetSnapRectForAppView(
            v9,
            a2,
            (struct IUnknown *)a3,
            (struct Windows::Foundation::Rect *)&v23) )
    {
      goto LABEL_16;
    }
    *a5 = 3;
    v13 = (int)*((float *)&v23 + 1);
    v14 = *((float *)&v23 + 2) + *(float *)&v23;
    v15 = *((float *)&v23 + 3) + *((float *)&v23 + 1);
    a6->left = (int)*(float *)&v23;
    a6->top = v13;
  }
  else
  {
    SnapId = CDesktopPositioner::TryGetSnapId(v9, a2, (struct IUnknown *)a3);
    if ( SnapId == -1 )
    {
      goto LABEL_16;
    }
    v23 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 26) + 80LL))(
           *((_QWORD *)this + 26),
           SnapId,
           &v23) < 0 )
    {
      goto LABEL_16;
    }
    *a5 = 3;
    v17 = (int)*((float *)&v23 + 1);
    v14 = *((float *)&v23 + 2) + *(float *)&v23;
    v15 = *((float *)&v23 + 3) + *((float *)&v23 + 1);
    a6->left = (int)*(float *)&v23;
    a6->top = v17;
  }
  a6->right = (int)v14;
  a6->bottom = (int)v15;
LABEL_16:
  v18 = CDesktopPositioner::InitializePositionHelper(v9, (struct IApplicationView *)a2, (struct IUnknown *)a3, v22);
  v19 = v18;
  if ( v18 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1354LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v18);
  return v19;
}
