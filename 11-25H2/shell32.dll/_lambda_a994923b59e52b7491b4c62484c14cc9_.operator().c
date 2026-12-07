/*
 * XREFs of _lambda_a994923b59e52b7491b4c62484c14cc9_::operator()
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 * Callees:
 *     ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_a994923b59e52b7491b4c62484c14cc9_::operator()(_QWORD *a1)
{
  int updated; // eax
  unsigned int v3; // ebx
  volatile signed __int32 *v5[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v5);
  updated = IconLayoutEngine::UpdateIconGridSize(*a1 + 216LL, (__int64)v5, 0, 0);
  v3 = updated;
  if ( updated >= 0 )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5934LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
  }
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v5);
  return v3;
}
