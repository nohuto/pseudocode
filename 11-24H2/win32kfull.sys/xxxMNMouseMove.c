/*
 * XREFs of xxxMNMouseMove
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?MNSetTimerToAutoDismiss@@YAXPEAUtagMENUSTATE@@PEAUtagWND@@@Z
 *     ?xxxMNHideNextHierarchy@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     IsMFMWFPWindow
 *     IsWindowBeingDestroyed
 *     safe_cast_fnid_to_PMENUWND
 *     TrackMouseEvent
 *     xxxMNFindWindowFromPoint
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSwitchToAlternateMenu
 *     xxxMNUpdateDraggingInfo
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxMNMouseMove(__int64 **a1, __int64 a2, int a3)
{
  __int64 *v4; // rdx
  int v6; // eax
  HWND *v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rsi
  int v12; // eax
  char v13; // al
  __int64 v14; // rdx
  struct tagWND *v15; // rbx
  __int64 v16; // rdx
  int v17; // ebx
  _QWORD *v18; // rax
  __int64 *v19[2]; // [rsp+58h] [rbp-9h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp+7h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+78h] [rbp+17h] BYREF
  unsigned int v22; // [rsp+C8h] [rbp+67h] BYREF
  int v23; // [rsp+D8h] [rbp+77h]

  v23 = a3;
  v4 = *a1;
  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  v22 = 0;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v19, *v4);
  if ( *v19[0] != *(_QWORD *)(*v19[0] + 64)
    || (__int16)a3 == *(_DWORD *)(a2 + 12) && SHIWORD(v23) == *(_DWORD *)(a2 + 16) )
  {
    goto LABEL_16;
  }
  v6 = SHIWORD(v23);
  *(_DWORD *)(a2 + 12) = (__int16)a3;
  *(_DWORD *)(a2 + 16) = v6;
  v7 = (HWND *)xxxMNFindWindowFromPoint(v19, &v22, a3);
  LOBYTE(v8) = IsMFMWFPWindow((__int64)v7);
  if ( v8 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v9);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x8000) != 0 )
  {
    xxxMNUpdateDraggingInfo(a2, (__int64)v7, v22);
  }
  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    if ( !v7
      || v7 == (HWND *)0xFFFFFFFFLL
      && *(_QWORD *)(*v19[0] + 8)
      && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*v19[0] + 8) + 40LL) + 31LL) & 0x20) != 0 )
    {
      goto LABEL_16;
    }
    *(_DWORD *)(a2 + 20) = -1;
  }
  if ( v7 == (HWND *)4294967291LL )
  {
    if ( (*(_DWORD *)(a2 + 8) & 8) == 0 )
    {
      goto LABEL_23;
    }
    xxxMNSwitchToAlternateMenu((__int64 *)v19, a2);
  }
  else if ( v7 != (HWND *)0xFFFFFFFFLL )
  {
    if ( v7 )
    {
      v10 = safe_cast_fnid_to_PMENUWND((__int64)v7);
      if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v7) && v10 )
      {
        v11 = *(_QWORD *)(v10 + 8);
        if ( v11 != *v19[0] )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree((__int64 *)v19);
          if ( v11 )
          {
            v19[0] = *(__int64 **)(v11 + 88);
            ++*((_DWORD *)v19[0] + 2);
          }
          else
          {
            v19[0] = (__int64 *)gSmartObjNullRef;
          }
        }
        v12 = *(_DWORD *)(a2 + 8);
        if ( (v12 & 0x100) != 0 && (v12 & 0x8000) == 0 && (**(_DWORD **)v19[0] & 0x100000) == 0 )
        {
          EventTrack.hwndTrack = *v7;
          EventTrack.dwFlags = 2;
          EventTrack.cbSize = 0;
          *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
          TrackMouseEvent(&EventTrack);
          **(_DWORD **)v19[0] |= 0x100000u;
          xxxSendTransformableMessageTimeout((struct tagWND *)v7, 0x20u, 0, 0, 0LL, 1, 1);
        }
        v13 = xxxSendTransformableMessageTimeout((struct tagWND *)v7, 0x1E5u, 0, 0, 0LL, 1, 1);
        if ( (v13 & 0x10) != 0
          && (v13 & 3) == 0
          && !xxxSendTransformableMessageTimeout((struct tagWND *)v7, 0x1F0u, 0, 0, 0LL, 1, 1)
          && *(_QWORD *)(v10 + 8) == *v19[0] )
        {
          goto LABEL_30;
        }
      }
      goto LABEL_16;
    }
LABEL_23:
    if ( *(_QWORD *)(*v19[0] + 56) )
    {
      v15 = *(struct tagWND **)(*v19[0] + 56);
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&EventTrack, (__int64)v15);
      xxxSendTransformableMessageTimeout(v15, 0x1E5u, 0, 0, 0LL, 1, 1);
      MNSetTimerToAutoDismiss((struct tagMENUSTATE *)a2, v15);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&EventTrack, v16);
    }
    else
    {
      xxxMNSelectItem(v19, a2, 0xFFFFFFFFLL);
    }
    goto LABEL_16;
  }
  if ( *(_DWORD *)(*v19[0] + 80) == v22 )
  {
LABEL_30:
    xxxMNHideNextHierarchy((__int64)v19);
    goto LABEL_16;
  }
  v17 = **(_DWORD **)v19[0];
  v18 = (_QWORD *)xxxMNSelectItem(v19, a2, v22);
  if ( v18 && v18[2] && (*(_DWORD *)(*v18 + 4LL) & 3) == 0 && (v17 & 0x400) != 0 )
  {
    xxxMNOpenHierarchy(v19, a2);
  }
LABEL_16:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v19);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v14);
}
