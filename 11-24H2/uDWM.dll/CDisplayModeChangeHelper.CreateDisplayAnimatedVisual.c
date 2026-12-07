/*
 * XREFs of ?CreateDisplayAnimatedVisual@CDisplayModeChangeHelper@@SAJW4DisplayModeChangeResult@@PEAPEAVCDisplayAnimatedVisual@@@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?Create@CDisplayBlackCurtainAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayDisconnectAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayDuplicateAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayDuplicateToExtendAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayExtendAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayExtendToDuplicateAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplayMixedModeAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplaySecondaryOnlyAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDisplaySecondaryOnlyToExtendAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CDisplayModeChangeHelper::CreateDisplayAnimatedVisual(int a1, CBaseObject **a2)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  CBaseObject *v22; // rax
  int v24; // eax
  CBaseObject *v25; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  CBaseObject *v27; // [rsp+38h] [rbp+18h] BYREF

  *a2 = 0LL;
  if ( !CDesktopManager::IsWindowAnimationEnabled() || (unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u) )
  {
    v27 = 0LL;
    v24 = CDisplayBlackCurtainAnimatedVisual::Create(&v27);
    v13 = v24;
    if ( v24 >= 0 )
    {
      v25 = v27;
      v27 = 0LL;
      *a2 = v25;
      v13 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        433LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
        (const char *)(unsigned int)v24);
    }
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
    return v13;
  }
  v4 = a1 - 1;
  if ( !v4 )
  {
    v27 = 0LL;
    v21 = CDisplayDisconnectAnimatedVisual::Create(&v27);
    v13 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        445LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
        (const char *)(unsigned int)v21);
      if ( v27 )
      {
        CBaseObject::Release(v27);
      }
      return v13;
    }
    goto LABEL_39;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v27 = 0LL;
    v20 = CDisplayDuplicateAnimatedVisual::Create(&v27);
    v13 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        454LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
        (const char *)(unsigned int)v20);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
      return v13;
    }
    goto LABEL_39;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v27 = 0LL;
    v19 = CDisplayDuplicateToExtendAnimatedVisual::Create(&v27);
    v13 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        463LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
        (const char *)(unsigned int)v19);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
      return v13;
    }
    goto LABEL_39;
  }
  v7 = v6 - 3;
  if ( !v7 )
  {
    v27 = 0LL;
    v18 = CDisplayExtendAnimatedVisual::Create(&v27);
    v13 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        472LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
        (const char *)(unsigned int)v18);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
      return v13;
    }
    goto LABEL_39;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v27 = 0LL;
    v17 = CDisplayExtendToDuplicateAnimatedVisual::Create(&v27);
    v13 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        481LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
        (const char *)(unsigned int)v17);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
      return v13;
    }
    goto LABEL_39;
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
    v27 = 0LL;
    v16 = CDisplaySecondaryOnlyAnimatedVisual::Create(&v27);
    v13 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        490LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
        (const char *)(unsigned int)v16);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
      return v13;
    }
    goto LABEL_39;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v27 = 0LL;
    v15 = CDisplaySecondaryOnlyToDuplicateAnimatedVisual::Create(&v27);
    v13 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        500LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
        (const char *)(unsigned int)v15);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
      return v13;
    }
    goto LABEL_39;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v27 = 0LL;
    v14 = CDisplaySecondaryOnlyToExtendAnimatedVisual::Create(&v27);
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        510LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
        (const char *)(unsigned int)v14);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
      return v13;
    }
    goto LABEL_39;
  }
  if ( v11 != 2 )
  {
    return 0LL;
  }
  v27 = 0LL;
  v12 = CDisplayMixedModeAnimatedVisual::Create(&v27);
  v13 = v12;
  if ( v12 >= 0 )
  {
LABEL_39:
    v22 = v27;
    v27 = 0LL;
    *a2 = v22;
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    519LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaymodechangehelper.cpp",
    (const char *)(unsigned int)v12);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
  return v13;
}
