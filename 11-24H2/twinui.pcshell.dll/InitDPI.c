/*
 * XREFs of InitDPI
 * Callers:
 *     ?AdjustSizeForScale@CPeopleBarFlyoutExperienceManager@@AEAAXPEAUtagSIZE@@@Z
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?PixelToHimetric@TouchGestureProcessor@@AEAA?AUPoint@Foundation@Windows@winrt@@AEBU2345@@Z
 * Callees:
 *     ?DownlevelIsProcessDPIAware@@YAHXZ
 */

int InitDPI()
{
  int result; // eax
  HDC DC; // rax
  HDC v2; // rbx

  result = DownlevelIsProcessDPIAware();
  if ( dword_180943110 == -1 || dword_180949EE4 != result )
  {
    dword_180949EE4 = result;
    DC = GetDC(0LL);
    v2 = DC;
    if ( DC )
    {
      dword_180943110 = GetDeviceCaps(DC, 88);
      dword_180943104 = GetDeviceCaps(v2, 90);
      return ReleaseDC(0LL, v2);
    }
    else
    {
      result = 96;
      dword_180943110 = 96;
      dword_180943104 = 96;
    }
  }
  return result;
}
