/*
 * XREFs of DPA_EnumCallback
 * Callers:
 *     ??1CMergedFolder@@MEAA@XZ
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z
 *     ?Clear@CPublishedMessage@@UEAAJXZ
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ
 *     ?Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z
 *     ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z
 *     ?Reset@CModifiedState@@QEAAXXZ
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z
 *     ?SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callees:
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z
 *     ?s_FreeNewMenuItem@CNewMenu@@CAHPEAUNEWOBJECTINFO@@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __stdcall DPA_EnumCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // esi
  __int64 v7; // r14
  CReadingPaneHostUpdateWorkItem *v8; // rcx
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
          v8 = *(CReadingPaneHostUpdateWorkItem **)(v7 + *((_QWORD *)hdpa + 1));
          if ( (char *)pfnCB == (char *)CFrameTaskManager::s_DispatchWorkItem )
          {
            v9 = CFrameTaskManager::s_DispatchWorkItem(v8, pData, (__int64)pData);
          }
          else if ( (char *)pfnCB == (char *)CNewMenu::s_FreeNewMenuItem )
          {
            v9 = CNewMenu::s_FreeNewMenuItem((HGDIOBJ *)v8, pData);
          }
          else
          {
            v9 = ((__int64 (__fastcall *)(CReadingPaneHostUpdateWorkItem *, void *))pfnCB)(v8, pData);
          }
          if ( !v9 )
          {
            break;
          }
          ++v6;
          v7 += 8LL;
        }
        while ( v6 < *(_DWORD *)hdpa );
      }
    }
  }
}
