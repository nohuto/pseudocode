/*
 * XREFs of ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18005A5BC
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800515E4 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180057E70 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18005A58C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x1800B8F9C (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 *     ??$LogIconOnScreenAdjust@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z @ 0x1800B9C6C (--$LogIconOnScreenAdjust@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridIte.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800DD6B4 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1801ACE34 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x18022AA28 (-DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ??$LogAddUnmappedIcon@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z @ 0x18022CD1C (--$LogAddUnmappedIcon@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWo.c)
 *     ?TraceLoggingInfo@DesktopIconLayoutTelemetry@@SAXPEBDZZ @ 0x18046B9AC (-TraceLoggingInfo@DesktopIconLayoutTelemetry@@SAXPEBDZZ.c)
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x1805A47F0 (-OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     atexit @ 0x180236BFC (atexit.c)
 *     ??1Completer@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAA@XZ @ 0x18046624C (--1Completer@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(&`DesktopIconLayoutTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6)
    && v7 )
  {
    qword_1807489E0 = 0LL;
    dword_1807489EC = 0;
    v6 = &qword_1807489D8;
    qword_1807489D8 = (__int64)&DesktopWallpaperTelemetry::`vftable';
    v4 = &`DesktopIconLayoutTelemetry::Instance'::`2'::wrapper;
    byte_1807489E8 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::Completer::~Completer(&v4);
  }
  return v6;
}
