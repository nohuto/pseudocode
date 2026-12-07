/*
 * XREFs of ndisEtwCaptureMiniportDriverData
 * Callers:
 *     ndisEtwWriteMiniportRundown
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?QueryValueString@KRegKey@@QEAAJPEB_WAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     __security_check_cookie
 *     KRegKey::QueryValueBlob__lambda_4e383e8896c9b02b63d9444740c78be8___
 */

__int64 __fastcall ndisEtwCaptureMiniportDriverData(
        PDEVICE_OBJECT DeviceObject,
        void **a2,
        void **a3,
        void **a4,
        _OWORD *a5)
{
  int v10; // ebx
  int v11; // edi
  __int64 v12; // rdx
  int v13; // ebx
  NTSTATUS v14; // eax
  void *v15; // rcx
  unsigned int v16; // edi
  void *v17; // rcx
  void *v18; // rcx
  HANDLE v19; // rcx
  HANDLE DeviceRegKey; // [rsp+20h] [rbp-40h] BYREF
  void *v21; // [rsp+28h] [rbp-38h] BYREF
  void *v22; // [rsp+30h] [rbp-30h] BYREF
  void *v23; // [rsp+38h] [rbp-28h] BYREF
  __int128 v24; // [rsp+40h] [rbp-20h] BYREF

  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(a2, 0LL);
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(a3, 0LL);
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(a4, 0LL);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  DeviceRegKey = 0LL;
  *a5 = 0LL;
  v24 = 0LL;
  if ( IoOpenDeviceRegistryKey(DeviceObject, 2u, 0x80000000, &DeviceRegKey) )
  {
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&v23, 0LL);
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&v22, 0LL);
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&v21, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&DeviceRegKey);
    return 240LL;
  }
  else
  {
    v10 = KRegKey::QueryValueString(&DeviceRegKey, L"DriverDate", &v21) != 0 ? 0x10 : 0;
    v11 = v10 | 0x20;
    if ( !KRegKey::QueryValueString(&DeviceRegKey, L"DriverVersion", &v22) )
    {
      v11 = v10;
    }
    v13 = v11 | 0x40;
    if ( !KRegKey::QueryValueString(&DeviceRegKey, L"InfPath", &v23) )
    {
      v13 = v11;
    }
    v14 = KRegKey::QueryValueBlob__lambda_4e383e8896c9b02b63d9444740c78be8___(&DeviceRegKey, v12, &v24);
    v15 = *a2;
    v16 = v13 | 0x80;
    *a2 = v21;
    if ( !v14 )
    {
      v16 = v13;
    }
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 'rtSK');
    }
    v17 = *a3;
    *a3 = v22;
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 'rtSK');
    }
    v18 = *a4;
    *a4 = v23;
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 'rtSK');
    }
    v19 = DeviceRegKey;
    *a5 = v24;
    if ( v19 )
    {
      ZwClose(v19);
    }
    return v16;
  }
}
