/*
 * XREFs of ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804C9880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180084C44 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B7300 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ @ 0x1801F1E28 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ.c)
 *     ??1_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEAA@XZ @ 0x18023478C (--1_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_580bdbd0cd7f3c9f505410ac5900411f_::_lambda_580bdbd0cd7f3c9f505410ac5900411f_ @ 0x1802D77A8 (_lambda_580bdbd0cd7f3c9f505410ac5900411f_--_lambda_580bdbd0cd7f3c9f505410ac5900411f_.c)
 *     FileExplorerTelemetryCommon::DeferrableActivity_FileExplorerTelemetry::SendTo_::DeferEvent__lambda_580bdbd0cd7f3c9f505410ac5900411f___ @ 0x1804C8BE8 (FileExplorerTelemetryCommon--DeferrableActivity_FileExplorerTelemetry--SendTo_--DeferEvent__lamb.c)
 *     ??$QueueDeferredTraceWork@V_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@K@Z @ 0x1804C9034 (--$QueueDeferredTraceWork@V_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@@details@FileExplorerTelem.c)
 *     ??0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z @ 0x1804C9330 (--0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z.c)
 *     ??1?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1804C93B4 (--1-$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x1804C9404 (--1SendTo@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x1804C972C (-GetExtensionAndLookupExplorerCommandWithTable@@YA-AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@.c)
 *     ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804C9DE0 (-SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ @ 0x1804CA084 (-StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804CA124 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?TransferToMember@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x1804CA47C (-TransferToMember@SendTo@FileExplorerTelemetry@@QEAA-AV12@XZ.c)
 *     ?_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z @ 0x1804CA654 (-_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@K@Z @ 0x1804CA784 (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z @ 0x1804CA988 (-reset@-$unique_ptr@VSendTo@FileExplorerTelemetry@@U-$default_delete@VSendTo@FileExplorerTelemet.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSendToMenu::InvokeCommand(CSendToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  CSendToMenu *v4; // r14
  const struct SENDTOITEM *ItemData; // rbx
  unsigned int v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // rdx
  unsigned int ExtensionAndLookupExplorerCommandWithTable; // ebx
  __int64 v10; // rdi
  struct wil::details::IFailureCallback *v11; // rax
  char v12; // di
  HRESULT v13; // eax
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // r8d
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  void **v19; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  char v21; // [rsp+48h] [rbp-B8h]
  _BYTE v22[336]; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+1A0h] [rbp+A0h] BYREF
  void *v24; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v25; // [rsp+1B0h] [rbp+B0h] BYREF
  DWORD CurrentThreadId; // [rsp+1B8h] [rbp+B8h]
  _QWORD v27[42]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v27,
    (__int64)"SendTo");
  v27[0] = &FileExplorerTelemetry::SendTo::`vftable';
  FileExplorerTelemetry::SendTo::StartActivity((FileExplorerTelemetry::SendTo *)v27);
  v4 = (CSendToMenu *)((char *)this - 16);
  ItemData = CSendToMenu::_GetItemData(v4, (unsigned int)a2->lpVerb);
  if ( ItemData )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v7 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)ItemData + 2), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 635LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\shell32\\unicpp\\sendto.cpp",
        (const char *)(unsigned int)v7);
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_23;
    }
    ExtensionAndLookupExplorerCommandWithTable = GetExtensionAndLookupExplorerCommandWithTable((__int64)ppv);
    v18 = ExtensionAndLookupExplorerCommandWithTable;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
    {
      v25 = 0LL;
      CurrentThreadId = GetCurrentThreadId();
      v10 = FileExplorerTelemetry::SendTo::TransferToMember(v27, v22);
      v11 = (struct wil::details::IFailureCallback *)operator new(
                                                       0x150uLL,
                                                       (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 )
        v11 = FileExplorerTelemetry::SendTo::SendTo(v11, v10);
      v19 = 0LL;
      wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
        &v25,
        v11);
      wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
        &v19,
        0LL);
      FileExplorerTelemetry::SendTo::~SendTo((FileExplorerTelemetry::SendTo *)v22);
      v24 = 0LL;
      v19 = &v24;
      ppidl = 0LL;
      v12 = 1;
      v21 = 1;
      v13 = SHGetIDListFromObject((IUnknown *)ppv, &ppidl);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x288,
          (int)"shell\\shell32\\unicpp\\sendto.cpp",
          (const char *)(unsigned int)v13);
        v12 = 0;
      }
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v19);
      if ( v12 )
      {
        v14 = lambda_580bdbd0cd7f3c9f505410ac5900411f_::_lambda_580bdbd0cd7f3c9f505410ac5900411f_(
                (__int64)&v19,
                (__int64 *)&v24,
                &v18);
        FileExplorerTelemetryCommon::DeferrableActivity_FileExplorerTelemetry::SendTo_::DeferEvent__lambda_580bdbd0cd7f3c9f505410ac5900411f___(
          &v25,
          v14);
        _lambda_b12a632c229a53a94c9a37ecd5a108ec_::~_lambda_b12a632c229a53a94c9a37ecd5a108ec_((void **)&v19);
      }
      v15 = CSendToMenu::_InvokeDropOnShellItem(
              v4,
              ppv,
              a2->hwnd,
              ExtensionAndLookupExplorerCommandWithTable,
              a2->fMask);
      v6 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x297,
          (int)"shell\\shell32\\unicpp\\sendto.cpp",
          (const char *)(unsigned int)v15);
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v24,
          0LL);
        FileExplorerTelemetryCommon::DeferrableActivity<FileExplorerTelemetry::SendTo>::~DeferrableActivity<FileExplorerTelemetry::SendTo>(&v25);
        goto LABEL_6;
      }
      if ( v25 )
      {
        wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
          (__int64)&v19,
          &v25);
        FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_>(
          (__int64 *)&v19,
          v16);
        wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
          &v19,
          0LL);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v24,
        0LL);
      FileExplorerTelemetryCommon::DeferrableActivity<FileExplorerTelemetry::SendTo>::~DeferrableActivity<FileExplorerTelemetry::SendTo>(&v25);
    }
    else
    {
      FileExplorerTelemetry::SendTo::SendToTarget(v27, ppv, ExtensionAndLookupExplorerCommandWithTable);
      v7 = CSendToMenu::_InvokeDropOnShellItem(v4, ppv, a2->hwnd, ExtensionAndLookupExplorerCommandWithTable, a2->fMask);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 671LL;
        goto LABEL_5;
      }
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v27);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = 0;
    goto LABEL_23;
  }
  v6 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x278,
    (int)"shell\\shell32\\unicpp\\sendto.cpp",
    (const char *)0x80004005LL);
LABEL_23:
  FileExplorerTelemetry::SendTo::~SendTo((FileExplorerTelemetry::SendTo *)v27);
  return v6;
}
