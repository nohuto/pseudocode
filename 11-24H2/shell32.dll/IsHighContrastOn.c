/*
 * XREFs of ?IsHighContrastOn@@YAHXZ
 * Callers:
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 *     ?PaintAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 IsHighContrastOn(void)
{
  unsigned int v0; // ebx
  _QWORD pvParam[2]; // [rsp+20h] [rbp-28h] BYREF

  pvParam[0] = 16LL;
  v0 = 0;
  pvParam[1] = 0LL;
  if ( SystemParametersInfoW(0x42u, 0, pvParam, 0) )
  {
    return BYTE4(pvParam[0]) & 1;
  }
  return v0;
}
