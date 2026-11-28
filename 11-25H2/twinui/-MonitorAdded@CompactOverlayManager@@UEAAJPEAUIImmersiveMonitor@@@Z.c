/*
 * XREFs of ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800370B0
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180036E40 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180037224 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180038988 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180102840 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::MonitorAdded(CompactOverlayManager *this, struct IUnknown *a2)
{
  _QWORD *v3; // r12
  _RTL_CRITICAL_SECTION *v4; // r14
  _QWORD *v5; // rdi
  _QWORD *i; // rbx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( !*((_DWORD *)this + 52) )
    return 0LL;
  v3 = (_QWORD *)((char *)this + 616);
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 704);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 704));
  v5 = (_QWORD *)v3[9];
  for ( i = (_QWORD *)*v5;
        i != v5 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(i[2] + 32LL), a2);
        i = (_QWORD *)*i )
  {
    ;
  }
  if ( i != (_QWORD *)v3[9]
    || (int)CompactOverlayManager::RegisterFullscreenListenersForMonitor(
              (CompactOverlayManager *)((char *)this - 112),
              (struct IImmersiveMonitor *)a2) < 0 )
  {
LABEL_10:
    if ( v4 )
      LeaveCriticalSection(v4);
    return 0LL;
  }
  v7 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 112));
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x197,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v7);
    CompactOverlayManager::ClearFullscreenListenerForMonitor(
      (CompactOverlayManager *)((char *)this - 112),
      (struct IImmersiveMonitor *)a2);
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(*(_QWORD *)*v3 + 128LL))(*v3, a2);
    v8 = v9;
    if ( v9 >= 0 )
      goto LABEL_10;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x198,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v9);
    CompactOverlayManager::ClearFullscreenListenerForMonitor(
      (CompactOverlayManager *)((char *)this - 112),
      (struct IImmersiveMonitor *)a2);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return v8;
}
