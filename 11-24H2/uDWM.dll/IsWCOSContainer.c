/*
 * XREFs of ?IsWCOSContainer@@YA_NXZ
 * Callers:
 *     ?GetWindowAttribute@CWindowList@@AEAAJPEAUMILCMD_DWM_WINDOWATTRIBUTE@@@Z
 *     ?HitTestQuery@CTopLevelWindow@@QEAAXAEBUtagPOINT@@_NIPEAI@Z
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?UpdateRemoteAppRenderTargetBounds@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateRemoteAppRenderTargetRoot@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     ?RegGetHKLMDword@@YA_NQEBG0PEAK@Z
 */

bool IsWCOSContainer(void)
{
  int v0; // eax
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = dword_180134F94;
  if ( !dword_180134F94 )
  {
    v2 = 0;
    if ( RegGetHKLMDword(L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows", L"IsVailContainer", &v2) )
    {
      v0 = 2 - (v2 != 0);
    }
    else
    {
      v0 = 2;
    }
    dword_180134F94 = v0;
  }
  return v0 == 1;
}
