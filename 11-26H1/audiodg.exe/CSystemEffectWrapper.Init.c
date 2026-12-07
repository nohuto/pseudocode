/*
 * XREFs of ?Init@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUIUnknown@@2PEAPEAU5@@Z
 * Callers:
 *     ?Create@CSystemEffectWrapper@@SAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUIUnknown@@2PEAPEAU5@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUCO_DEVICE_CATALOG_COOKIE__@@P6AJPEAU1@@Z$1?CoRevokeDeviceCatalog@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?ApoCoCreateInstance@CSystemEffectWrapper@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryRegisterApoOnDeviceClass@@YAJPEBGPEAPEAUCO_DEVICE_CATALOG_COOKIE__@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSystemEffectWrapper::Init(
        size_t a1,
        _OWORD *a2,
        __int64 a3,
        const wchar_t *a4,
        int a5,
        __int64 a6,
        PCWSTR deviceInstanceId,
        __int64 *a8)
{
  __int64 v10; // r15
  int v11; // eax
  unsigned int v12; // edi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  const WCHAR *v15; // rdi
  CO_DEVICE_CATALOG_COOKIE v16; // rsi
  HRESULT v17; // eax
  HRESULT v18; // esi
  CO_DEVICE_CATALOG_COOKIE v19; // rdi
  HRESULT Instance; // eax
  size_t v21; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  CO_DEVICE_CATALOG_COOKIE cookie; // [rsp+50h] [rbp+30h] BYREF
  CO_DEVICE_CATALOG_COOKIE v25; // [rsp+60h] [rbp+40h] BYREF

  cookie = 0LL;
  v25 = 0LL;
  *(_OWORD *)(a1 + 144) = *a2;
  *(_DWORD *)(a1 + 168) = a5;
  v10 = a6;
  *(_QWORD *)(a1 + 176) = a6;
  v11 = _AllocString<CTCoAllocPolicy>(a1, (__int64)a2, a4, (const wchar_t **)(a1 + 160));
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 137LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemeffectwrapper.cpp",
      (const char *)v13);
    goto LABEL_20;
  }
  v15 = deviceInstanceId;
  if ( deviceInstanceId )
  {
    v16 = cookie;
    if ( cookie )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&a6);
      CoRevokeDeviceCatalog(v16);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&a6);
    }
    cookie = 0LL;
    v17 = CoRegisterDeviceCatalog(v15, &cookie);
    v18 = v17;
    if ( v17 < 0 )
    {
      v12 = -2147009265;
      if ( v17 != -2147009265 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          24LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemeffectwrapper.cpp",
          (const char *)(unsigned int)v17);
        v12 = v18;
      }
      v13 = v12;
      v14 = 148LL;
      goto LABEL_10;
    }
  }
  if ( a4 )
  {
    v19 = v25;
    if ( v25 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&a6);
      CoRevokeDeviceCatalog(v19);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&a6);
    }
    v25 = 0LL;
    TryRegisterApoOnDeviceClass(a4, &v25);
  }
  Instance = CSystemEffectWrapper::ApoCoCreateInstance((const IID *)a1);
  v12 = Instance;
  if ( Instance < 0 )
  {
    v13 = (unsigned int)Instance;
    v14 = 156LL;
    goto LABEL_10;
  }
  v21 = a1 + 128;
  if ( !v10 )
  {
    v21 = a1 + 8;
  }
  *a8 = v21 & -(__int64)(a1 != 0);
  v12 = 0;
LABEL_20:
  wil::details::unique_storage<wil::details::resource_policy<CO_DEVICE_CATALOG_COOKIE__ *,long (*)(CO_DEVICE_CATALOG_COOKIE__ *),&long CoRevokeDeviceCatalog(CO_DEVICE_CATALOG_COOKIE__ *),wistd::integral_constant<unsigned __int64,0>,CO_DEVICE_CATALOG_COOKIE__ *,CO_DEVICE_CATALOG_COOKIE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<CO_DEVICE_CATALOG_COOKIE__ *,long (*)(CO_DEVICE_CATALOG_COOKIE__ *),&long CoRevokeDeviceCatalog(CO_DEVICE_CATALOG_COOKIE__ *),wistd::integral_constant<unsigned __int64,0>,CO_DEVICE_CATALOG_COOKIE__ *,CO_DEVICE_CATALOG_COOKIE__ *,0,std::nullptr_t>>(&v25);
  wil::details::unique_storage<wil::details::resource_policy<CO_DEVICE_CATALOG_COOKIE__ *,long (*)(CO_DEVICE_CATALOG_COOKIE__ *),&long CoRevokeDeviceCatalog(CO_DEVICE_CATALOG_COOKIE__ *),wistd::integral_constant<unsigned __int64,0>,CO_DEVICE_CATALOG_COOKIE__ *,CO_DEVICE_CATALOG_COOKIE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<CO_DEVICE_CATALOG_COOKIE__ *,long (*)(CO_DEVICE_CATALOG_COOKIE__ *),&long CoRevokeDeviceCatalog(CO_DEVICE_CATALOG_COOKIE__ *),wistd::integral_constant<unsigned __int64,0>,CO_DEVICE_CATALOG_COOKIE__ *,CO_DEVICE_CATALOG_COOKIE__ *,0,std::nullptr_t>>(&cookie);
  return v12;
}
