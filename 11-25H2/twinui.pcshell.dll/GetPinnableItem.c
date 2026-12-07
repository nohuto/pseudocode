/*
 * XREFs of ?GetPinnableItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 * Callers:
 *     ?GetPinnablePidl@@YA?AV?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 * Callees:
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?GetUnpackagedAppPinnableItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@AEBVPropertyStoreHelper@wil@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetAppsFolderItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void **__fastcall GetPinnableItem(void **a1, __int128 *a2, _OWORD *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  LONG lVal; // r14d
  int v8; // edi
  int v10; // [rsp+20h] [rbp-59h]
  int v11; // [rsp+20h] [rbp-59h]
  __int64 (__fastcall ***v12[2])(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-49h] BYREF
  __int128 v13; // [rsp+40h] [rbp-39h] BYREF
  int v14; // [rsp+50h] [rbp-29h]
  __int64 v15; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v12[0] = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
  *(_OWORD *)&pvar.vt = *a3;
  v13 = *a2;
  TryGetAppsFolderItem(v12, (SecondaryTileIdentifierHelpers **)&v13, (__int64)&pvar);
  v5 = v12[0];
  if ( !v12[0] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      122LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
      (const char *)0x80070057LL,
      v10);
  }
  v15 = 0LL;
  v6 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         &v15,
         v12[0],
         1u,
         (__int64)&`GetPinnableItem'::`2'::propertyKeys,
         3u);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      127LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
      (const char *)(unsigned int)v6,
      v11);
  }
  lVal = 0;
  pvar.vt = 0;
  v13 = PKEY_AppUserModel_HostEnvironment;
  v14 = 14;
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v15 + 40LL))(v15, &v13, &pvar);
  if ( v8 >= 0 )
  {
    if ( pvar.vt )
    {
      if ( pvar.vt == 19 )
      {
        lVal = pvar.lVal;
      }
      else
      {
        v8 = -2147352571;
      }
    }
    else
    {
      v8 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v8 >= 0 && lVal )
  {
    *a1 = v5;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v15);
  }
  else
  {
    v13 = *a2;
    GetUnpackagedAppPinnableItem(a1, &v15, &v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( v5 )
    {
      winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)v12);
    }
  }
  return a1;
}
