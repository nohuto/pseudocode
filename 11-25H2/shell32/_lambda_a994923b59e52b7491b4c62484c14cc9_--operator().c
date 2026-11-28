/*
 * XREFs of _lambda_a994923b59e52b7491b4c62484c14cc9_::operator() @ 0x180472B08
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1804794FC (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18003CB6C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ @ 0x180090A8C (--$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA-AV01@XZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180092F08 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_a994923b59e52b7491b4c62484c14cc9_::operator()(_QWORD *a1)
{
  int updated; // eax
  unsigned int v3; // ebx
  _BYTE v5[336]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v5);
  updated = IconLayoutEngine::UpdateIconGridSize(*a1 + 216LL, (__int64)v5, 0LL, 0);
  v3 = updated;
  if ( updated >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x172E,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v5);
  return v3;
}
