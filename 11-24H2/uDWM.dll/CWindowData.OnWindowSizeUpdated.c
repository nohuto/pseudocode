/*
 * XREFs of ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 * Callers:
 *     ?FrameMarginsChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NotifySWROfMarginOrSizeChange@CWindowData@@QEAAX_N0@Z
 *     ?OnDestinationClientRectChanged@CThumbnailVisual@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?OnWindowSizeUpdated@CWindowIconic@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowData::OnWindowSizeUpdated(CTopLevelWindow **this)
{
  int v2; // edi
  CWindowIconic *v3; // rcx
  __int64 ****v4; // rcx
  __int64 (__fastcall *v5)(__int64 ****, struct CWindowData *); // rax
  int v6; // eax
  __int64 i; // rdi
  CThumbnailVisual *v9; // rcx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CTopLevelWindow::OnWindowSizeUpdated(this[55]);
  if ( v2 < 0 )
  {
    v10 = 728LL;
    goto LABEL_15;
  }
  v3 = this[61];
  if ( v3 )
  {
    v2 = CWindowIconic::OnWindowSizeUpdated(v3);
    if ( v2 < 0 )
    {
      v10 = 733LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
  }
  v4 = (__int64 ****)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
  v5 = (__int64 (__fastcall *)(__int64 ****, struct CWindowData *))(*v4)[12];
  if ( v5 == CCaptureManager::OnWindowSizeUpdated )
  {
    v6 = CCaptureManager::OnWindowSizeUpdated(v4, (struct CWindowData *)this);
  }
  else
  {
    v6 = v5(v4, (struct CWindowData *)this);
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      736LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
      (const char *)(unsigned int)v6);
  }
  CWindowData::NotifySWROfMarginOrSizeChange((CWindowData *)this, 1, 1);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 140); i = (unsigned int)(i + 1) )
  {
    v9 = *(CThumbnailVisual **)(*((_QWORD *)this[67] + i) + 88LL);
    if ( v9 )
    {
      CThumbnailVisual::OnDestinationClientRectChanged(v9);
    }
  }
  return 0LL;
}
