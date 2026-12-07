/*
 * XREFs of _anonymous_namespace_::TryGetTextFromProperty
 * Callers:
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     _anonymous_namespace_::TryLookupStringProperty
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetString@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
winrt::hstring *__fastcall anonymous_namespace_::TryGetTextFromProperty(
        winrt::hstring *this,
        void (__fastcall ****a2)(_QWORD, void *, _QWORD *))
{
  void (__fastcall ***v3)(_QWORD, void *, _QWORD *); // rcx
  __int64 v4; // rbx
  void (__fastcall ***v5)(_QWORD, void *, winrt::hstring **); // rcx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _DWORD *, _QWORD); // r14
  signed int v8; // eax
  void (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v10; // rdi
  __int64 v11; // r14
  signed int v12; // eax
  __int64 v13; // r8
  winrt::hstring *v15; // [rsp+20h] [rbp-39h] BYREF
  signed int v16; // [rsp+28h] [rbp-31h] BYREF
  void (__fastcall ***v17)(_QWORD, void *, winrt::hstring **); // [rsp+30h] [rbp-29h] BYREF
  int v18; // [rsp+38h] [rbp-21h]
  __int64 v19; // [rsp+40h] [rbp-19h] BYREF
  winrt::hstring *v20; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-9h] BYREF
  __int128 v22; // [rsp+58h] [rbp-1h]
  _DWORD *v23; // [rsp+68h] [rbp+Fh]
  _DWORD v24[4]; // [rsp+70h] [rbp+17h] BYREF
  const unsigned __int16 *v25; // [rsp+80h] [rbp+27h]
  void (__fastcall ***v26)(_QWORD, void *, winrt::hstring **); // [rsp+88h] [rbp+2Fh] BYREF

  v20 = this;
  v18 = 0;
  v3 = *a2;
  if ( *a2 )
  {
    v26 = 0LL;
    (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IPropertySet>, &v26);
    v4 = (__int64)v26;
    v5 = v26;
  }
  else
  {
    v4 = 0LL;
    v5 = 0LL;
  }
  v19 = v4;
  if ( !v5 )
  {
LABEL_14:
    winrt::hstring::hstring(this, &pvData);
    goto LABEL_19;
  }
  v24[0] = 1;
  v24[1] = 5;
  v25 = L"#text";
  v23 = v24;
  v17 = 0LL;
  v18 = 2;
  v21 = 0;
  v22 = 0LL;
  v15 = 0LL;
  (**v5)(v5, &winrt::impl::guid_v<winrt::impl::IStaticLifetimeCollection>, &v15);
  v6 = (__int64)v15;
  v20 = v15;
  v7 = *(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)v15 + 48LL);
  if ( v17 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
  }
  v8 = v7(v6, v23, &v17);
  if ( v8 != -2147483637 && v8 != -2147467259 && v8 != -2147024894 )
  {
    winrt::check_hresult(&v16, v8, &v21);
  }
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
  v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  if ( v17 )
  {
    v15 = 0LL;
    (**v17)(v17, &winrt::impl::guid_v<winrt::Windows::Foundation::IPropertyValue>, &v15);
    v10 = (__int64)v15;
    v11 = (__int64)v15;
    v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
  }
  v15 = (winrt::hstring *)v10;
  if ( v9 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
  }
  if ( !v11 )
  {
    goto LABEL_12;
  }
  v16 = 0;
  v21 = 0;
  v22 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v11 + 48LL))(v11, &v16);
  if ( v12 < 0 )
  {
    winrt::throw_hresult(v12, &v21, v13);
  }
  if ( v16 != 12 )
  {
LABEL_12:
    if ( v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v15);
    }
    goto LABEL_14;
  }
  winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IPropertyValue>::GetString(
    (__int64 *)&v15,
    this);
  if ( v15 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v15);
  }
LABEL_19:
  if ( v4 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v19);
  }
  return this;
}
