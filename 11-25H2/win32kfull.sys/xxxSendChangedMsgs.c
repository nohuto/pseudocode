/*
 * XREFs of ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?PositioningChanged@NotifyShell@@YAXPEAUtagWND@@AEBUtagCVR@@@Z
 *     ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSendPosMessage@@YAXPEAUtagWND@@IPEAUtagWINDOWPOS@@@Z
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     CalcWindowFullScreen
 *     DirtyVisRgnTrackers
 *     DwmChildRectChange
 *     HMValidateHandleNoSecure
 *     ShouldHaveShadow
 *     WindowHasShadow
 *     xxxAddShadow
 *     xxxNotifyMonitorChanged
 *     xxxRemoveShadow
 *     xxxUpdateShadowZorder
 *     xxxWindowEvent
 *     zzzMoveShadow
 */

void __fastcall xxxSendChangedMsgs(struct tagSMWP *a1, __int64 a2)
{
  __int64 v2; // rbx
  struct tagSMWP *v3; // r14
  int v4; // ebp
  struct tagWND *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // ecx
  BOOL v9; // esi
  const struct tagCVR *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  int v15; // ecx
  struct tagWND **Shadow; // rax
  struct tagRECT v17; // xmm0
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int16 v20; // r9
  struct tagRECT v21; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v3 = a1;
  v4 = *((_DWORD *)a1 + 7);
  while ( --v4 >= 0 )
  {
    a1 = *(struct tagSMWP **)v2;
    if ( *(_QWORD *)v2 )
    {
      v5 = (struct tagWND *)HMValidateHandleNoSecure((int)a1, 1);
      if ( v5 )
      {
        if ( (unsigned int)IsStillWindowC(*(HWND *)(v2 + 8), a2)
          && (*(_DWORD *)(v2 + 32) & 0x40000) == 0
          && (*(_DWORD *)(v2 + 32) & 0x18E7) != 0x1807 )
        {
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v5);
          if ( (*(_DWORD *)(v2 + 32) & 0x80u) != 0 )
          {
            xxxRemoveShadow((__int64)v5, v6);
          }
          if ( (*(_DWORD *)(v2 + 32) & 0x40) != 0 )
          {
            if ( (unsigned int)ShouldHaveShadow(v5) )
            {
              xxxAddShadow(v5, v14);
            }
          }
          else if ( (unsigned int)WindowHasShadow(v5) )
          {
            v15 = *(_DWORD *)(v2 + 32);
            if ( (v15 & 0x21) == 1 )
            {
              if ( (v15 & 2) == 0 )
              {
                zzzMoveShadow(v5, v7);
              }
            }
            else
            {
              Shadow = (struct tagWND **)FindShadow(v5, v7);
              if ( Shadow )
              {
                zzzApplyShadow(*Shadow, Shadow[1]);
              }
            }
            if ( (*(_DWORD *)(v2 + 32) & 4) == 0 )
            {
              xxxUpdateShadowZorder(v5, v7);
            }
          }
          v8 = *(_DWORD *)(v2 + 32);
          v9 = (v8 & 0x1800) != 0x1800 || (v8 & 0x8020) != 0;
          if ( (unsigned int)IsWindowDesktopComposed((__int64)v5) && v9 )
          {
            DwmChildRectChange(v5);
            DirtyVisRgnTrackers(v5, v13);
          }
          xxxSendPosMessage((struct tagTHREADINFO **)v5, 0x47u, (struct tagWINDOWPOS *)v2);
          if ( (*(_DWORD *)(v2 + 156) & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v2 + 32) & 0x80000) != 0 )
            {
              v17 = *(struct tagRECT *)(*((_QWORD *)v5 + 5) + 88LL);
            }
            else
            {
              v17 = *(struct tagRECT *)(v2 + 136);
            }
            v18 = *(_QWORD *)(v2 + 128);
            v21 = v17;
            v19 = ValidateHmonitorNoRip(v18);
            if ( v19 )
            {
              v20 = *(_WORD *)(*(_QWORD *)(v19 + 40) + 60LL);
            }
            else
            {
              v20 = 0;
            }
            xxxNotifyMonitorChanged(v5, &v21, *(struct tagBWL **)(v2 + 160), v20);
          }
          NotifyShell::PositioningChanged(v5, (struct tagWND *)v2, v10);
          CalcWindowFullScreen(v5);
          if ( v9 )
          {
            xxxWindowEvent(0x800Bu, v5, 0, 0, 1);
          }
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
        }
      }
      else
      {
        *(_QWORD *)v2 = 0LL;
        *(_DWORD *)(v2 + 32) = 6159;
      }
    }
    v2 += 168LL;
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(a1, a2) + 21056) & 4) != 0 )
  {
    xxxImeWindowPosChanged(v3, v12);
  }
}
