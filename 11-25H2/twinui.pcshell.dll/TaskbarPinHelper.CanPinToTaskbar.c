/*
 * XREFs of ?CanPinToTaskbar@TaskbarPinHelper@@YAJPEAUIShellItem@@PEA_N@Z
 * Callers:
 *     ??R_lambda_64425efc2fc901d86650e039d6976cc0_@@QEBA@XZ
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$ImmersiveAppInstalled@AEA_N@CanPinToTaskbar@TaskbarPinningTelemetry@@QEAAXAEA_N@Z
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CanPinToTaskbar@TaskbarPinningTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@CanPinToTaskbar@TaskbarPinningTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarPinHelper::CanPinToTaskbar(TaskbarPinHelper *this, struct IShellItem *a2, bool *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  char v7; // di
  LONG lVal; // esi
  int v9; // ebx
  DWORD v10; // edx
  void **v11; // rax
  struct IShellItem **v12; // r8
  struct IShellItemVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v14)(struct IShellItemVtbl *, _QWORD, const GUID *, GUID *, int *); // rdi
  int v15; // eax
  HRESULT v16; // eax
  __int64 v17; // rdx
  char v19[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+50h] [rbp-B0h]
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  int v23[2]; // [rsp+68h] [rbp-98h] BYREF
  IShellItem v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-80h] BYREF
  void **v27; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v28[272]; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v29; // [rsp+1B8h] [rbp+B8h] BYREF
  _BYTE v30[48]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  LOBYTE(a2->lpVtbl) = 0;
  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_NoPinningToTaskbar)
    || (unsigned int)SHWindowsPolicy((__int64)&POLID_TaskbarNoPinnedList) )
  {
    return 2147942405LL;
  }
  memset_0(&v27, 0, 0x150uLL);
  wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v27,
    (__int64)"CanPinToTaskbar");
  v27 = &TaskbarPinningTelemetry::CanPinToTaskbar::`vftable';
  TaskbarPinningTelemetry::CanPinToTaskbar::StartActivity((TaskbarPinningTelemetry::CanPinToTaskbar *)&v27);
  v25 = 0LL;
  v5 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         &v25,
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
         0,
         (__int64)&`TaskbarPinHelper::CanPinToTaskbar'::`2'::propKeys,
         3u);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      108LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarPinHelper.h",
      (const char *)(unsigned int)v5);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v25);
    TaskbarPinningTelemetry::CanPinToTaskbar::~CanPinToTaskbar((TaskbarPinningTelemetry::CanPinToTaskbar *)&v27);
    return v6;
  }
  v7 = 0;
  v19[0] = 0;
  lVal = 0;
  pvar.vt = 0;
  v20 = PKEY_AppUserModel_HostEnvironment;
  v21 = 14;
  v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v25 + 40LL))(v25, &v20, &pvar);
  if ( v9 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 19 )
      {
        lVal = pvar.lVal;
      }
      else
      {
        v9 = -2147352571;
      }
    }
    else
    {
      v9 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v9 < 0 || (unsigned int)(lVal - 1) > 1 )
  {
    v7 = 1;
  }
  else
  {
    ppv = 0LL;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&ppv);
    v20 = PKEY_AppUserModel_PackageInstallPath;
    v21 = 15;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v25,
                &v20,
                (unsigned __int16 **)v11) >= 0 )
    {
      if ( !ppv || (v7 = 1, !*(_WORD *)ppv) )
      {
        v7 = 0;
      }
      v19[0] = v7;
    }
    TaskbarPinningTelemetry::CanPinToTaskbar::ImmersiveAppInstalled<bool &>((__int64)&v27, v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ppv);
  }
  if ( v7 )
  {
    v24.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v24);
    if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem(this, &v24, v12) >= 0 )
    {
      *(_QWORD *)v23 = 0LL;
      lpVtbl = v24.lpVtbl;
      v14 = (__int64 (__fastcall *)(struct IShellItemVtbl *, _QWORD, const GUID *, GUID *, int *))*((_QWORD *)v24.lpVtbl->QueryInterface
                                                                                                  + 3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
      v15 = v14(lpVtbl, 0LL, &BHID_DataObject, &GUID_0000010e_0000_0000_c000_000000000046, v23);
      v6 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          136LL,
          (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarPinHelper.h",
          (const char *)(unsigned int)v15);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v24);
        goto LABEL_30;
      }
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v16 = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_bdb5b98e_c3eb_4245_a7eb_ac74965f23ad, &ppv);
      v6 = v16;
      if ( v16 < 0 )
      {
        v17 = 139LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarPinHelper.h",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        goto LABEL_29;
      }
      v16 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(ppv, *(_QWORD *)v23, 10LL);
      v6 = v16;
      if ( v16 < 0 )
      {
        v17 = 142LL;
        goto LABEL_28;
      }
      LOBYTE(a2->lpVtbl) = v16 != 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
    }
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v24);
  }
  wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v27, v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v27 = &TaskbarPinningTelemetry::CanPinToTaskbar::`vftable';
  wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v27);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v30);
  wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v29);
  wil::ActivityBase<TaskbarLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v28);
  return 0LL;
}
