/*
 * XREFs of ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___
 */

void __fastcall SharingUI::_ShowSelectorFlyout(SharingUI *this, struct DirectUI::Element *a2)
{
  __int64 v4; // rdx
  int ElementRootHWND; // edi
  volatile signed __int32 *v6; // rcx
  struct ISharableItemSelectorFlyoutCallback *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // rdx
  int v12; // r15d
  __int64 v13; // rcx
  _DWORD v14[2]; // [rsp+30h] [rbp-50h] BYREF
  struct ISharableItemSelectorFlyoutCallback *v15; // [rsp+38h] [rbp-48h] BYREF
  CSafeElementProxy *v16; // [rsp+40h] [rbp-40h] BYREF
  HWND v17; // [rsp+48h] [rbp-38h] BYREF
  struct IShellTaskScheduler *v18; // [rsp+50h] [rbp-30h] BYREF
  CSafeElementProxy *v19; // [rsp+58h] [rbp-28h] BYREF
  tagRECT v20; // [rsp+60h] [rbp-20h] BYREF

  v17 = 0LL;
  ElementRootHWND = DUI_GetElementRootHWND(this, &v17);
  if ( ElementRootHWND < 0 )
  {
    goto LABEL_16;
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  v19 = (CSafeElementProxy *)v6;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 8);
  }
  v16 = (CSafeElementProxy *)v6;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 8);
  }
  Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___(
    (volatile int **)&v15,
    &v16);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v16);
  v7 = v15;
  if ( v15 )
  {
    v18 = (struct IShellTaskScheduler *)*((_QWORD *)this + 40);
    *(_QWORD *)&v20.left = *((_QWORD *)this + 27);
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
      v10 = ScaleRelativePixelsForDevice(1LL, v9);
      v12 = ScaleRelativePixelsForDevice(1LL, v11);
      if ( (unsigned __int8)DirectUI::Element::IsRTL((__int64)a2) )
      {
        v14[0] = v10 + v20.right;
      }
      else
      {
        v14[0] = v20.left - v10;
      }
      v13 = *((_QWORD *)this + 64);
      v14[1] = v20.bottom - v12;
      ElementRootHWND = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v13 + 24LL))(v13, v14);
    }
  }
  else
  {
    ElementRootHWND = -2147024882;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v19);
  if ( ElementRootHWND < 0 )
  {
LABEL_16:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v4, (unsigned int)ElementRootHWND, 0LL, 1u);
  }
}
