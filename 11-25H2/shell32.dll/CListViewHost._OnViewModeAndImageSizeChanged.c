/*
 * XREFs of ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 * Callees:
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z
 *     McTemplateU0qq_EtwEventWriteTransfer
 */

void __fastcall CListViewHost::_OnViewModeAndImageSizeChanged(CListViewHost *this, unsigned int a2, unsigned int a3)
{
  enum FOLDERVIEWMODE v4; // ebx
  __int32 v6; // r10d
  int v7; // edx

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0qq_EtwEventWriteTransfer((__int64)this, &Shell32_DefView_ViewModeChange_Start, a2, a3);
  }
  v6 = *((_DWORD *)this + 259);
  if ( v6 != v4 || *((_DWORD *)this + 226) != a3 )
  {
    if ( (*((_DWORD *)this + 258) & 0x20) == 0 && v4 != FVM_LIST && (unsigned int)LogicalViewModeFromViewMode(v4) == 3 )
    {
      if ( v4 == FVM_SMALLICON )
      {
        if ( a3 > 0x20 || (v7 & 0x20000) != 0 )
        {
          v4 = FVM_THUMBNAIL;
        }
      }
      else if ( a3 <= 0x20 && (v7 & 0x20000) == 0 )
      {
        v4 = FVM_SMALLICON;
      }
    }
    CListViewHost::_SwitchToViewModeAndIconSizeWorker((HWND *)this, v6, v4, a3);
    CListViewHost::_StartListViewDoneEvent(this);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
  {
    McTemplateU0qq_EtwEventWriteTransfer((__int64)this, &Shell32_DefView_ViewModeChange_Stop, (unsigned int)v4, a3);
  }
}
