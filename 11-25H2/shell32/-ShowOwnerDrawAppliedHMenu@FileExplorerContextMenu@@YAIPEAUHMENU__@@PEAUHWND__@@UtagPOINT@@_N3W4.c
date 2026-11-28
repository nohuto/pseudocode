/*
 * XREFs of ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z @ 0x1802F0480
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x1802E0484 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18010F438 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18010FE34 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ??1?$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@QEAA@XZ @ 0x180226290 (--1-$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V-$CSimpleArraySt.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu(
        HMENU a1,
        HWND a2,
        __int64 a3,
        char a4,
        char a5,
        char a6)
{
  int v6; // edx
  unsigned int v7; // ebx
  HWND v8; // r8
  unsigned int v12; // [rsp+78h] [rbp-1h]
  int x[2]; // [rsp+80h] [rbp+7h] BYREF
  int hData[2]; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+90h] [rbp+17h]
  __int64 v16; // [rsp+98h] [rbp+1Fh]
  __int64 v17; // [rsp+A0h] [rbp+27h]

  *(_QWORD *)x = a3;
  v12 = SetPreferredAppMode(a5 != 0);
  *(_QWORD *)hData = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( a4 )
    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(a1, a2, (HWND)x, 0, hData);
  v6 = 0;
  if ( (a6 & 6) != 0 )
    v6 = GetSystemMetrics(40) != 0 ? 8 : 0;
  v7 = TrackPopupMenu(a1, v6 | 0x102, x[0], x[1], 0, a2, 0LL);
  if ( a4 )
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(a1, (HMENU)a2, v8);
  SetPreferredAppMode(v12);
  CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>::~CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>(hData);
  return v7;
}
