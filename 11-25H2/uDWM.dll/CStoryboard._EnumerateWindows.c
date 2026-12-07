/*
 * XREFs of ?_EnumerateWindows@CStoryboard@@IEAAJW4EnumWindowFlags@1@@Z
 * Callers:
 *     ?_NotifyStoryboardTimeout@CStoryboard@@IEAAXXZ
 *     ?OnEndTransitionRequest@CGroupingStoryboard@@UEAAJXZ
 *     ?OnEndTransitionRequest@CGrowPanel@@UEAAJXZ
 *     ?OnEndTransitionRequest@CLauncherDismiss@@UEAAJXZ
 *     ?OnEndTransitionRequest@CShrinkPanel@@UEAAJXZ
 *     ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 * Callees:
 *     ?_InvokeWindowEnumCallback@CStoryboard@@IEAA_NPEAVCWindowData@@W4EnumWindowFlags@1@PEAJ@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?GetStoredSnapshotNoRefByIndex@CTransitionVisualController@@QEAAJHPEAPEAVCTransitionWindowSnapshot@@@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?HasVisibleStyle@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStoryboard::_EnumerateWindows(CStoryboard *a1, unsigned int a2)
{
  __int64 v4; // rax
  char v5; // di
  struct _LIST_ENTRY *WindowListForDesktop; // r14
  __int64 Blink; // rbx
  unsigned int i; // ebx
  CTransitionVisualController *v9; // rcx
  __int64 v10; // r14
  __int64 result; // rax
  struct CTransitionWindowSnapshot *v12; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  v13 = 0;
  v14 = 0LL;
  if ( (unsigned int)GetDesktopID(1LL, (__int64)&v14) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24) + 96LL);
    if ( (v4 == -1 || v4 == v14)
      && *(_DWORD *)((*(__int64 (__fastcall **)(CStoryboard *))(*(_QWORD *)a1 + 16LL))(a1) + 4) )
    {
      v5 = 1;
      WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                               v14);
      Blink = (__int64)WindowListForDesktop->Blink;
      do
      {
        if ( (struct _LIST_ENTRY *)Blink == WindowListForDesktop )
        {
          break;
        }
        if ( (GetWindowLongPtrW(*(HWND *)(Blink + 40), -16) & 0x10000000) != 0
          || (*(_DWORD *)(Blink + 744) & 0x20000000) == 0 )
        {
          v5 = CStoryboard::_InvokeWindowEnumCallback(a1, Blink, a2, (int *)&v13);
        }
        Blink = *(_QWORD *)(Blink + 8);
      }
      while ( v5 );
      for ( i = 0; v5; ++i )
      {
        v9 = (CTransitionVisualController *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24);
        if ( i >= *((_DWORD *)v9 + 20) )
        {
          break;
        }
        v12 = 0LL;
        if ( (int)CTransitionVisualController::GetStoredSnapshotNoRefByIndex(v9, i, &v12) >= 0 )
        {
          v10 = *(_QWORD *)(*((_QWORD *)v12 + 30) + 32LL);
          if ( !CTransitionVisualController::HasVisibleStyle(*(HWND *)(v10 + 40)) )
          {
            v5 = CStoryboard::_InvokeWindowEnumCallback(a1, v10, a2, (int *)&v13);
          }
        }
      }
    }
  }
  else
  {
    v13 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
      1LL,
      0x80004005,
      0x157Fu,
      0LL);
  }
  result = v13;
  if ( (v13 & 0x80000000) != 0 )
  {
    CStoryboard::Abandon((__m128i *)a1);
    return v13;
  }
  return result;
}
