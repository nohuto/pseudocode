/*
 * XREFs of ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertyStore@@@Z
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAU_GUID@@@Z
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z
 *     ?_GetStringProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAPEAG@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CExecuteAppIDAndActivationContext::Execute(CExecuteAppIDAndActivationContext *this)
{
  const struct _GUID *v2; // r8
  int SelectedItem; // ebx
  CExecuteAppIDAndActivationContext *v4; // rcx
  CExecuteAppIDAndActivationContext *v5; // rcx
  const struct _tagpropertykey *v6; // r8
  CExecuteAppIDAndActivationContext *v7; // rcx
  int StringProperty; // eax
  CExecuteAppIDAndActivationContext *v9; // rcx
  struct IShellItem2 *v11; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  struct _GUID v15; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]
  __int64 v18; // [rsp+70h] [rbp-10h]

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, 0, v2, (void **)&v11);
  if ( SelectedItem >= 0 )
  {
    lpString1 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpString1);
    v17 = -1LL;
    v18 = -1LL;
    SelectedItem = CExecuteAppIDAndActivationContext::_GetStringProperty(
                     v4,
                     v11,
                     &PKEY_AppUserModel_ID,
                     (unsigned __int16 **)&lpString1);
    if ( SelectedItem >= 0 )
    {
      if ( CompareStringOrdinal(
             lpString1,
             -1,
             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
             -1,
             1) == 2 )
      {
        v15 = 0LL;
        SelectedItem = CExecuteAppIDAndActivationContext::_GetGUIDProperty(v5, v11, v6, &v15);
        if ( SelectedItem == -2147023728 )
        {
          v15 = PCSetting::HostID::PCSettings;
          SelectedItem = 0;
        }
        if ( SelectedItem >= 0 )
        {
          v12 = 0LL;
          v13 = 0LL;
          v14 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
          v13 = -1LL;
          v14 = -1LL;
          StringProperty = CExecuteAppIDAndActivationContext::_GetStringProperty(
                             v7,
                             v11,
                             &PKEY_AppUserModel_ActivationContext,
                             &v12);
          SelectedItem = 0;
          if ( StringProperty != -2147023728 )
          {
            SelectedItem = StringProperty;
          }
          if ( SelectedItem >= 0 )
          {
            SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
                             (IUnknown **)this,
                             v12,
                             v11,
                             &v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
        }
      }
      else
      {
        *(_QWORD *)&v15.Data1 = 0LL;
        SelectedItem = CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory((void **)&v15);
        if ( SelectedItem >= 0 )
        {
          LOWORD(v12) = 31;
          v13 = (__int64)lpString1;
          SelectedItem = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, unsigned __int16 **))(**(_QWORD **)&v15.Data1 + 48LL))(
                           *(_QWORD *)&v15.Data1,
                           &PKEY_AppUserModel_ID,
                           &v12);
          if ( SelectedItem >= 0 )
          {
            v12 = 0LL;
            v13 = 0LL;
            v14 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
            v13 = -1LL;
            v14 = -1LL;
            CExecuteAppIDAndActivationContext::_GetStringProperty(v9, v11, &PKEY_AppUserModel_ActivationContext, &v12);
            SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteAppIDAndActivationContext(
                             (IUnknown **)this,
                             lpString1,
                             v12,
                             *(struct IPropertyStore **)&v15.Data1);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
          }
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v15);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpString1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)SelectedItem;
}
