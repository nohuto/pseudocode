/*
 * XREFs of ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@K@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z
 *     ??1?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEAA@XZ
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ
 *     ?_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToMember@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _lambda_580bdbd0cd7f3c9f505410ac5900411f_::_lambda_580bdbd0cd7f3c9f505410ac5900411f_
 *     FileExplorerTelemetryCommon::DeferrableActivity_FileExplorerTelemetry::SendTo_::DeferEvent__lambda_580bdbd0cd7f3c9f505410ac5900411f___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSendToMenu::InvokeCommand(CSendToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  CSendToMenu *v4; // r14
  const struct SENDTOITEM *ItemData; // rbx
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  int ExtensionAndLookupExplorerCommandWithTable; // ebx
  struct wil::details::IFailureCallback *v10; // rdi
  struct wil::details::IFailureCallback *v11; // rax
  char v12; // di
  HRESULT v13; // eax
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // r8d
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  void **v19; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  char v21; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v22[42]; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+1A0h] [rbp+A0h] BYREF
  void *v24; // [rsp+1A8h] [rbp+A8h] BYREF
  volatile signed __int32 **v25; // [rsp+1B0h] [rbp+B0h] BYREF
  DWORD CurrentThreadId; // [rsp+1B8h] [rbp+B8h]
  volatile signed __int32 *v27[42]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v27,
    (__int64)"SendTo");
  v27[0] = (volatile signed __int32 *)&FileExplorerTelemetry::SendTo::`vftable';
  FileExplorerTelemetry::SendTo::StartActivity((FileExplorerTelemetry::SendTo *)v27);
  v4 = (CSendToMenu *)((char *)this - 16);
  ItemData = CSendToMenu::_GetItemData(v4, (UINT)a2->lpVerb);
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
        v8,
        (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
        (const char *)(unsigned int)v7);
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_23;
    }
    ExtensionAndLookupExplorerCommandWithTable = GetExtensionAndLookupExplorerCommandWithTable((__int64)ppv);
    v18 = ExtensionAndLookupExplorerCommandWithTable;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
    {
      v25 = 0LL;
      CurrentThreadId = GetCurrentThreadId();
      v10 = FileExplorerTelemetry::SendTo::TransferToMember((__int64)v27, (struct wil::details::IFailureCallback *)v22);
      v11 = (struct wil::details::IFailureCallback *)operator new(
                                                       0x150uLL,
                                                       (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 )
      {
        v11 = FileExplorerTelemetry::SendTo::SendTo(v11, (__int64)v10);
      }
      v19 = 0LL;
      wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
        &v25,
        (volatile signed __int32 **)v11);
      wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
        (volatile signed __int32 ***)&v19,
        0LL);
      FileExplorerTelemetry::SendTo::~SendTo(v22);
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
          648LL,
          (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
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
          (__int64)&v25,
          v14);
        _lambda_b12a632c229a53a94c9a37ecd5a108ec_::~_lambda_b12a632c229a53a94c9a37ecd5a108ec_((void **)&v19);
      }
      v15 = CSendToMenu::_InvokeDropOnShellItem(
              (__int64)v4,
              (__int64)ppv,
              (EdpHelpers *)a2->hwnd,
              ExtensionAndLookupExplorerCommandWithTable,
              a2->fMask);
      v6 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          663LL,
          (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
          (const char *)(unsigned int)v15);
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v24,
          0LL);
        FileExplorerTelemetryCommon::DeferrableActivity<FileExplorerTelemetry::SendTo>::~DeferrableActivity<FileExplorerTelemetry::SendTo>((__int64)&v25);
        goto LABEL_6;
      }
      if ( v25 )
      {
        wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
          &v19,
          (__int64 *)&v25,
          CurrentThreadId);
        FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_>(
          (__int64 *)&v19,
          v16);
        wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
          (volatile signed __int32 ***)&v19,
          0LL);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v24,
        0LL);
      FileExplorerTelemetryCommon::DeferrableActivity<FileExplorerTelemetry::SendTo>::~DeferrableActivity<FileExplorerTelemetry::SendTo>((__int64)&v25);
    }
    else
    {
      FileExplorerTelemetry::SendTo::SendToTarget(
        (__int64)v27,
        (__int64 *)ppv,
        ExtensionAndLookupExplorerCommandWithTable);
      v7 = CSendToMenu::_InvokeDropOnShellItem(
             (__int64)v4,
             (__int64)ppv,
             (EdpHelpers *)a2->hwnd,
             ExtensionAndLookupExplorerCommandWithTable,
             a2->fMask);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 671LL;
        goto LABEL_5;
      }
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v27);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = 0;
    goto LABEL_23;
  }
  v6 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    632LL,
    (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
    (const char *)0x80004005LL);
LABEL_23:
  FileExplorerTelemetry::SendTo::~SendTo(v27);
  return v6;
}
