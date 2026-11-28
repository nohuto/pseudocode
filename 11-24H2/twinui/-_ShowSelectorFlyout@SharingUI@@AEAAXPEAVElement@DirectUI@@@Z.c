/*
 * XREFs of ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030E534
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18030BAA0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E1C88 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___ @ 0x180309A90 (Microsoft--WRL--Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53.c)
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x18030A114 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AE_ea_18030A114.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18030CBB0 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803732B0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180388BD8 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SharingUI::_ShowSelectorFlyout(SharingUI *this, struct DirectUI::Element *a2)
{
  int v4; // edx
  signed int ElementRootHWND; // edi
  volatile signed __int32 *v6; // rcx
  struct ISharableItemSelectorFlyoutCallback *v7; // rbx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // edi
  int v11; // eax
  int v12; // r15d
  __int64 v13; // rcx
  _DWORD v14[2]; // [rsp+30h] [rbp-50h] BYREF
  struct ISharableItemSelectorFlyoutCallback *v15; // [rsp+38h] [rbp-48h] BYREF
  CSafeElementProxy *v16; // [rsp+40h] [rbp-40h] BYREF
  HWND v17; // [rsp+48h] [rbp-38h] BYREF
  struct IShellTaskScheduler *v18; // [rsp+50h] [rbp-30h] BYREF
  CSafeElementProxy *v19; // [rsp+58h] [rbp-28h] BYREF
  __int128 v20; // [rsp+60h] [rbp-20h] BYREF

  v17 = 0LL;
  ElementRootHWND = DUI_GetElementRootHWND(this, &v17);
  if ( ElementRootHWND < 0 )
    goto LABEL_16;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  v19 = (CSafeElementProxy *)v6;
  if ( v6 )
    _InterlockedIncrement(v6 + 8);
  v16 = (CSafeElementProxy *)v6;
  if ( v6 )
    _InterlockedIncrement(v6 + 8);
  Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___((volatile int **)&v15);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v16);
  v7 = v15;
  if ( v15 )
  {
    v18 = (struct IShellTaskScheduler *)*((_QWORD *)this + 40);
    *(_QWORD *)&v20 = *((_QWORD *)this + 27);
    ElementRootHWND = Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
                        (__int64 *)this + 64,
                        &v17,
                        (struct IDataTransferBroker **)&v20,
                        &v18,
                        &v15);
    if ( ElementRootHWND >= 0 )
    {
      v20 = 0LL;
      DUI_GetRootRelativeBounds(a2, v8, &v20);
      ScaleRelativePixelsForDevice(1LL);
      v10 = v9;
      ScaleRelativePixelsForDevice(1LL);
      v12 = v11;
      if ( DirectUI::Element::IsRTL(a2) )
        v14[0] = v10 + DWORD2(v20);
      else
        v14[0] = v20 - v10;
      v13 = *((_QWORD *)this + 64);
      v14[1] = HIDWORD(v20) - v12;
      ElementRootHWND = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v13 + 24LL))(v13, v14);
    }
  }
  else
  {
    ElementRootHWND = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)v7 + 16LL))(v7);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v19);
  if ( ElementRootHWND < 0 )
LABEL_16:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v4, ElementRootHWND, 0LL, 1u);
}
