/*
 * XREFs of ?IsValidRegionForAction@HotkeyHandler@@AEAA_NW4SnapAction@1@W4SnapRegion@@@Z
 * Callers:
 *     ?GetWindowStateIdForAction@HotkeyHandler@@AEAAIW4SnapAction@1@UtagRECT@@PEAUIImmersiveMonitor@@_N@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

bool __fastcall HotkeyHandler::IsValidRegionForAction(__int64 a1, int a2, int a3, __int64 a4)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( !a3 )
  {
    return 0;
  }
  if ( a2 > 8 )
  {
    v14 = a2 - 9;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        return a3 == 9;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        return a3 == 4;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          return a3 == 10;
        }
        if ( v18 != 1 )
        {
          return 0;
        }
        return a3 == 6;
      }
      return a3 == 2;
    }
    return a3 == 8;
  }
  if ( a2 == 8 )
  {
    return a3 == 8;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    return a3 == 1;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    return a3 == 2;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    return a3 == 3;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    return a3 == 4;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    return a3 == 5;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    return a3 == 6;
  }
  if ( v11 == 1 )
  {
    return a3 == 7;
  }
  return 0;
}
