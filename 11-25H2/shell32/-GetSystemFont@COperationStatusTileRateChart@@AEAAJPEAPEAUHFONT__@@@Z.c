/*
 * XREFs of ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1801E13E0
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180143384 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803C1B60 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1803C71B4 (-_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x18021C4B0 (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall COperationStatusTileRateChart::GetSystemFont(COperationStatusTileRateChart *this, HFONT *a2)
{
  signed int v4; // eax
  unsigned int v5; // ebx
  HWND v6; // rcx
  double v7; // xmm0_8
  HFONT v8; // rax
  signed int Error; // eax
  int pvParam; // [rsp+20h] [rbp-218h] BYREF
  _BYTE v12[404]; // [rsp+24h] [rbp-214h] BYREF
  LOGFONTW lf; // [rsp+1B8h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  *a2 = 0LL;
  memset_0(v12, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) || (v4 = ResultFromKnownLastError(), v5 = v4, v4 >= 0) )
  {
    v6 = (HWND)*((_QWORD *)this + 3);
    lf.lfQuality = 2;
    v7 = SHComputeSystemToMonitorDPIRatio(v6);
    lf.lfHeight = (int)(v7 * (double)lf.lfHeight);
    v8 = CreateFontIndirectW(&lf);
    *a2 = v8;
    if ( v8 )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v5 = Error;
      if ( Error < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1810,
          (int)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)Error);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1808,
      (int)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
