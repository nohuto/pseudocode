/*
 * XREFs of ?GetResourceForRegion@SnapAccessibilityHelpers@@YAIW4SnapRegion@@M_N@Z
 * Callers:
 *     ?GetWindowStateIdForAction@HotkeyHandler@@AEAAIW4SnapAction@1@UtagRECT@@PEAUIImmersiveMonitor@@_N@Z
 *     SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync$_ResumeCoro$1
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SnapAccessibilityHelpers::GetResourceForRegion(int a1, float a2, char a3, __int64 a4)
{
  int v6; // edi
  int v7; // edi
  int v8; // edi
  int v9; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( a1 > 6 )
  {
    v11 = a1 - 7;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 1 )
          {
            return 15031LL;
          }
          return a3 != 0 ? 15046 : 15017;
        }
        else
        {
          return a3 != 0 ? 15043 : 15014;
        }
      }
      else if ( a2 >= 0.40000001 )
      {
        if ( a2 <= 0.60000002 )
        {
          return a3 != 0 ? 15036 : 15006;
        }
        else
        {
          return a3 != 0 ? 15049 : 15020;
        }
      }
      else
      {
        return a3 != 0 ? 15042 : 15013;
      }
    }
    else
    {
      return a3 != 0 ? 15040 : 15010;
    }
  }
  else if ( a1 == 6 )
  {
    if ( a2 >= 0.40000001 )
    {
      if ( a2 <= 0.60000002 )
      {
        return a3 != 0 ? 15035 : 15005;
      }
      else
      {
        return a3 != 0 ? 15052 : 15023;
      }
    }
    else
    {
      return a3 != 0 ? 15047 : 15018;
    }
  }
  else
  {
    v6 = a1 - 1;
    if ( !v6 )
    {
      return a3 != 0 ? 15038 : 15008;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        return a3 != 0 ? 15039 : 15009;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          return a3 != 0 ? 15041 : 15011;
        }
        return 15031LL;
      }
      if ( a2 >= 0.40000001 )
      {
        if ( a2 <= 0.60000002 )
        {
          return a3 != 0 ? 15037 : 15007;
        }
        else
        {
          return a3 != 0 ? 15050 : 15021;
        }
      }
      else
      {
        return a3 != 0 ? 15044 : 15015;
      }
    }
    else if ( a2 >= 0.40000001 )
    {
      if ( a2 <= 0.60000002 )
      {
        return a3 != 0 ? 15034 : 15004;
      }
      else
      {
        return a3 != 0 ? 15051 : 15022;
      }
    }
    else
    {
      return a3 != 0 ? 15045 : 15016;
    }
  }
}
