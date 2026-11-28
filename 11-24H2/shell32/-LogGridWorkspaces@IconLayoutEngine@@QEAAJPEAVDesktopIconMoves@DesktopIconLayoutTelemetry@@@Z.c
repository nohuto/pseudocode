/*
 * XREFs of ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1805A1AE0
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801AC960 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1800789A0 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18015445C (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801D2968 (--1-$out_param_t@V-$unique_ptr@$$BY0A@UGridWorkspace@@U-$default_delete@$$BY0A@UGridWorkspace@@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x1805A1980 (-LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGri.c)
 */

__int64 __fastcall IconLayoutEngine::LogGridWorkspaces(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::DesktopIconMoves *a2)
{
  __int64 v2; // r8
  const struct WorkAreaWithDPI *v4; // rdx
  int v6; // edi
  void *v7; // rcx
  unsigned int SetIconFlags; // eax
  void *v10; // rcx
  void **p_lpMem; // [rsp+40h] [rbp-30h] BYREF
  struct GridWorkspace *v12; // [rsp+48h] [rbp-28h] BYREF
  char v13; // [rsp+50h] [rbp-20h]
  void *lpMem; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *((_QWORD *)this + 1);
  lpMem = 0LL;
  v12 = 0LL;
  v4 = *(const struct WorkAreaWithDPI **)this;
  p_lpMem = &lpMem;
  v13 = 1;
  v6 = IconLayoutEngine::WorkAreasToGridWorkspaces(this, v4, v2, &v12);
  wil::details::out_param_t<wistd::unique_ptr<GridWorkspace [0],wistd::default_delete<GridWorkspace [0]>>>::~out_param_t<wistd::unique_ptr<GridWorkspace [0],wistd::default_delete<GridWorkspace [0]>>>((__int64)&p_lpMem);
  if ( v6 >= 0 )
  {
    SetIconFlags = IconLayoutEngine::GetSetIconFlags((__int64)this, 0);
    DesktopIconLayoutTelemetry::DesktopIconMoves::LogGridWorkspace(
      (__int64)a2,
      *(_QWORD *)this,
      (__int64)lpMem,
      *((_DWORD *)this + 2),
      *((_QWORD *)this + 19),
      *((_DWORD *)this + 42),
      *((_DWORD *)this + 43),
      SetIconFlags);
    v10 = lpMem;
    lpMem = 0LL;
    if ( v10 )
      CZeroInitNew::operator delete(v10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E6,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v6);
    v7 = lpMem;
    lpMem = 0LL;
    if ( v7 )
      CZeroInitNew::operator delete(v7);
    return (unsigned int)v6;
  }
}
