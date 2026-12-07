/*
 * XREFs of ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ
 * Callers:
 *     ?FullScreenVisibilityChanged@FullscreenEventListener@@UEAAJH@Z
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFullscreenForMonitor@CompactOverlayManager@@QEAAJPEAUIImmersiveMonitor@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall FullscreenEventListener::UpdateFullscreenStatus(FullscreenEventListener *this)
{
  int v2; // eax
  unsigned int v3; // edi
  char v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 5) + 40LL))(*((_QWORD *)this + 5), &v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      171LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else
  {
    v4 = *((_BYTE *)this + 304) || v9;
    v5 = CompactOverlayManager::SetFullscreenForMonitor(
           *((CompactOverlayManager **)this + 3),
           *((struct IImmersiveMonitor **)this + 4),
           v4);
    v6 = v5;
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        172LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
}
