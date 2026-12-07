/*
 * XREFs of ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 * Callers:
 *     xxxHotTrack
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?xxxHotTrackMenu@Menus@@YA_NPEAUtagWND@@I_N@Z
 *     AreUserModeMenusEnabled
 *     GetDpiMetricsForDpi
 *     GetWindowDpiLastNotify
 *     GreGetTextAlign
 *     GreSelectFont
 *     GreSetTextAlign
 *     MNGetpItemFromIndex
 *     MNIspItemValid
 *     xxxDrawMenuItem
 *     xxxMNRecomputeBarIfNeeded
 */

__int64 __fastcall xxxHotTrackMenu(HWND hWnd, unsigned int a2, int a3)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r14
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // ecx
  unsigned int v17; // ecx
  Gre::Base *DCEx; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // ecx
  unsigned __int16 WindowDpiLastNotify; // bx
  __int64 v26; // rax
  __int64 DpiMetricsForDpi; // rax
  int TextAlign; // eax
  int v29; // edi
  HDC v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v34[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v35; // [rsp+50h] [rbp-10h]

  if ( AreUserModeMenusEnabled() )
  {
    return (unsigned __int8)Menus::xxxHotTrackMenu(hWnd, a2, a3 != 0);
  }
  if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 16LL) & 1) == 0 )
  {
    return 0LL;
  }
  v7 = *((_QWORD *)hWnd + 21);
  if ( !v7 )
  {
    return 0LL;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v34, v7);
  if ( v35 )
  {
    v8 = v35;
  }
  else
  {
    v8 = *v34[0];
  }
  v11 = MNGetpItemFromIndex(v8, a2);
  if ( !v11 )
  {
LABEL_32:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v34, v9);
    return 0LL;
  }
  if ( !v10 )
  {
    v10 = *v34[0];
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v10);
  xxxMNRecomputeBarIfNeeded((__int64)hWnd, v34, v12, v13);
  v14 = v35;
  if ( !v35 )
  {
    v14 = *v34[0];
  }
  if ( !MNIspItemValid(v14, v11) )
  {
    goto LABEL_31;
  }
  v16 = *(_DWORD *)(*(_QWORD *)v11 + 4LL);
  if ( !a3 )
  {
    v17 = v16 & 0xFFFFFEFF;
    goto LABEL_18;
  }
  if ( (v16 & 1) != 0 )
  {
LABEL_31:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
    goto LABEL_32;
  }
  v17 = v16 | 0x100;
LABEL_18:
  *(_DWORD *)(*(_QWORD *)v11 + 4LL) = v17;
  DCEx = (Gre::Base *)_GetDCEx(hWnd, 0LL, 0x10003u);
  UserSessionState = W32GetUserSessionState(v20, v19);
  GreSelectBrush((__int64)DCEx, *(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4752LL));
  v23 = *((_QWORD *)hWnd + 5);
  v24 = *(_DWORD *)(v23 + 288) & 0xF;
  if ( v24 == 3 )
  {
    WindowDpiLastNotify = (*(_DWORD *)(v23 + 288) >> 8) & 0x1FF;
  }
  else if ( (*(_DWORD *)(v23 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)hWnd);
  }
  else if ( !v24
         && (v26 = *(_QWORD *)(*((_QWORD *)hWnd + 2) + 496LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v26 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*((_QWORD *)hWnd + 2) + 464LL) + 272LL);
  }
  DpiMetricsForDpi = GetDpiMetricsForDpi(WindowDpiLastNotify, v22);
  GreSelectFont(DCEx, *(_QWORD *)(DpiMetricsForDpi + 8));
  TextAlign = GreGetTextAlign((__int64)DCEx);
  v29 = TextAlign;
  if ( *(_QWORD *)(*v34[0] + 88) )
  {
    if ( (***(_DWORD ***)(*v34[0] + 88) & 0x2000) != 0 )
    {
      GreSetTextAlign((__int64)DCEx, TextAlign | 0x100);
    }
  }
  xxxDrawMenuItem(DCEx, WindowDpiLastNotify, v34, v11, 0, 0LL);
  GreSetTextAlign((__int64)DCEx, v29);
  _ReleaseDC((HWND)DCEx, v30);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v31);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v34, v32);
  return 1LL;
}
