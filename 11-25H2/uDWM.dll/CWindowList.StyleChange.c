/*
 * XREFs of ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CheckForMaximizedChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?CheckOwnedWindowEligibility@CWindowData@@QEAAXXZ
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?IsOpaqueLivePreview@CLivePreview@@QEAA_NPEAVCWindowData@@@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?OnWindowStyleUpdated@CWindowData@@QEAAJXZ
 *     ?PreTransitionWithNativeWindow@TransitionManager@Transitions@Udwm@winrt@@QEAAJPEAVCTopLevelWindow3D@@W4ShellTransitionType@234@@Z
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackMinimizedWindowDuringModeChange@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateRemoteAppRenderTargetRoot@CTopLevelWindow@@QEAAJ_N@Z
 *     ?WindowSnapBeginPreTransition@UDwmTrace@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::StyleChange(CWindowList *this, struct IDwmWindow *a2)
{
  struct CWindowData *v4; // rbx
  int v5; // r12d
  __int64 v6; // r8
  unsigned __int16 v7; // r14
  int v8; // edi
  char v9; // al
  bool v10; // zf
  int v11; // eax
  char v12; // di
  char v13; // r13
  char v14; // r14
  int v15; // eax
  unsigned int v16; // r14d
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v21; // rcx
  const char *v22; // r9
  int v23; // edi
  __int64 *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  wil::details::in1diag3 *v27; // rcx
  __int64 v28; // rdx
  const struct std::nothrow_t *v29; // rdx
  __int64 v30; // rcx
  struct winrt::Udwm::Transitions::TransitionManager *Current; // rax
  char v32; // [rsp+20h] [rbp-48h]
  unsigned __int16 v33; // [rsp+24h] [rbp-44h]
  int v34; // [rsp+28h] [rbp-40h]
  int v35; // [rsp+2Ch] [rbp-3Ch]
  _RTL_CRITICAL_SECTION *v36; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct CWindowData *v38; // [rsp+80h] [rbp+18h] BYREF
  char v39; // [rsp+88h] [rbp+20h]

  v36 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v38 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v38);
  v4 = v38;
  if ( !v38 )
  {
LABEL_28:
    v16 = 0;
    goto LABEL_29;
  }
  v35 = *((_DWORD *)v38 + 29);
  v5 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 32LL))(a2);
  v34 = *((_DWORD *)v4 + 31);
  v7 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 336LL))(a2);
  v33 = v7;
  LOBYTE(v38) = 0;
  if ( (v35 & 0x20000000) != 0 )
  {
    v8 = v5 & 0x20000000;
    if ( (v5 & 0x20000000) == 0 )
    {
      LOBYTE(v38) = 1;
      CWindowData::ClearSnapshot(v4, 0, v6, 0);
    }
  }
  else
  {
    v8 = v5 & 0x20000000;
    if ( (v5 & 0x20000000) != 0 )
    {
      LOBYTE(v38) = 1;
      if ( v4 == *((struct CWindowData **)this + 90) )
      {
        v15 = CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(this, 1);
        v16 = v15;
        if ( v15 < 0 )
        {
          v17 = 4691LL;
          goto LABEL_19;
        }
        v7 = v33;
      }
    }
  }
  *((_DWORD *)v4 + 29) = v5;
  *((_DWORD *)v4 + 30) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 40LL))(a2);
  *((_DWORD *)v4 + 31) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 336LL))(a2);
  *((_BYTE *)v4 + 736) ^= (*((_BYTE *)v4 + 736) ^ (8
                                                 * (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 160LL))(a2))) & 8;
  v9 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 168LL))(a2);
  *((_BYTE *)v4 + 736) &= ~0x80u;
  *((_BYTE *)v4 + 736) |= v9 << 7;
  if ( (_BYTE)v38 )
  {
    v24 = (__int64 *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
    v25 = *v24;
    if ( v8 )
    {
      v26 = (*(__int64 (__fastcall **)(__int64 *, struct CWindowData *))(v25 + 112))(v24, v4);
      v27 = retaddr;
      if ( v26 >= 0 )
      {
        goto LABEL_5;
      }
      v28 = 4705LL;
    }
    else
    {
      v26 = (*(__int64 (__fastcall **)(__int64 *, struct CWindowData *))(v25 + 120))(v24, v4);
      v27 = retaddr;
      if ( v26 >= 0 )
      {
        goto LABEL_5;
      }
      v28 = 4709LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v27,
      v28,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v26);
  }
LABEL_5:
  if ( !*((_QWORD *)v4 + 55) )
  {
    goto LABEL_25;
  }
  if ( (v35 & 0x20000000) != 0 || v8 || (v10 = *(_BYTE *)(*((_QWORD *)v4 + 56) + 488LL) == 0, v39 = 0, !v10) )
  {
    v39 = 1;
  }
  if ( (v35 & 0x1000000) != 0 )
  {
    v11 = v5 & 0x1000000;
  }
  else
  {
    v11 = v5 & 0x1000000;
    if ( (v5 & 0x1000000) != 0 )
    {
      v12 = 1;
LABEL_12:
      v13 = 0;
      goto LABEL_13;
    }
  }
  v12 = 0;
  if ( (v35 & 0x1000000) == 0 || v11 )
  {
    goto LABEL_12;
  }
  v13 = 1;
LABEL_13:
  if ( (v34 & 0x1000) == 0 || (v32 = 1, (v7 & 0x1000) != 0) )
  {
    v32 = 0;
  }
  v14 = 0;
  if ( *((_BYTE *)this + 703)
    && (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2) == *((_QWORD *)this + 89) )
  {
    v14 = 1;
    *((_BYTE *)this + 703) = 0;
  }
  if ( !v39
    && (v12 || v13 || v14 || v32)
    && (*((_BYTE *)v4 + 736) & 0x20) == 0
    && !CLivePreview::IsOpaqueLivePreview(
          *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
          (HWND *)v4) )
  {
    *((_BYTE *)this + 702) = 1;
    if ( v12 )
    {
      v23 = 2;
    }
    else
    {
      try
      {
        if ( v13 )
        {
          v23 = 3;
        }
        else if ( v14 )
        {
          v23 = 4;
          UDwmTrace::WindowSnapBeginPreTransition(v21);
        }
        else
        {
          v23 = 5;
        }
      }
      catch ( ... )
      {
        LODWORD(v38) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x12C5,
                         (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                         v22);
        v19 = (unsigned int)v38;
        goto LABEL_67;
      }
    }
    *((_QWORD *)this + 89) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2);
    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent(v30, v29);
    winrt::Udwm::Transitions::TransitionManager::PreTransitionWithNativeWindow(
      (__int64)Current,
      *((_QWORD *)v4 + 56),
      v23);
  }
  v15 = CWindowData::OnWindowStyleUpdated(v4);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 4808LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v15);
LABEL_29:
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    return v16;
  }
  if ( (((unsigned __int16)v34 ^ v33) & 0x1000) != 0 )
  {
    CWindowData::OnColorizationUpdated(v4);
  }
  CWindowList::TrackMinimizedWindowDuringModeChange(this, v4);
  v15 = CTopLevelWindow3D::OnWindowStyleUpdated(*((CTopLevelWindow3D **)v4 + 56));
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 4823LL;
    goto LABEL_19;
  }
  if ( (_BYTE)v38 )
  {
    CTopLevelWindow::UpdateRemoteAppRenderTargetRoot(*((CTopLevelWindow **)v4 + 55), 1);
  }
LABEL_25:
  CWindowData::CheckOwnedWindowEligibility(v4);
  CWindowList::CheckForMaximizedChange(this, v4);
  if ( ((v35 ^ v5) & 0x20000000) != 0 )
  {
    CWindowData::NotifyRepresentationChanged(v4);
  }
  v18 = CWindowList::ReevaluateAutoParenting(this, v4, 0);
  v19 = v18;
  if ( v18 >= 0 )
  {
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4848LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v18);
LABEL_67:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v36);
  return v19;
}
