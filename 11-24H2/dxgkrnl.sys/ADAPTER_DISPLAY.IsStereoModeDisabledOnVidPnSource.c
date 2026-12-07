/*
 * XREFs of ?IsStereoModeDisabledOnVidPnSource@ADAPTER_DISPLAY@@QEBA_NI@Z
 * Callers:
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     DxgkGetDisplayModeList
 * Callees:
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 */

bool __fastcall ADAPTER_DISPLAY::IsStereoModeDisabledOnVidPnSource(ADAPTER_DISPLAY *this, unsigned int a2)
{
  return *((_DWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(this, a2) + 19) != 0;
}
