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
  __int64 v6; // rdx
  int v7; // eax
  HWND *v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rsi
  int v13; // eax
  char v14; // al
  struct tagWND *v15; // rbx
  __int64 v16; // rdx
  int v17; // ebx
  struct tagITEM *v18; // rax
  __int64 v19; // r8
  __int64 *v20[2]; // [rsp+58h] [rbp-9h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp+7h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+78h] [rbp+17h] BYREF
  int v23; // [rsp+C8h] [rbp+67h] BYREF
  int v24; // [rsp+D8h] [rbp+77h]

  v24 = a3;
  v4 = *a1;
  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  v23 = 0;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v20, *v4);
  if ( *v20[0] != *(_QWORD *)(*v20[0] + 64)
    || (__int16)a3 == *(_DWORD *)(a2 + 12) && SHIWORD(v24) == *(_DWORD *)(a2 + 16) )
  {
    goto LABEL_16;
  }
  v7 = SHIWORD(v24);
  *(_DWORD *)(a2 + 12) = (__int16)a3;
  *(_DWORD *)(a2 + 16) = v7;
  v8 = (HWND *)xxxMNFindWindowFromPoint(v20, &v23, a3);
  LOBYTE(v9) = IsMFMWFPWindow((__int64)v8);
  if ( v9 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v10);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x8000) != 0 )
  {
    xxxMNUpdateDraggingInfo(a2, (__int64)v8, v23);
  }
  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    if ( !v8
      || v8 == (HWND *)0xFFFFFFFFLL
      && *(_QWORD *)(*v20[0] + 8)
      && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*v20[0] + 8) + 40LL) + 31LL) & 0x20) != 0 )
    {
      goto LABEL_16;
    }
    *(_DWORD *)(a2 + 20) = -1;
  }
  if ( v8 == (HWND *)4294967291LL )
  {
    if ( (*(_DWORD *)(a2 + 8) & 8) == 0 )
    {
      goto LABEL_23;
    }
    xxxMNSwitchToAlternateMenu(v20, a2);
  }
  else if ( v8 != (HWND *)0xFFFFFFFFLL )
  {
    if ( v8 )
    {
      v11 = safe_cast_fnid_to_PMENUWND((__int64)v8);
      if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v8) && v11 )
      {
        v12 = *(_QWORD *)(v11 + 8);
        if ( v12 != *v20[0] )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree((__int64 *)v20);
          if ( v12 )
          {
            v20[0] = *(__int64 **)(v12 + 88);
            ++*((_DWORD *)v20[0] + 2);
          }
          else
          {
            v20[0] = (__int64 *)gSmartObjNullRef;
          }
        }
        v13 = *(_DWORD *)(a2 + 8);
        if ( (v13 & 0x100) != 0 && (v13 & 0x8000) == 0 && (**(_DWORD **)v20[0] & 0x100000) == 0 )
        {
          EventTrack.hwndTrack = *v8;
          EventTrack.dwFlags = 2;
          EventTrack.cbSize = 0;
          *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
          TrackMouseEvent(&EventTrack);
          **(_DWORD **)v20[0] |= 0x100000u;
          xxxSendTransformableMessageTimeout((struct tagWND *)v8, 0x20u, 0, 0, 0LL, 1, 1);
        }
        v14 = xxxSendTransformableMessageTimeout((struct tagWND *)v8, 0x1E5u, 0, 0, 0LL, 1, 1);
        if ( (v14 & 0x10) != 0
          && (v14 & 3) == 0
          && !xxxSendTransformableMessageTimeout((struct tagWND *)v8, 0x1F0u, 0, 0, 0LL, 1, 1)
          && *(_QWORD *)(v11 + 8) == *v20[0] )
        {
          goto LABEL_30;
        }
      }
      goto LABEL_16;
    }
LABEL_23:
    if ( *(_QWORD *)(*v20[0] + 56) )
    {
      v15 = *(struct tagWND **)(*v20[0] + 56);
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&EventTrack, (__int64)v15);
      xxxSendTransformableMessageTimeout(v15, 0x1E5u, 0, 0, 0LL, 1, 1);
      MNSetTimerToAutoDismiss((struct tagMENUSTATE *)a2, v15);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&EventTrack, v16);
    }
    else
    {
      xxxMNSelectItem(v20, a2, -1);
    }
    goto LABEL_16;
  }
  if ( *(_DWORD *)(*v20[0] + 80) == v23 )
  {
LABEL_30:
    xxxMNHideNextHierarchy((__int64)v20);
    goto LABEL_16;
  }
  v17 = **(_DWORD **)v20[0];
  v18 = xxxMNSelectItem(v20, a2, v23);
  if ( v18 && *((_QWORD *)v18 + 2) && (*(_DWORD *)(*(_QWORD *)v18 + 4LL) & 3) == 0 && (v17 & 0x400) != 0 )
  {
    xxxMNOpenHierarchy(v20, a2, v19);
  }
LABEL_16:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v20, v6);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
}
