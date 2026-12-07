/*
 * XREFs of ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnLauncherVisibilityChanged@CompactOverlayManager@@UEAAJH@Z
 *     ?SetFullscreenForMonitor@CompactOverlayManager@@QEAAJPEAUIImmersiveMonitor@@_N@Z
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::UpdateElevatedZOrder(CompactOverlayManager *this)
{
  _QWORD *v2; // r14
  _RTL_CRITICAL_SECTION *v3; // rbx
  unsigned __int8 v4; // si
  int v5; // edi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 728);
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 816);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 816));
  v4 = *((_BYTE *)this + 720) || v2[3];
  if ( *((_BYTE *)this + 721) == v4 )
  {
    goto LABEL_6;
  }
  *((_BYTE *)this + 721) = v4;
  v5 = CompactOverlayManager::EnsurePositioner(this);
  if ( v5 < 0 )
  {
    v7 = 615LL;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 168LL))(*v2, v4);
    if ( v5 >= 0 )
    {
LABEL_6:
      if ( v3 )
      {
        LeaveCriticalSection(v3);
      }
      return 0LL;
    }
    v7 = 616LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v5);
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return (unsigned int)v5;
}
