/*
 * XREFs of ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?UpdateStyleSheets@CAppListTileFactory@@W7EAAJPEAVElement@DirectUI@@@Z
 *     ?UpdateStyleSheets@CAppListTileFactory@@WBA@EAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z
 */

__int64 __fastcall CAppListTileFactory::UpdateStyleSheets(CAppListTileFactory *this, struct DirectUI::Element *a2)
{
  float v2; // xmm0_4
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax

  v2 = *((float *)this + 14);
  if ( v2 == 0.0 )
  {
    ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart();
  }
  else
  {
    ScaleFactorForPart = (int)(float)((float)(v2 * 100.0) + 0.5);
  }
  return CDUIResourceManager::UpdateSheets((HWND *)g_DUIresmgrTileUIFactory, ScaleFactorForPart, a2);
}
