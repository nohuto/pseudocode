/*
 * XREFs of ?InitFromItemParsingBindContext@ShellBindContextHelper@wil@@QEAAJPEAUIShellItem@@@Z @ 0x180129870
 * Callers:
 *     ?TranslatePidl@LibraryQueryFolder@@AEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180129614 (-TranslatePidl@LibraryQueryFolder@@AEAA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_delete.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18003CB98 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall wil::ShellBindContextHelper::InitFromItemParsingBindContext(
        wil::ShellBindContextHelper *this,
        struct IShellItem *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rcx
  PROPERTYKEY v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v10 = 0LL;
  v3 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v10, a2, 8u);
  if ( v3 >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    pvar.vt = 0;
    v8 = PKEY_ParsingBindContext;
    v3 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(v10, &v8, &pvar);
    if ( v3 >= 0 && !pvar.vt )
      v3 = -2147023728;
    v9 = 0LL;
    if ( v3 >= 0 )
    {
      v3 = -2147467262;
      if ( pvar.vt == 13 || pvar.vt == 66 )
      {
        if ( pvar.hVal.QuadPart )
          v3 = (**(__int64 (__fastcall ***)(LARGE_INTEGER, GUID *, __int64 *))pvar.hVal.QuadPart)(
                 pvar.hVal,
                 &GUID_0000000e_0000_0000_c000_000000000046,
                 &v9);
      }
    }
    PropVariantClear(&pvar);
    v4 = v9;
    if ( v3 >= 0 && *(_QWORD *)this != v9 )
    {
      v5 = v9;
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        v4 = v9;
      }
      v6 = *(_QWORD *)this;
      *(_QWORD *)this = v5;
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 16LL))(v6, v4);
        v4 = v9;
      }
    }
    if ( v4 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v3;
}
