/*
 * XREFs of ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x1802C4344
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802C35F0 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x18032A790 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18046A9CC (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(
        CPCSettingsEnum *this,
        struct _GUID *a2,
        struct IShellItem2 *a3)
{
  bool DoesPolicyAllow; // si
  unsigned __int16 *ControlPanelName; // rdi
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  HRESULT (__stdcall *v8)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  unsigned __int16 *v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  unsigned __int16 *v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  DoesPolicyAllow = 1;
  ControlPanelName = 0LL;
  if ( (unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) || (unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    GetString = a3->lpVtbl->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
    v17 = -1LL;
    v18 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned __int16 **))GetString)(
           a3,
           &PKEY_Comment,
           &v16) >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      if ( _(a2, &PCSetting::HostID::ClassicCPLName) )
      {
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        v8 = a3->lpVtbl->GetString;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v13);
        v14 = -1LL;
        v15 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, unsigned __int16 **))v8)(
               a3,
               &PKEY_AppUserModel_ActivationContext,
               &v13) >= 0 )
        {
          ControlPanelName = CControlPanelTasks::_GetControlPanelName(v13);
          v10 = ControlPanelName;
          v12 = -1LL;
          v11 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v13);
      }
      DoesPolicyAllow = CPL_DoesPolicyAllow(v16, 0LL, ControlPanelName);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
  }
  return DoesPolicyAllow;
}
