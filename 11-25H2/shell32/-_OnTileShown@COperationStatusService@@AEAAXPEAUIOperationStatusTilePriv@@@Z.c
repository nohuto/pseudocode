/*
 * XREFs of ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800581B0
 * Callers:
 *     ?NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803BE2D0 (-NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1800585EC (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180058D34 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x18005B360 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x180167A14 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18021D734 (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ @ 0x18022A250 (-_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803BCF00 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ @ 0x1803BE260 (-NewStreamRow@COperationManagerTelemetry@@QEAAXXZ.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x1803C1B48 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803C2034 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1803C410C (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ @ 0x1803C5118 (-_InitializeDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusService::_OnTileShown(DirectUI::Element **this, struct IOperationStatusTilePriv *a2)
{
  HWND HWND; // rax
  char v5; // bp
  COperationStatusService *v6; // rcx
  unsigned int WindowHeightRegistrySetting; // eax
  COperationStatusServiceTimer *v8; // rcx
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  _BYTE v15[4]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-24h] BYREF

  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
  if ( IsWindowVisible(HWND) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    COperationStatusService::_InitializeDisplayMode((COperationStatusService *)this);
    *((_BYTE *)this + 376) = 1;
    WindowHeightRegistrySetting = COperationStatusService::_GetWindowHeightRegistrySetting(v6);
    v8 = this[31];
    *((_DWORD *)this + 60) = WindowHeightRegistrySetting;
    if ( *((_BYTE *)this + 247) )
    {
      *((_BYTE *)v8 + 13) = 1;
      COperationStatusServiceTimer::_SetTimerIfNeeded(v8, 1LL);
    }
    else
    {
      COperationStatusServiceTimer::SetToHumanMode(v8);
    }
    COperationManagerTelemetry::NewStreamRow((COperationManagerTelemetry *)(this + 32));
  }
  v9 = this[29];
  v10 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v9, v10);
  if ( Descendent )
  {
    LOBYTE(v12) = DirectUI::Element::GetSelected(Descendent);
    (*(void (__fastcall **)(struct IOperationStatusTilePriv *, __int64))(*(_QWORD *)a2 + 144LL))(a2, v12);
  }
  COperationStatusService::_OnTileSizeChange((COperationStatusService *)this);
  COperationStatusService::_EnsureTileDividerVisible((COperationStatusService *)this);
  COperationStatusService::_OnTileSizeChange((COperationStatusService *)this);
  if ( !v5 )
    COperationStatusService::_CenterWindowOverTileOwner((COperationStatusService *)this, a2);
  v13 = *(_QWORD *)a2;
  v16 = 0;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(v13 + 72))(a2, &v16) >= 0 )
    COperationStatusService::FlashOperationManagerWindow(this + 6, v16, 0LL);
  (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 152LL))(a2);
  COperationStatusService::UpdateProgress((COperationStatusService *)(this + 7));
  COperationStatusService::_ScrollWindowToTile((COperationStatusService *)this, a2);
  v14 = *(_QWORD *)a2;
  v15[0] = 0;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(v14 + 272))(a2, v15) < 0 || !v15[0] )
    a2 = 0LL;
  this[42] = a2;
  COperationStatusService::_UpdateSQM((COperationStatusService *)this);
}
