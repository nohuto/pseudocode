/*
 * XREFs of ?GetStartScreenManagerExtensionStatics@StartDocked@@YAJPEAPEAUIStartScreenManagerExtensionStatics@StartScreen@UI@WindowsUdk@@@Z
 * Callers:
 *     ??0SwapStartTileService@Actions@CreativeFramework@@QEAA@PEB_W0AEBUSwapStartTileProperties@12@@Z
 *     ?ResolveLayoutBindings@TargetedContentLayoutHelpers@CreativeFramework@@YAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall StartDocked::GetStartScreenManagerExtensionStatics(
        StartDocked *this,
        struct WindowsUdk::UI::StartScreen::IStartScreenManagerExtensionStatics **a2)
{
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, StartDocked *)); // rsi
  __int64 v7; // rdi
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, StartDocked *); // [rsp+30h] [rbp-19h] BYREF
  __int64 v13; // [rsp+38h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-9h] BYREF
  __int64 v15; // [rsp+58h] [rbp+Fh]
  HSTRING_HEADER v16; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *(_QWORD *)this = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsUdk.ApplicationModel.AppExtensions.ExtensionFactory",
    0x3Bu,
    0x3Au);
  ActivationFactory = RoGetActivationFactory(v15, (__int64)&GUID_836da1ed_5be8_5365_8452_6af327aa427b, (__int64)&v13);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v12 = 0LL;
    v5 = v13;
    v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, StartDocked *)))(*(_QWORD *)v13 + 80LL);
    v12 = 0LL;
    v15 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"WindowsUdk.UI.StartScreen.StartScreenManagerExtension",
      0x36u,
      0x35u);
    v7 = v15;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)&off_1800DF1F0);
    v9 = v6(v5, v8[1].Reserved.Reserved1, v7, &v12);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 82LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"ShellCommon\\internal\\Shell\\inc\\Private\\StartAppServiceHelpers.h",
        (const char *)(unsigned int)v9);
      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)&v12);
      goto LABEL_11;
    }
    if ( v12 )
    {
      v9 = (**v12)(v12, &GUID_4c550f3f_f924_5f93_bef5_7b65b013cc8e, this);
      v4 = v9;
      if ( v9 < 0 )
      {
        v10 = 83LL;
        goto LABEL_5;
      }
    }
    else
    {
      *(_QWORD *)this = 0LL;
    }
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)&v12);
    v4 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    75LL,
    (__int64)"ShellCommon\\internal\\Shell\\inc\\Private\\StartAppServiceHelpers.h",
    (const char *)(unsigned int)ActivationFactory);
LABEL_11:
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)&v13);
  return v4;
}
