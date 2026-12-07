/*
 * XREFs of ?IsItemPinned@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@0@Z
 * Callers:
 *     ?IsItemPinned@?$produce@UPinManager@implementation@Shell@Internal@Windows@winrt@@UIPinManager@3456@@impl@winrt@@UEAAHPEAX0PEA_N@Z
 * Callees:
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VPinManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@$$CFAU_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CTaskbandPin_CreateInstance@@YAJPEAPEAVCPinnedList@@@Z
 *     ?Destroy@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetPinRequestContext@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@AEBUhstring@6@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VPinManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST@@@Z
 *     ?StartActivity@PinManagerIsItemPinned@PinManagerTelemetry@@QEAAXXZ
 *     ?Stop@PinManagerIsItemPinned@PinManagerTelemetry@@QEAAXPEBG_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetAppsFolderItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
char __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::IsItemPinned(
        winrt::Windows::Internal::Shell::implementation::PinManager *this,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3)
{
  char v6; // r15
  __int64 v7; // rcx
  IUnknown *v8; // rax
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rax
  IUnknown *v13; // rdi
  HRESULT v14; // eax
  int Instance; // eax
  LPITEMIDLIST v16; // rbx
  __int64 v17; // rax
  int v19; // [rsp+20h] [rbp-E0h]
  IUnknown *punk[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v22; // [rsp+50h] [rbp-B0h]
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  void *v25; // [rsp+78h] [rbp-88h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h]
  std::_Ref_count_base *v27; // [rsp+88h] [rbp-78h]
  void **v28; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v29[272]; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v30; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v31[48]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  memset_0(&v28, 0, 0x150uLL);
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v28,
    (__int64)"PinManagerIsItemPinned");
  v28 = &PinManagerTelemetry::PinManagerIsItemPinned::`vftable';
  PinManagerTelemetry::PinManagerIsItemPinned::StartActivity((PinManagerTelemetry::PinManagerIsItemPinned *)&v28);
  pv = 0LL;
  winrt::Windows::Internal::Shell::implementation::PinManager::GetPinRequestContext(
    (__int64)this,
    &v25,
    (__int64 *)a2,
    0,
    (volatile signed __int32 **)&pv);
  v6 = 0;
  v7 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 )
  {
    v8 = *(IUnknown **)(v7 + 16);
    punk[1] = (IUnknown *)*(unsigned int *)(v7 + 4);
  }
  else
  {
    v8 = (IUnknown *)&pvData;
    punk[1] = 0LL;
  }
  punk[0] = v8;
  v9 = v26;
  v10 = *(_QWORD *)(v26 + 24);
  v11 = -1LL;
  if ( v10 )
  {
    *(_QWORD *)&v23 = *(_QWORD *)(v26 + 24);
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( *(_WORD *)(v10 + 2 * v12) );
    *((_QWORD *)&v23 + 1) = v12;
  }
  else
  {
    v23 = 0uLL;
  }
  *(_OWORD *)ppidl = *(_OWORD *)punk;
  TryGetAppsFolderItem(punk, (SecondaryTileIdentifierHelpers **)&v23, (__int64)ppidl);
  v13 = punk[0];
  if ( punk[0] )
  {
    *(_QWORD *)&v23 = 0LL;
    ppidl[0] = (LPITEMIDLIST)&v23;
    ppidl[1] = 0LL;
    v22 = 1;
    v14 = SHGetIDListFromObject(punk[0], &ppidl[1]);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        783LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v14,
        v19);
    }
    wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)ppidl);
    ppidl[0] = 0LL;
    Instance = CTaskbandPin_CreateInstance((struct CPinnedList **)ppidl);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        786LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)Instance,
        v19);
    }
    v16 = ppidl[0];
    v6 = (*(unsigned int (__fastcall **)(char *, _QWORD))(*(_QWORD *)((char *)&ppidl[0][5].mkid.cb + 1) + 72LL))(
           (char *)&ppidl[0][5].mkid.cb + 1,
           v23) == 0;
    if ( v16 )
    {
      winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)ppidl);
    }
    wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v23,
      0LL);
  }
  if ( v13 )
  {
    winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)punk);
  }
  v17 = *(_QWORD *)(v9 + 24);
  if ( v17 )
  {
    punk[0] = *(IUnknown **)(v9 + 24);
    do
    {
      ++v11;
    }
    while ( *(_WORD *)(v17 + 2 * v11) );
    punk[1] = (IUnknown *)v11;
  }
  else
  {
    punk[0] = 0LL;
    punk[1] = 0LL;
  }
  PinManagerTelemetry::PinManagerIsItemPinned::Stop(
    (PinManagerTelemetry::PinManagerIsItemPinned *)&v28,
    (const unsigned __int16 *)punk[0],
    v6);
  if ( v27 )
  {
    std::_Ref_count_base::_Decref(v27);
  }
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v25);
  if ( pv )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
  }
  v28 = &PinManagerTelemetry::PinManagerIsItemPinned::`vftable';
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v28);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v31);
  wil::details::shared_object<wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PinManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v30);
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PinManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PinManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)v29);
  return v6;
}
