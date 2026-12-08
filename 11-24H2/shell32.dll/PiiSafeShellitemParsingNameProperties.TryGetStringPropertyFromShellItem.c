/*
 * XREFs of ?TryGetStringPropertyFromShellItem@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIShellItem@@AEBU_tagpropertykey@@@Z
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void **__fastcall PiiSafeShellitemParsingNameProperties::TryGetStringPropertyFromShellItem(
        void **a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        const PROPERTYKEY *a3)
{
  void **v5; // rax
  GUID fmtid; // [rsp+30h] [rbp-48h] BYREF
  DWORD pid; // [rsp+40h] [rbp-38h]
  void **v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+58h] [rbp-20h] BYREF

  v9 = a1;
  *a1 = 0LL;
  v10 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v10, a2, 8u) >= 0 )
  {
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(a1);
    fmtid = a3->fmtid;
    pid = a3->pid;
    wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      &v10,
      (__int128 *)&fmtid,
      (unsigned __int16 **)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return a1;
}
