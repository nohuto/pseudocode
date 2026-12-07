/*
 * XREFs of ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 * Callers:
 *     ?DismissCurrentTouchResizeHighlight@CWindowList@@QEAAXXZ
 *     ?IsInWindowResizeChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NIW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKM@Z
 *     ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKM@Z
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 *     ?GetResizeBorderOffsets@CTopLevelWindow@@QEAA?AUtagRECT@@I@Z
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWindowList::ApplyWindowResizeStateTransition(CWindowList *this)
{
  __int64 v2; // r9
  float v3; // xmm6_4
  struct CWindowData *v4; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  CAcrylicSheet *v8; // rbx
  const struct tagRECT *ResizeBorderOffsets; // rax
  __int64 v10; // r9
  CAcrylicSheet *v11; // rcx
  struct tagRECT v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (*(_BYTE *)(*((_QWORD *)this + 90) + 741LL) & 0x40) == 0 )
  {
    if ( !CDesktopManager::IsWindowAnimationEnabled() || (unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u) )
    {
      v3 = FLOAT_0_000001;
    }
    else
    {
      v3 = FLOAT_0_1;
    }
    v4 = (struct CWindowData *)*((_QWORD *)this + 90);
    if ( (*((_BYTE *)v4 + 741) & 0x20) != 0 )
    {
      v5 = CWindowList::EnsureAcrylicSheet(this);
      if ( v5 < 0 )
      {
        v6 = 3850LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
      v8 = (CAcrylicSheet *)*((_QWORD *)this + 71);
      ResizeBorderOffsets = CTopLevelWindow::GetResizeBorderOffsets(
                              *(CTopLevelWindow **)(*((_QWORD *)this + 90) + 440LL),
                              &v12,
                              *(_DWORD *)(*((_QWORD *)this + 90) + 856LL));
      CAcrylicSheet::AnimateRect(v8, ResizeBorderOffsets, v3, v10, 0.0);
    }
    else
    {
      v11 = (CAcrylicSheet *)*((_QWORD *)this + 71);
      if ( v11 )
      {
        CAcrylicSheet::AnimateRect(v11, v4, v3, v2, 0.0);
      }
    }
  }
  v5 = CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(this, 0);
  if ( v5 < 0 )
  {
    v6 = 3868LL;
    goto LABEL_9;
  }
  return 0LL;
}
