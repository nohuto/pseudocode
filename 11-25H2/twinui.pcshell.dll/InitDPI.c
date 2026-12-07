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
  if ( dword_1809592C0 == -1 || dword_180960234 != result )
  {
    dword_180960234 = result;
    DC = GetDC(0LL);
    v2 = DC;
    if ( DC )
    {
      dword_1809592C0 = GetDeviceCaps(DC, 88);
      dword_1809592BC = GetDeviceCaps(v2, 90);
      return ReleaseDC(0LL, v2);
    }
    else
    {
      result = 96;
      dword_1809592C0 = 96;
      dword_1809592BC = 96;
    }
  }
  return result;
}
