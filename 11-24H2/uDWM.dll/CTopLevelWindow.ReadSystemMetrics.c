/*
 * XREFs of ?ReadSystemMetrics@CTopLevelWindow@@SAJXZ
 * Callers:
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ?EnsureWindowFrames@CTopLevelWindow@@CAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 CTopLevelWindow::ReadSystemMetrics(void)
{
  signed __int32 v0; // eax
  unsigned __int32 v1; // ebx

  v0 = CTopLevelWindow::EnsureWindowFrames();
  v1 = v0;
  if ( v0 >= 0 )
  {
    CTopLevelWindow::s_marMinInflationThickness.cxLeftWidth = GetSystemMetrics(5);
    dword_180131CB8 = GetSystemMetrics(6);
    dword_180131CB4 = CTopLevelWindow::s_marMinInflationThickness.cxLeftWidth;
    dword_180131CBC = dword_180131CB8;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v0, 0x2B3u, 0LL);
  }
  return v1;
}
