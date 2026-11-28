/*
 * XREFs of _lambda_69ab169ce144bca343610c158cee24b1_::operator() @ 0x180472898
 * Callers:
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x180475834 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18003CB6C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ @ 0x180090A8C (--$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA-AV01@XZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180092F08 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800AABF8 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800AB174 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_69ab169ce144bca343610c158cee24b1_::operator()(CListViewHost **a1)
{
  CListViewHost *v1; // rdi
  int updated; // eax
  unsigned int v3; // ebx
  __int64 v5; // r8
  int v6; // eax
  _BYTE v7[336]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v1 = *a1;
  updated = CListViewHost::UpdateIconSpacing(*a1);
  v3 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1962,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    return v3;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v1) )
  {
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v7);
    LOBYTE(v5) = 1;
    v6 = IconLayoutEngine::UpdateIconGridSize((__int64)v1 + 216, (__int64)v7, v5, 0);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1968,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6);
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v7);
      return v3;
    }
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v7);
  }
  return 0LL;
}
