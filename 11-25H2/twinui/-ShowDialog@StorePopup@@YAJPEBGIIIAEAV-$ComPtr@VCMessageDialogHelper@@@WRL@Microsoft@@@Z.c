/*
 * XREFs of ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18034AEE4
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180349394 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x18034ADB0 (-ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x18034B0FC (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180137180 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18014173C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x180141848 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x180141968 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x180261464 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_180261464.c)
 *     ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z @ 0x18034A960 (-CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowDialog(const WCHAR *a1, UINT uID, HWND *a3, __int64 a4, __int64 *a5)
{
  UINT v7; // r14d
  int WindowsToHostDialog; // edi
  __int64 v9; // rdx
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  __int64 v13; // rdx
  int v14; // ebx
  enum tagCOWAIT_FLAGS v15; // edx
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  HINSTANCE__ v17[2]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR v18[56]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v19[56]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[256]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  *(_QWORD *)&v17[0].unused = 0LL;
  v7 = (unsigned int)a3;
  WindowsToHostDialog = StorePopup::CreateWindowsToHostDialog((StorePopup *)&_ImageBase, (HWND *)v17, a3);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 95LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)WindowsToHostDialog);
    return (unsigned int)WindowsToHostDialog;
  }
  v16 = 1;
  WindowsToHostDialog = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
                          a5,
                          (__int64 *)&v17[0].unused,
                          &v16);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 98LL;
    goto LABEL_3;
  }
  WindowsToHostDialog = CMessageDialogHelper::SetTitle((CMessageDialogHelper *)*a5, a1, v11);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 100LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 256) - 1) > 0xFF )
  {
    v13 = 103LL;
LABEL_10:
    v14 = -2147024774;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v14);
    return (unsigned int)v14;
  }
  WindowsToHostDialog = CMessageDialogHelper::SetContent((CMessageDialogHelper *)*a5, Buffer, v12);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 106LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3474u, v18, 56) - 1) > 0x37 )
  {
    v13 = 109LL;
    goto LABEL_10;
  }
  WindowsToHostDialog = CMessageDialogHelper::AddButton(*a5, 0x3474u, (const unsigned __int16 *)v18, 2);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 110LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v7, v19, 56) - 1) > 0x37 )
  {
    v13 = 113LL;
    goto LABEL_10;
  }
  WindowsToHostDialog = CMessageDialogHelper::AddButton(*a5, v7, (const unsigned __int16 *)v19, 1);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 114LL;
    goto LABEL_3;
  }
  v14 = CMessageDialogHelper::ShowMessageDialogAndWait((CMessageDialogHelper *)*a5, v15);
  if ( v14 < 0 )
  {
    v13 = 116LL;
    goto LABEL_11;
  }
  return 0LL;
}
