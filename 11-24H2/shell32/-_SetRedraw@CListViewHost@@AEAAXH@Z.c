/*
 * XREFs of ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800674AC
 * Callers:
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x180066FB0 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800672EC (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180068C60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180068EB8 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18006A610 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18006ABE0 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180079954 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A8850 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6320 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804B84CC (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804B85E8 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022E6D0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CListViewHost::_SetRedraw(CListViewHost *this, int a2)
{
  HWND v3; // rcx
  int v4; // eax
  int v5; // eax

  v3 = (HWND)*((_QWORD *)this + 109);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 267);
    if ( a2 )
    {
      v5 = v4 - 1;
      *((_DWORD *)this + 267) = v5;
      if ( v5 < 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      if ( !*((_DWORD *)this + 267) )
      {
        if ( *((_BYTE *)this + 801) )
          CListViewHost::RedrawNow(this);
        else
          SetTimer(*((HWND *)this + 108), 0x20uLL, 0xFAu, 0LL);
      }
    }
    else
    {
      if ( !v4 )
        SendMessageW(v3, 0xBu, 0LL, 0LL);
      ++*((_DWORD *)this + 267);
    }
  }
}
