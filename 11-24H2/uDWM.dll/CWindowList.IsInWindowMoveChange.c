/*
 * XREFs of ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 * Callers:
 *     ?OnDisableMoveSizeFeedbackChanged@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 *     ?OnIsInWindowMoveUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::IsInWindowMoveChange(
        CWindowList *this,
        struct IDwmWindow *a2,
        char a3,
        enum tagINPUT_MESSAGE_DEVICE_TYPE a4)
{
  __int64 v8; // rax
  __int64 v9; // rsi
  char v10; // r14
  const struct tagRECT **v11; // rdi
  const struct tagRECT *v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  char v16; // cl
  int started; // eax
  CAcrylicSheet *v18; // rcx
  CTopLevelWindow3D *v19; // rcx
  CTopLevelWindow *v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v23; // [rsp+58h] [rbp+10h] BYREF

  v23 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v8 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 8LL))(a2);
  v9 = v8;
  if ( v8 && (*(_BYTE *)(v8 + 742) & 0x14) != 0 )
  {
    a3 = 0;
  }
  if ( ((a4 - 4) & 0xFFFFFFFB) != 0 || !a3 && (!v8 || (*(_BYTE *)(v8 + 741) & 0x10) == 0) )
  {
    goto LABEL_37;
  }
  if ( !CDesktopManager::IsWindowAnimationEnabled()
    || (v10 = 1, (unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u)) )
  {
    v10 = 0;
  }
  v11 = (const struct tagRECT **)((char *)this + 720);
  v12 = (const struct tagRECT *)*((_QWORD *)this + 90);
  if ( v12 || (CWindowList::GetSyncedWindowData(this, a2, 1, (struct CWindowData **)this + 90), (v12 = *v11) != 0LL) )
  {
    if ( ((v12[46].top & 0x1000) != 0) != a3 || !v9 )
    {
      BYTE1(v12[46].top) = (16 * a3) | BYTE1(v12[46].top) & 0xEF;
      (*(void (__fastcall **)(struct IDwmWindow *, LONG *))(*(_QWORD *)a2 + 80LL))(a2, &(*v11)[13].bottom);
      v16 = BYTE1((*v11)[46].top);
      if ( (v16 & 0x40) == 0 )
      {
        if ( (v16 & 0x10) != 0 )
        {
          started = CWindowList::EnsureAcrylicSheet(this);
          v13 = started;
          if ( started < 0 )
          {
            v15 = 3694LL;
LABEL_20:
            v14 = (unsigned int)started;
            goto LABEL_21;
          }
        }
        if ( v10 )
        {
          v18 = (CAcrylicSheet *)*((_QWORD *)this + 71);
          if ( v18 )
          {
            if ( ((*v11)[46].top & 0x1000) != 0 )
            {
              started = CAcrylicSheet::StartAlphaAnimation(v18, 0.0, 1.0, 0.1);
              v13 = started;
              if ( started < 0 )
              {
                v15 = 3702LL;
                goto LABEL_20;
              }
            }
            else
            {
              started = CAcrylicSheet::StartAlphaAnimation(v18, 1.0, 0.0, 0.1);
              v13 = started;
              if ( started < 0 )
              {
                v15 = 3706LL;
                goto LABEL_20;
              }
            }
          }
        }
        v19 = *(CTopLevelWindow3D **)&(*v11)[28].left;
        if ( v19 )
        {
          if ( v10 )
          {
            started = CTopLevelWindow3D::OnIsInWindowMoveUpdated(v19, ((*v11)[46].top & 0x1000) != 0);
            v13 = started;
            if ( started < 0 )
            {
              v15 = 3712LL;
              goto LABEL_20;
            }
          }
        }
        v20 = *(CTopLevelWindow **)&(*v11)[27].right;
        if ( v20 )
        {
          CTopLevelWindow::OnIsInWindowMove(v20, ((*v11)[46].top & 0x1000) != 0, *v11 + 3);
        }
      }
    }
    started = CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(this, 0);
    v13 = started;
    if ( started < 0 )
    {
      v15 = 3722LL;
      goto LABEL_20;
    }
LABEL_37:
    v13 = 0;
    goto LABEL_38;
  }
  v13 = -2147024882;
  v14 = 2147942414LL;
  v15 = 3675LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)v14);
LABEL_38:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v23);
  return v13;
}
