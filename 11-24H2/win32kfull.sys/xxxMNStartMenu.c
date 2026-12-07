/*
 * XREFs of xxxMNStartMenu
 * Callers:
 *     xxxMNKeyFilter
 *     xxxMNLoop
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0Win32HMThreadLockAlwaysMenuNoModify@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1Win32HMThreadLockAlwaysMenuNoModify@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?xxxGetInitMenuParam@@YAPEAUtagMENU@@PEAUtagWND@@PEAH@Z
 *     LockPopupMenu
 *     MNPositionSysMenu
 *     xxxClientLoadOLE
 *     xxxGetSysMenu
 *     xxxMNRecomputeBarIfNeeded
 *     xxxMNReleaseCapture
 *     xxxMNSetCapture
 *     xxxSendTransformableMessageTimeout
 *     xxxWindowEvent
 */

_BOOL8 __fastcall xxxMNStartMenu(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdx
  struct tagWND *v7; // rsi
  unsigned int v8; // ecx
  struct tagMENU *InitMenuParam; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 SysMenu; // rax
  struct tagMENU *v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // r8d
  BOOL v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v26[16]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v27[2]; // [rsp+78h] [rbp+17h] BYREF
  __int64 v28; // [rsp+88h] [rbp+27h]
  __int64 *v29[3]; // [rsp+90h] [rbp+2Fh] BYREF
  int v30; // [rsp+C8h] [rbp+67h] BYREF

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v27, a2);
  if ( (***(_DWORD ***)a1 & 0x8000) != 0 || !*(_QWORD *)(**(_QWORD **)a1 + 8LL) )
  {
    goto LABEL_6;
  }
  v7 = *(struct tagWND **)(**(_QWORD **)a1 + 8LL);
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v7);
  *(_DWORD *)(a2 + 20) = a3;
  *(_DWORD *)(a2 + 8) |= 1u;
  v8 = ((unsigned __int16)_GetKeyState(1) >> 9) & 0x7FFFC0 | *(_DWORD *)(a2 + 8) & 0xFFFFFFBF;
  *(_DWORD *)(a2 + 8) = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(v8 >> 3)) & 8;
  xxxMNSetCapture(a1, a2);
  xxxSendTransformableMessageTimeout(v7, 0x20u, 0, 0, 0LL, 1, 1);
  if ( (***(_DWORD ***)a1 & 1) != 0 )
  {
    v30 = 0;
    InitMenuParam = xxxGetInitMenuParam(v7, &v30);
    v28 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v27, (__int64)InitMenuParam);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v27) )
    {
      *(_DWORD *)(a2 + 8) &= ~1u;
      xxxMNReleaseCapture(a2, v10);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
LABEL_6:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v27, v6);
      return 0LL;
    }
    LockPopupMenu(a1, (__int64 *)(**(_QWORD **)a1 + 40LL), (__int64)v27);
    ***(_DWORD ***)a1 = (v30 != 0 ? 4 : 0) | ***(_DWORD ***)a1 & 0xFFFFFFFB;
    if ( !v30 )
    {
      SysMenu = xxxGetSysMenu(v7, 0LL);
      v28 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v27, SysMenu);
      LockPopupMenu(a1, (__int64 *)(**(_QWORD **)a1 + 48LL), (__int64)v27);
    }
  }
  *(_DWORD *)(a2 + 8) ^= ((unsigned __int8)*(_DWORD *)(a2 + 8) ^ (unsigned __int8)(***(_DWORD ***)a1 >> 1)) & 2;
  if ( (***(_DWORD ***)a1 & 0x800) == 0 )
  {
    if ( (***(_DWORD ***)a1 & 8) != 0 && (***(_DWORD ***)a1 & 4) != 0 )
    {
      v14 = xxxGetInitMenuParam(v7, 0LL);
    }
    else
    {
      v14 = *(struct tagMENU **)(**(_QWORD **)a1 + 40LL);
    }
    v28 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v27, (__int64)v14);
    SmartObjStackRef<tagMENU>::operator==((__int64)v27);
    xxxSendTransformableMessageTimeout(v7, 0x116u, 0, 0, 0LL, 1, 1);
  }
  if ( (***(_DWORD ***)a1 & 8) == 0 )
  {
    v15 = *(_QWORD *)a1;
    if ( (***(_DWORD ***)a1 & 4) != 0 )
    {
      v16 = *(_QWORD **)(*(_QWORD *)v15 + 40LL);
    }
    else
    {
      if ( (**(_DWORD **)v15 & 1) == 0 || !*(_QWORD *)(**(_QWORD **)a1 + 40LL) )
      {
        goto LABEL_22;
      }
      Win32HMThreadLockAlwaysMenuNoModify::Win32HMThreadLockAlwaysMenuNoModify(
        (Win32HMThreadLockAlwaysMenuNoModify *)v26,
        *(struct tagMENU **)(**(_QWORD **)a1 + 40LL));
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v29, *(_QWORD *)(**(_QWORD **)a1 + 40LL));
      xxxMNRecomputeBarIfNeeded((__int64)v7, v29, v17, v18);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v29, v19);
      Win32HMThreadLockAlwaysMenuNoModify::~Win32HMThreadLockAlwaysMenuNoModify((Win32HMThreadLockAlwaysMenuNoModify *)v26);
      v16 = *(_QWORD **)(**(_QWORD **)a1 + 48LL);
    }
    MNPositionSysMenu((__int64)v7, v16);
  }
LABEL_22:
  if ( (***(_DWORD ***)a1 & 0x8000) == 0 && *(_QWORD *)(**(_QWORD **)a1 + 40LL) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) + 40LL) & 0x40000000) != 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x100u;
    }
    v20 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL);
    if ( (*(_DWORD *)(v20 + 40) & 0x20000000) != 0 && (int)xxxClientLoadOLE(v20) >= 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x400u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) + 40LL) & 0x10000000) != 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x800u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) + 40LL) & 0x8000000) != 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x20000u;
    }
  }
  if ( (***(_DWORD ***)a1 & 4) != 0 )
  {
    v21 = -1;
  }
  else
  {
    v21 = (***(_DWORD ***)a1 & 1) != 0 ? 0xFFFFFFFD : 0;
  }
  xxxWindowEvent(4u, v7, v21, 0, 0);
  v22 = ((***(_DWORD ***)a1 >> 15) & 1) == 0;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v27, v24);
  return v22;
}
