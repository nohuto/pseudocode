/*
 * XREFs of ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CVirtualDesktopVisibilityPolicy::IsVisibleOnlyOnDesktop(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  __int64 v3; // rax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  CVirtualDesktopVisibilityPolicy *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  int v24; // [rsp+20h] [rbp-30h] BYREF
  int v25; // [rsp+24h] [rbp-2Ch] BYREF
  __int128 v26; // [rsp+28h] [rbp-28h] BYREF
  __int128 v27; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v3 = *(_QWORD *)a2;
  v24 = 0;
  v7 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(v3 + 216))(a2, &v24);
  if ( v7 >= 0 )
  {
    if ( !v24 )
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      125LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v7);
  }
  v8 = *(_QWORD *)a2;
  v25 = 0;
  v9 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(v8 + 336))(a2, &v25);
  if ( v9 >= 0 )
  {
    if ( v25 )
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      130LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v9);
  }
  LOBYTE(v10) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v10,
    v11);
  if ( !CVirtualDesktopVisibilityPolicy::IsAppBarView(v12, a2, v13, v14) )
  {
    v15 = *(_QWORD *)a3;
    v26 = 0LL;
    v16 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, __int128 *))(v15 + 32))(a3, &v26);
    if ( v16 >= 0 )
    {
      v17 = v26 - 0x4658059A45DB96FFLL;
      if ( (_QWORD)v26 == 0x4658059A45DB96FFLL )
      {
        v17 = *((_QWORD *)&v26 + 1) - 0x1012647F7CCD4687LL;
      }
      if ( !v17 )
      {
        return 0;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        142LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)(unsigned int)v16);
    }
    v18 = *(_QWORD *)a2;
    v27 = 0LL;
    v19 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(v18 + 200))(a2, &v27);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        147LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)(unsigned int)v19);
      return CVirtualDesktopVisibilityPolicy::IsVisible(this, a2, a3);
    }
    v20 = v27 - 0x4CF966F2C2DDEA68LL;
    if ( (_QWORD)v27 == 0x4CF966F2C2DDEA68LL )
    {
      v20 = *((_QWORD *)&v27 + 1) + 0x534404FF02E49B7ELL;
    }
    if ( v20 )
    {
      v21 = v27 - 0x4AB24DE3BB64D5B7LL;
      if ( (_QWORD)v27 == 0x4AB24DE3BB64D5B7LL )
      {
        v21 = *((_QWORD *)&v27 + 1) + 0x235851FE89248358LL;
      }
      if ( v21 )
      {
        v22 = v27 - 0x45D551C0B4620C71LL;
        if ( (_QWORD)v27 == 0x45D551C0B4620C71LL )
        {
          v22 = *((_QWORD *)&v27 + 1) + 0xC8183C556F22755LL;
        }
        if ( v22 )
        {
          return CVirtualDesktopVisibilityPolicy::IsVisible(this, a2, a3);
        }
      }
    }
  }
  return 0;
}
