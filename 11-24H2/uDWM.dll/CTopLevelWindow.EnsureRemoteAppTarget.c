/*
 * XREFs of ?EnsureRemoteAppTarget@CTopLevelWindow@@QEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?SendTopLevelWindowCommand@CTopLevelWindow@@QEAAJPEAUHWND__@@PEAVCWindowData@@_N@Z
 *     ?SetRemoteAppPolicy@CWindowList@@UEAAJPEAUIDwmWindow@@W4DWM_REMOTEAPP_POLICY@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateRemoteAppRenderTargetBounds@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateRemoteAppRenderTargetRoot@CTopLevelWindow@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTopLevelWindow::EnsureRemoteAppTarget(CTopLevelWindow *this, struct CWindowData *a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, GUID *, __int64); // r9
  int updated; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v19; // [rsp+40h] [rbp+18h] BYREF

  if ( *((int *)CDesktopManager::s_pDesktopManagerInstance + 8) < 2 )
  {
    return 0LL;
  }
  LOBYTE(a3) = CDesktopManager::s_defaultRemoteAppCreation;
  if ( *((_DWORD *)a2 + 52) == 1 )
  {
    LOBYTE(a3) = 1;
  }
  else if ( *((_DWORD *)a2 + 52) == 2 )
  {
    LOBYTE(a3) = 0;
  }
  v6 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL);
  v7 = *((_QWORD *)this + 103);
  if ( (_BYTE)a3 )
  {
    if ( !v7 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)v6 + 216LL);
      v19 = 0LL;
      v9 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
             (__int64)&v19,
             CDesktopManager::s_pDesktopManagerInstance,
             a3,
             v8);
      updated = v10(v6, &GUID_63b15c56_0b24_4262_9a9a_22531257c0e6, v9);
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 542LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)updated);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v19);
        return v12;
      }
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 56LL))(v19, *((_QWORD *)a2 + 5));
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 544LL;
        goto LABEL_21;
      }
      updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 545LL;
        goto LABEL_21;
      }
      v14 = v19;
      v19 = 0LL;
      *((_QWORD *)this + 103) = v14;
      *((_BYTE *)this + 202) &= ~1u;
      updated = CTopLevelWindow::UpdateRemoteAppRenderTargetRoot(this, 1);
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 553LL;
        goto LABEL_21;
      }
      updated = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(this, 1);
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 554LL;
        goto LABEL_21;
      }
      updated = CTopLevelWindow::UpdateRemoteAppRenderTargetBounds(this);
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 555LL;
        goto LABEL_21;
      }
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v19);
    }
    return 0LL;
  }
  if ( !v7 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 103) + 56LL))(*((_QWORD *)this + 103), 0LL);
  v15 = *((_QWORD *)this + 103);
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    *((_QWORD *)this + 103) = 0LL;
  }
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  v17 = v16;
  if ( v16 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    563LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)v16);
  return v17;
}
