/*
 * XREFs of ?PublishInputHostShowing@TouchKeyboardExperienceManager2@@EEAAJIAEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentTextSelectionRect@TabTipAdapter@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 *     ?GetFocusedRootWindow@KeyboardHosting@@YAPEAUHWND__@@XZ
 *     ?GetViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TouchKeyboardExperienceManager2::PublishInputHostShowing(
        TouchKeyboardExperienceManager2 *this,
        unsigned int a2,
        const struct tagRECT *a3)
{
  __int64 v6; // rdx
  HWND FocusedRootWindow; // r14
  float *v9; // r8
  float v10; // xmm2_4
  float v11; // xmm3_4
  float v12; // xmm0_4
  float v13; // xmm1_4
  int CurrentTextSelectionRect; // eax
  __int64 v15; // rdi
  void (__fastcall *v16)(__int64, HWND, __int128 *, _QWORD, _DWORD *, struct tagRECT *); // rbx
  unsigned int ViewDisplayMode; // eax
  _DWORD v18[4]; // [rsp+40h] [rbp-68h] BYREF
  struct tagRECT v19; // [rsp+50h] [rbp-58h] BYREF
  __int128 v20; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !*((_QWORD *)this + 7) )
  {
    v6 = 1477LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  if ( !*((_QWORD *)this + 8) )
  {
    v6 = 1478LL;
    goto LABEL_3;
  }
  FocusedRootWindow = KeyboardHosting::GetFocusedRootWindow(this);
  v9 = (float *)*((_QWORD *)this + 7);
  v10 = v9[224];
  v11 = v9[225];
  v12 = v9[226];
  v13 = v9[227];
  v18[0] = (int)v10;
  v18[1] = (int)v11;
  v18[2] = (int)(float)(v10 + v12);
  v18[3] = (int)(float)(v11 + v13);
  v19 = 0LL;
  CurrentTextSelectionRect = KeyboardHosting::TabTipAdapter::GetCurrentTextSelectionRect(
                               (KeyboardHosting::TabTipAdapter *)v9,
                               &v19);
  if ( CurrentTextSelectionRect < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1485LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)CurrentTextSelectionRect);
  }
  v20 = (__int128)*a3;
  v15 = *((_QWORD *)this + 8);
  v16 = *(void (__fastcall **)(__int64, HWND, __int128 *, _QWORD, _DWORD *, struct tagRECT *))(*(_QWORD *)v15 + 24LL);
  ViewDisplayMode = KeyboardHosting::TabTipAdapter::GetViewDisplayMode(*((_QWORD *)this + 7), a2);
  v16(v15, FocusedRootWindow, &v20, ViewDisplayMode, v18, &v19);
  return 0LL;
}
