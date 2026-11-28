/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x18005AE40
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?_IsFullScreenAppOnThisMonitor@CEdgeUiInput@@AEAA_NXZ @ 0x18005AD50 (-_IsFullScreenAppOnThisMonitor@CEdgeUiInput@@AEAA_NXZ.c)
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x18005B470 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800F475C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F47B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaSn@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180103448 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaSn@@@details@wil@@QEAAX_NW4ReportingKin.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801D6B0C (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CEdgeUiInput::SetVisible(HWND *this, unsigned __int8 a2)
{
  bool IsShareWindowCommandSourceAvailable; // r15
  bool v5; // al
  TabletModeHelpers *v6; // rcx
  TabletModeHelpers *v7; // rcx
  char v8; // r14
  char v9; // si
  char v10; // cl
  const char *v11; // r9
  unsigned int v12; // eax
  bool v13; // zf
  bool v14; // zf
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable((ShareWindowHelpers *)this);
    v5 = CEdgeUiInput::_IsFullScreenAppOnThisMonitor((CEdgeUiInput *)(this - 3))
      || IsShareWindowCommandSourceAvailable && *((_BYTE *)this + 184);
    *((_BYTE *)this + 135) = v5;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
      || !TabletModeHelpers::IsTabletMode(v6) )
    {
      v8 = 0;
    }
    else
    {
      v8 = 1;
      if ( TabletModeHelpers::IsTabletModeAutoHideEnabled(v7) )
      {
        v9 = 1;
        goto LABEL_13;
      }
    }
    v9 = 0;
LABEL_13:
    v10 = IsWindowVisible(this[15]);
    v12 = *((_DWORD *)this + 28);
    switch ( v12 )
    {
      case 4u:
        v13 = !CEdgeUiInput::s_fDisableTopLeft;
        goto LABEL_15;
      case 5u:
      case 7u:
        v13 = !CEdgeUiInput::s_fDisableTopRight;
LABEL_15:
        if ( !v13 )
          goto LABEL_29;
LABEL_31:
        if ( v10 != a2 )
        {
          ShowWindow(this[15], 4 * a2);
          if ( a2 )
          {
            if ( IsShareWindowCommandSourceAvailable )
            {
              LOBYTE(v15) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaSn>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_TaSn>::GetImpl'::`2'::impl,
                v15,
                0LL);
              LOBYTE(v16) = 1;
              LOBYTE(v17) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaSn>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_TaSn>::GetImpl'::`2'::impl,
                v17,
                v16);
            }
          }
        }
        return 0LL;
      case 2u:
        if ( CEdgeUiInput::s_fDisableTitlebarInvocation )
          goto LABEL_29;
        if ( v8 )
          goto LABEL_31;
        v14 = *((_BYTE *)this + 135) == 0;
        break;
      case 3u:
        if ( CEdgeUiInput::s_fDisableTaskbarInvocation )
        {
LABEL_29:
          a2 = 0;
          goto LABEL_31;
        }
        if ( *((_BYTE *)this + 135) )
          goto LABEL_31;
        v14 = v9 == 0;
        break;
      default:
        if ( v12 < 2 )
          return 0LL;
        goto LABEL_31;
    }
    if ( !v14 )
      goto LABEL_31;
    goto LABEL_29;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D8,
                           (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
                           v11);
  }
  return result;
}
