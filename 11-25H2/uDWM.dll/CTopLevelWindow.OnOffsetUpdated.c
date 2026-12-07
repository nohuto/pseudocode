/*
 * XREFs of ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnPositionChange@CWindowList@@QEAAXPEAVCWindowData@@_N@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NotifyMouseLeave@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowOffsetUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?SetDirtyFlags@CDesktopThumbnailCVIVisual@@UEAAXK@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTopLevelWindow::OnOffsetUpdated(CTopLevelWindow *this)
{
  __int64 v1; // r9
  char v3; // r10
  LONG v4; // edx
  LONG v5; // r8d
  CDesktopThumbnailCVIVisual *v6; // rcx
  struct CWindowData *v7; // rdx
  __int64 ****v8; // rcx
  __int64 (__fastcall *v9)(__int64 ****, struct CWindowData *); // rax
  int v10; // eax
  __int64 v11; // rcx
  LONG v12; // eax
  __int64 v13; // rax
  LONG v14; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v16; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 89);
  v3 = *(_BYTE *)(v1 + 742);
  v4 = *(_DWORD *)(v1 + 48);
  v5 = *(_DWORD *)(v1 + 52);
  v16.x = v4;
  v16.y = v5;
  if ( (v3 & 1) != 0 )
  {
    v11 = *(_QWORD *)(v1 + 448);
    v4 += *(_DWORD *)(v11 + 600);
    v12 = v5 + HIDWORD(*(_QWORD *)(v11 + 600));
    v16.x = v4;
    v5 = v12;
    v16.y = v12;
  }
  if ( (*((_BYTE *)this + 201) & 1) != 0 )
  {
    v16.x = -32000;
    v16.y = -32000;
  }
  else if ( (v3 & 0x10) != 0 )
  {
    v13 = *(_QWORD *)(v1 + 600);
    v14 = v4 - *(_DWORD *)(v13 + 48);
    v16.y = v5 - *(_DWORD *)(v13 + 52);
    v16.x = v14;
  }
  CVisual::SetOffset((struct tagPOINT *)this, &v16);
  v6 = *(CDesktopThumbnailCVIVisual **)(*((_QWORD *)this + 89) + 640LL);
  if ( v6 )
  {
    CDesktopThumbnailCVIVisual::SetDirtyFlags(v6, 4096);
  }
  v7 = (struct CWindowData *)*((_QWORD *)this + 89);
  v8 = (__int64 ****)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
  v9 = (__int64 (__fastcall *)(__int64 ****, struct CWindowData *))(*v8)[24];
  if ( v9 == CCaptureManager::OnWindowOffsetUpdated )
  {
    v10 = CCaptureManager::OnWindowOffsetUpdated(v8, v7);
  }
  else
  {
    v10 = v9(v8, v7);
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1632LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v10);
  }
  CTopLevelWindow::NotifyMouseLeave(this);
}
