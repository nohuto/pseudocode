/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_IsFullScreenAppOnThisMonitor@CEdgeUiInput@@AEAA_NXZ
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaSn@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CEdgeUiInput::SetVisible(HWND *this, unsigned __int8 a2)
{
  char IsShareWindowCommandSourceAvailable; // r15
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
  __int64 v15; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable((ShareWindowHelpers *)this);
    v5 = CEdgeUiInput::_IsFullScreenAppOnThisMonitor((CEdgeUiInput *)(this - 3))
      || IsShareWindowCommandSourceAvailable && *((_BYTE *)this + 184);
    *((_BYTE *)this + 135) = v5;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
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
        {
          goto LABEL_29;
        }
LABEL_31:
        if ( v10 != a2 )
        {
          ShowWindow(this[15], 4 * a2);
          if ( a2 )
          {
            if ( IsShareWindowCommandSourceAvailable )
            {
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaSn>::ReportUsage(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaSn>::GetImpl'::`2'::impl,
                1u,
                0,
                (__int64)v11);
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaSn>::ReportUsage(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaSn>::GetImpl'::`2'::impl,
                1u,
                1u,
                v15);
            }
          }
        }
        return 0LL;
      case 2u:
        if ( CEdgeUiInput::s_fDisableTitlebarInvocation )
        {
          goto LABEL_29;
        }
        if ( v8 )
        {
          goto LABEL_31;
        }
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
        {
          goto LABEL_31;
        }
        v14 = v9 == 0;
        break;
      default:
        if ( v12 < 2 )
        {
          return 0LL;
        }
        goto LABEL_31;
    }
    if ( !v14 )
    {
      goto LABEL_31;
    }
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
