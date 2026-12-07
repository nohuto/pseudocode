/*
 * XREFs of ?RelPixToPixel@DirectUI@@YAHH@Z
 * Callers:
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z
 * Callees:
 *     floor
 */

__int64 __fastcall DirectUI::RelPixToPixel(DirectUI *this)
{
  int v1; // ebx
  float ScaleFactor; // xmm0_4

  v1 = (int)this;
  ScaleFactor = GetScaleFactor();
  return (unsigned int)(int)floor((float)((float)(ScaleFactor * (float)v1) + 0.5));
}
