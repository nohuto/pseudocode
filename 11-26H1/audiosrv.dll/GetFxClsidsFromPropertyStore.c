/*
 * XREFs of ?GetFxClsidsFromPropertyStore@@YAJPEAUIPropertyStore@@0U_tagpropertykey@@1PEBGPEAIPEAPEAU_GUID@@@Z
 * Callers:
 *     ?ReadConfiguration@EffectPackConfiguration@@QEAAJPEAUIPropertyStore@@00W4ValidEffectPackConfigurationSettings@@@Z
 * Callees:
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_ptr@UtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?GetApoDeviceFromFxPropStore@@YAJPEAUIPropertyStore@@U_GUID@@PEAPEAG@Z
 *     ?GetDeviceInstanceId@@YAJPEAUIPropertyStore@@PEAPEAG@Z
 *     ?LookUpApoRegistration@@YAJPEAG0U_GUID@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetFxClsidsFromPropertyStore(
        struct IPropertyStore *a1,
        struct IPropertyStore *a2,
        struct _tagpropertykey *a3,
        struct _tagpropertykey *a4,
        unsigned __int16 *a5,
        unsigned int *a6,
        struct _GUID **a7)
{
  unsigned __int16 *v10; // r12
  LPCLSID v11; // rbx
  unsigned __int32 ulVal; // esi
  int v13; // eax
  __int64 v14; // r8
  const char *v15; // r9
  unsigned int v16; // edi
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int vt; // eax
  __int64 v20; // rdx
  void **unique_cotaskmem; // rax
  void *v22; // rcx
  HRESULT v23; // eax
  int v24; // eax
  __int64 v25; // r8
  const char *v26; // r9
  void **v27; // rax
  void *v28; // rcx
  unsigned __int32 i; // edi
  HRESULT v30; // eax
  HRESULT v31; // r14d
  unsigned __int16 *v32; // rdi
  int DeviceInstanceId; // eax
  unsigned __int32 j; // r15d
  int ApoDeviceFromFxPropStore; // eax
  unsigned int v36; // r12d
  int v37; // eax
  int v38; // eax
  char *v40; // [rsp+28h] [rbp-69h]
  LPVOID pv; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int16 *v42; // [rsp+38h] [rbp-59h] BYREF
  LPCLSID pclsid; // [rsp+40h] [rbp-51h] BYREF
  PROPVARIANT lpsz; // [rsp+48h] [rbp-49h] BYREF
  struct _GUID v45; // [rsp+60h] [rbp-31h] BYREF
  const unsigned __int16 *v46; // [rsp+70h] [rbp-21h]
  struct _GUID **v47; // [rsp+78h] [rbp-19h]
  unsigned int *v48; // [rsp+80h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+47h]

  v10 = a5;
  v46 = a5;
  v48 = a6;
  v47 = a7;
  *a6 = 0;
  *a7 = 0LL;
  memset(&lpsz, 0, sizeof(lpsz));
  v11 = 0LL;
  pclsid = 0LL;
  ulVal = 0;
  v13 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a2->lpVtbl->GetValue)(
          a2,
          a3,
          &lpsz);
  v16 = v13;
  if ( v13 < 0 )
  {
    v17 = (unsigned int)v13;
    v18 = 419LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
      (const char *)v17);
    goto LABEL_57;
  }
  vt = lpsz.vt;
  if ( lpsz.vt )
  {
    if ( lpsz.vt != 31 )
    {
      v20 = 425LL;
LABEL_6:
      LODWORD(v40) = vt;
      v16 = -2147023092;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        v20,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
        (const char *)0x8007070CLL,
        (unsigned __int64)"0x%08X",
        v40);
      goto LABEL_57;
    }
    ulVal = 1;
    unique_cotaskmem = (void **)wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&pv, 1uLL, v14, v15);
    wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
      (void **)&pclsid,
      unique_cotaskmem);
    v22 = pv;
    pv = 0LL;
    if ( v22 )
    {
      CoTaskMemFree(v22);
    }
    v11 = pclsid;
    if ( pclsid )
    {
      v23 = CLSIDFromString(lpsz.bstrVal, pclsid);
      v16 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          430LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
          (const char *)(unsigned int)v23);
LABEL_12:
        CoTaskMemFree(v11);
        goto LABEL_57;
      }
      goto LABEL_36;
    }
    v18 = 429LL;
    goto LABEL_33;
  }
  if ( !(unsigned int)operator==((__int64)a4, (__int64)&unk_18019A910) )
  {
    v24 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a2->lpVtbl->GetValue)(
            a2,
            a4,
            &lpsz);
    v16 = v24;
    if ( v24 < 0 )
    {
      v17 = (unsigned int)v24;
      v18 = 434LL;
      goto LABEL_35;
    }
    vt = lpsz.vt;
    if ( lpsz.vt )
    {
      if ( lpsz.vt != 4127 )
      {
        v20 = 437LL;
        goto LABEL_6;
      }
      ulVal = lpsz.ulVal;
      if ( !lpsz.lVal )
      {
        v16 = -2147024883;
        v18 = 438LL;
LABEL_34:
        v17 = v16;
        goto LABEL_35;
      }
      v27 = (void **)wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&pv, lpsz.ulVal, v25, v26);
      wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
        (void **)&pclsid,
        v27);
      v28 = pv;
      pv = 0LL;
      if ( v28 )
      {
        CoTaskMemFree(v28);
      }
      v11 = pclsid;
      if ( !pclsid )
      {
        v18 = 442LL;
LABEL_33:
        v16 = -2147024882;
        goto LABEL_34;
      }
      for ( i = 0; i < ulVal; ++i )
      {
        v30 = CLSIDFromString(*(LPCOLESTR *)&lpsz.bstrblobVal.pData[8 * i], &v11[i]);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            445LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
            (const char *)(unsigned int)v30);
          goto LABEL_30;
        }
      }
    }
  }
LABEL_36:
  v32 = 0LL;
  v42 = 0LL;
  if ( a1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v42,
      0LL);
    DeviceInstanceId = GetDeviceInstanceId(a1, &v42);
    v16 = DeviceInstanceId;
    if ( DeviceInstanceId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        454LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
        (const char *)(unsigned int)DeviceInstanceId);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
      if ( !v11 )
      {
        goto LABEL_57;
      }
      goto LABEL_12;
    }
    v32 = v42;
  }
  for ( j = 0; ; ++j )
  {
    if ( j >= ulVal )
    {
      *v47 = v11;
      *v48 = ulVal;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
      v16 = 0;
      goto LABEL_57;
    }
    if ( v10 )
    {
      break;
    }
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v45 = v11[j];
    ApoDeviceFromFxPropStore = GetApoDeviceFromFxPropStore(a2, &v45, (unsigned __int16 **)&pv);
    v36 = ApoDeviceFromFxPropStore;
    if ( ApoDeviceFromFxPropStore < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        466LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
        (const char *)(unsigned int)ApoDeviceFromFxPropStore);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
      if ( v11 )
      {
        CoTaskMemFree(v11);
      }
      v16 = v36;
      goto LABEL_57;
    }
    v45 = v11[j];
    v37 = LookUpApoRegistration((unsigned __int16 *)pv, v32, &v45);
    v31 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        467LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
        (const char *)(unsigned int)v37);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      goto LABEL_50;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    v10 = (unsigned __int16 *)v46;
LABEL_48:
    ;
  }
  v45 = v11[j];
  v38 = LookUpApoRegistration(v10, v32, &v45);
  v31 = v38;
  if ( v38 >= 0 )
  {
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    472LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
    (const char *)(unsigned int)v38);
LABEL_50:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
  if ( !v11 )
  {
    goto LABEL_31;
  }
LABEL_30:
  CoTaskMemFree(v11);
LABEL_31:
  v16 = v31;
LABEL_57:
  PropVariantClear(&lpsz);
  return v16;
}
