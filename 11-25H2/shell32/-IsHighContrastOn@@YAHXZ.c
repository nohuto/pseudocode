/*
 * XREFs of ?IsHighContrastOn@@YAHXZ @ 0x18031AB64
 * Callers:
 *     ?PaintAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1803210E8 (-PaintAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180327E58 (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 IsHighContrastOn(void)
{
  unsigned int v0; // ebx
  _QWORD pvParam[2]; // [rsp+20h] [rbp-28h] BYREF

  pvParam[0] = 16LL;
  v0 = 0;
  pvParam[1] = 0LL;
  if ( SystemParametersInfoW(0x42u, 0, pvParam, 0) )
    return BYTE4(pvParam[0]) & 1;
  return v0;
}
