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
  int v6; // ecx
  BOOL v7; // esi
  const struct tagCVR *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // ecx
  struct tagWND **Shadow; // rax
  struct tagRECT v14; // xmm0
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int16 v17; // r9
  struct tagRECT v18; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v3 = a1;
  v4 = *((_DWORD *)a1 + 7);
  while ( --v4 >= 0 )
  {
    a1 = *(struct tagSMWP **)v2;
    if ( *(_QWORD *)v2 )
    {
      LOBYTE(a2) = 1;
      v5 = (struct tagWND *)HMValidateHandleNoSecure((__int64)a1, a2);
      if ( v5 )
      {
        if ( (unsigned int)IsStillWindowC(*(HWND *)(v2 + 8), a2)
          && (*(_DWORD *)(v2 + 32) & 0x40000) == 0
          && (*(_DWORD *)(v2 + 32) & 0x18E7) != 0x1807 )
        {
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v5);
          if ( (*(_DWORD *)(v2 + 32) & 0x80u) != 0 )
          {
            xxxRemoveShadow((__int64)v5);
          }
          if ( (*(_DWORD *)(v2 + 32) & 0x40) != 0 )
          {
            if ( (unsigned int)ShouldHaveShadow(v5) )
            {
              xxxAddShadow(v5);
            }
          }
          else if ( (unsigned int)WindowHasShadow(v5) )
          {
            v12 = *(_DWORD *)(v2 + 32);
            if ( (v12 & 0x21) == 1 )
            {
              if ( (v12 & 2) == 0 )
              {
                zzzMoveShadow(v5);
              }
            }
            else
            {
              Shadow = (struct tagWND **)FindShadow(v5);
              if ( Shadow )
              {
                zzzApplyShadow(*Shadow, Shadow[1]);
              }
            }
            if ( (*(_DWORD *)(v2 + 32) & 4) == 0 )
            {
              xxxUpdateShadowZorder(v5);
            }
          }
          v6 = *(_DWORD *)(v2 + 32);
          v7 = (v6 & 0x1800) != 0x1800 || (v6 & 0x8020) != 0;
          if ( (unsigned int)IsWindowDesktopComposed((__int64)v5) && v7 )
          {
            DwmChildRectChange(v5);
            DirtyVisRgnTrackers(v5, v11);
          }
          xxxSendPosMessage(v5, 71LL, (struct tagWINDOWPOS *)v2);
          if ( (*(_DWORD *)(v2 + 156) & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v2 + 32) & 0x80000) != 0 )
            {
              v14 = *(struct tagRECT *)(*((_QWORD *)v5 + 5) + 88LL);
            }
            else
            {
              v14 = *(struct tagRECT *)(v2 + 136);
            }
            v15 = *(_QWORD *)(v2 + 128);
            v18 = v14;
            v16 = ValidateHmonitorNoRip(v15);
            if ( v16 )
            {
              v17 = *(_WORD *)(*(_QWORD *)(v16 + 40) + 60LL);
            }
            else
            {
              v17 = 0;
            }
            xxxNotifyMonitorChanged(v5, &v18, *(struct tagBWL **)(v2 + 160), v17);
          }
          NotifyShell::PositioningChanged(v5, (struct tagWND *)v2, v8);
          CalcWindowFullScreen(v5);
          if ( v7 )
          {
            xxxWindowEvent(0x800Bu, v5, 0, 0, 1);
          }
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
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
  if ( (**(_DWORD **)(W32GetUserSessionState(a1) + 21056) & 4) != 0 )
  {
    xxxImeWindowPosChanged(v3, v10);
  }
}
