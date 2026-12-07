/*
 * XREFs of SelectWindowRgn
 * Callers:
 *     ?FixupMonitorRgn@@YAXPEAUtagWND@@_N@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserSetWindowRgnEx
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?ClearClipRgnOrMaxClip@tagWND@@QEAAXXZ
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?GetWindowCompositedDpi@@YAGPEBUtagWND@@@Z
 *     _IsTopLevelWindow
 *     DirtyVisRgnTrackers
 *     GreUpdateSpriteClipRgn
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall SelectWindowRgn(struct tagWND *a1, __int64 a2, int a3)
{
  bool v5; // bp
  __int64 v6; // r9
  __int64 MonitorRegionForDpi; // rsi
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int16 WindowCompositedDpi; // ax
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  Gre::Base *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  char v19; // bp
  __int64 UserSessionState; // rax

  v5 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL) != 0LL;
  if ( tagWND::GetExplicitClipRgn(a1) && v6 == 2 )
  {
    return;
  }
  MonitorRegionForDpi = 0LL;
  v8 = 1;
  if ( v6 != 1 )
  {
    MonitorRegionForDpi = v6;
  }
  SetOrClrWF(0, a1, 0x508u, 1);
  tagWND::ClearClipRgnOrMaxClip(a1);
  if ( MonitorRegionForDpi == 2 )
  {
    MonitorRegionForDpi = 0LL;
    if ( ***(_DWORD ***)(W32GetUserSessionState(v10, v9) + 44480) > 1u )
    {
      v11 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v11 + 31) & 1) != 0 && (*(_BYTE *)(v11 + 19) & 0x40) != 0 )
      {
        if ( _MonitorFromWindowInternal(a1, 0, 0) )
        {
          WindowCompositedDpi = GetWindowCompositedDpi(a1);
          MonitorRegionForDpi = CreateMonitorRegionForDpi(v13, WindowCompositedDpi);
          if ( MonitorRegionForDpi )
          {
            SetOrClrWF(1, a1, 0x508u, 1);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v8 = 0;
            }
            v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v8,
                v19,
                *(void **)(UserSessionState + 56744),
                4u,
                8u,
                0x22u,
                (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
                a1);
            }
            goto LABEL_7;
          }
        }
      }
    }
LABEL_15:
    if ( !v5 )
    {
      return;
    }
    goto LABEL_16;
  }
  if ( !MonitorRegionForDpi )
  {
    goto LABEL_15;
  }
  GreOffsetRgn(
    MonitorRegionForDpi,
    *(unsigned int *)(*((_QWORD *)a1 + 5) + 88LL),
    *(unsigned int *)(*((_QWORD *)a1 + 5) + 92LL));
LABEL_7:
  GreSetRegionOwner(MonitorRegionForDpi, 0LL);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL) = MonitorRegionForDpi;
LABEL_16:
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    if ( IsTopLevelWindow((__int64)a1) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
    {
      v16 = *(Gre::Base **)a1;
      v17 = W32GetUserSessionState(v15, v14);
      GreUpdateSpriteClipRgn(*(Gre::Base **)(*(_QWORD *)(v17 + 44480) + 48LL), v16, MonitorRegionForDpi, a3);
    }
    DirtyVisRgnTrackers(a1, v14);
  }
}
