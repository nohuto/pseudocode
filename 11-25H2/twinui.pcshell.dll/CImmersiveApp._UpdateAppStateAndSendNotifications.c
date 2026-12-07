/*
 * XREFs of ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ
 * Callers:
 *     ?_HideApplication@CImmersiveApp@@AEAA?AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z
 *     ?_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@_NW4WindowAdditionReason@@PEAUITaskWindow@@PEA_N@Z
 *     ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z
 *     ?Ensure@CImmersiveApp@@UEAAXXZ
 *     ?HandleDestruction@CImmersiveApp@@UEAA?AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?Unensure@CImmersiveApp@@UEAAXXZ
 * Callees:
 *     ?_ScheduleApplicationNotification@CImmersiveApp@@AEAAXW4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?IsApplicationWindowVisible@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 */

void __fastcall CImmersiveApp::_UpdateAppStateAndSendNotifications(CImmersiveApp *this)
{
  int v2; // ecx
  __int64 v3; // r8
  unsigned __int8 IsApplicationWindowVisible; // al
  int v5; // edx
  int v6; // ecx
  char v7; // dl
  int v8; // ecx
  int v9; // edx
  unsigned int v10; // ecx
  unsigned int v11; // ecx

  v2 = *((_DWORD *)this + 142);
  v3 = *((_QWORD *)this + 57);
  if ( (v3 != 0) != (v2 & 1) )
  {
    if ( v3 )
    {
      *((_DWORD *)this + 142) = v2 | 1;
      CImmersiveApp::_ScheduleApplicationNotification(this, 1, 0LL);
    }
    else
    {
      *((_DWORD *)this + 142) = v2 & 0xFFFFFFFE;
    }
  }
  IsApplicationWindowVisible = CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowVisible((CImmersiveApp *)((char *)this + 288));
  if ( IsApplicationWindowVisible != ((v5 & 4) != 0) )
  {
    v8 = v5;
    v9 = v5 | 4;
    v10 = v8 & 0xFFFFFFFB;
    if ( !IsApplicationWindowVisible )
    {
      v9 = v10;
    }
    *((_DWORD *)this + 142) = v9;
    CImmersiveApp::_ScheduleApplicationNotification(this, (IsApplicationWindowVisible ^ 1) + 4, 0LL);
  }
  v6 = *((_DWORD *)this + 142);
  v7 = *((_BYTE *)this + 588);
  if ( v7 != ((v6 & 8) != 0) )
  {
    if ( v7 )
    {
      v11 = v6 | 8;
    }
    else
    {
      v11 = v6 & 0xFFFFFFF7;
    }
    *((_DWORD *)this + 142) = v11;
  }
}
