/*
 * XREFs of DPA_EnumCallback @ 0x1800682DC
 * Callers:
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180075950 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z @ 0x180119580 (-OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z.c)
 *     ??1CMergedFolder@@MEAA@XZ @ 0x180150C2C (--1CMergedFolder@@MEAA@XZ.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18015A340 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z @ 0x1801ACAF0 (-SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1801B4608 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1801E8964 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1803CD920 (-Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x180436220 (-SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?Clear@CPublishedMessage@@UEAAJXZ @ 0x18049A010 (-Clear@CPublishedMessage@@UEAAJXZ.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x1804BF78C (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18050EF5C (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x18058290C (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 * Callees:
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180068380 (-s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z.c)
 *     ?s_FreeNewMenuItem@CNewMenu@@CAHPEAUNEWOBJECTINFO@@PEAX@Z @ 0x18016AC00 (-s_FreeNewMenuItem@CNewMenu@@CAHPEAUNEWOBJECTINFO@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __stdcall DPA_EnumCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // esi
  __int64 v7; // r14
  void *v8; // rcx
  int v9; // eax

  if ( hdpa )
  {
    if ( pfnCB )
    {
      v6 = 0;
      if ( *(int *)hdpa > 0 )
      {
        v7 = 0LL;
        do
        {
          v8 = *(void **)(v7 + *((_QWORD *)hdpa + 1));
          if ( pfnCB == CFrameTaskManager::s_DispatchWorkItem )
          {
            v9 = CFrameTaskManager::s_DispatchWorkItem(v8, pData);
          }
          else if ( pfnCB == CNewMenu::s_FreeNewMenuItem )
          {
            v9 = CNewMenu::s_FreeNewMenuItem(v8, pData);
          }
          else
          {
            v9 = ((__int64 (__fastcall *)(void *, void *))pfnCB)(v8, pData);
          }
          if ( !v9 )
            break;
          ++v6;
          v7 += 8LL;
        }
        while ( v6 < *(_DWORD *)hdpa );
      }
    }
  }
}
