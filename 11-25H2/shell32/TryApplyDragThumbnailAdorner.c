/*
 * XREFs of TryApplyDragThumbnailAdorner @ 0x18028ED30
 * Callers:
 *     AdornDragThumbnail @ 0x18028BAD0 (AdornDragThumbnail.c)
 * Callees:
 *     ImageList_CoCreateInstance @ 0x18000F7F8 (ImageList_CoCreateInstance.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800AEBD0 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800F5FB4 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801392DC (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801B84BC (--1-$unique_storage@U-$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1-close@12@SAX0@ZU-$integ.c)
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x1801BFA08 (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C38AC (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801D24BC (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x18022E1B8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18028B9BC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXUselect_result@3@@Z @ 0x18029072C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1-close@12@SAX0@ZU-$i.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall TryApplyDragThumbnailAdorner(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, struct IShellItem2 **),
        void *a2,
        void **a3)
{
  __int64 v6; // rdx
  unsigned int v7; // edi
  unsigned int v8; // esi
  __int64 (__fastcall **v9)(_QWORD, GUID *, struct IShellItem2 **); // rax
  int v10; // eax
  unsigned int v11; // ebx
  int ThumbnailAdornerFromFactory; // eax
  const IUnknown *v13; // rdx
  const IID *v14; // r8
  HRESULT v15; // eax
  __int64 v16; // rdx
  HDC CompatibleDC; // rbx
  void **v18; // rax
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  void *v23; // [rsp+40h] [rbp-C0h] BYREF
  HDC v24; // [rsp+48h] [rbp-B8h] BYREF
  struct tagSIZE v25; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-A0h] BYREF
  void *v27; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v28[6]; // [rsp+80h] [rbp-80h] BYREF
  HDC v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+BCh] [rbp-44h]
  int v32; // [rsp+C0h] [rbp-40h]
  struct IImageListImageDecorator *v33; // [rsp+E0h] [rbp-20h] BYREF
  void *ppv; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v35; // [rsp+F0h] [rbp-10h] BYREF
  int v36; // [rsp+F4h] [rbp-Ch] BYREF
  struct IShellItem2 *v37; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v38; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v39; // [rsp+108h] [rbp+8h]
  unsigned int v40; // [rsp+10Ch] [rbp+Ch]
  __int64 v41; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v42; // [rsp+118h] [rbp+18h]
  unsigned int v43; // [rsp+11Ch] [rbp+1Ch]
  _OWORD pv[2]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
    a3,
    0LL);
  memset(pv, 0, sizeof(pv));
  if ( GetObjectW(a2, 32, pv) != 32 )
  {
    v6 = 1022LL;
LABEL_37:
    v11 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)0x80004005LL);
    return v11;
  }
  v7 = DWORD1(pv[0]);
  if ( SDWORD1(pv[0]) <= 0 || (v8 = DWORD2(pv[0]), SDWORD2(pv[0]) <= 0) )
  {
    v6 = 1023LL;
    goto LABEL_37;
  }
  v9 = *a1;
  v37 = 0LL;
  v10 = (*v9)(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v37);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v36 = 0;
    if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))v37->lpVtbl->GetInt32)(
           v37,
           &PKEY_PerceivedType,
           &v36) < 0
      || v36 != 2 )
    {
      v33 = 0LL;
      ThumbnailAdornerFromFactory = GetThumbnailAdornerFromFactory(v37, 0, &v33);
      v11 = ThumbnailAdornerFromFactory;
      if ( ThumbnailAdornerFromFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x40F,
          (int)"shell\\shell32\\dragdrop.cpp",
          (const char *)(unsigned int)ThumbnailAdornerFromFactory);
LABEL_11:
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v33);
        goto LABEL_35;
      }
      if ( v33 )
      {
        ppv = 0LL;
        v15 = ImageList_CoCreateInstance(&CLSID_ImageList, v13, v14, &ppv);
        v11 = v15;
        if ( v15 < 0 )
        {
          v16 = 1046LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v16,
            (int)"shell\\shell32\\dragdrop.cpp",
            (const char *)(unsigned int)v15);
LABEL_16:
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
          goto LABEL_11;
        }
        v15 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)ppv + 328LL))(
                ppv,
                v7,
                v8,
                196640LL,
                1,
                1);
        v11 = v15;
        if ( v15 < 0 )
        {
          v16 = 1047LL;
          goto LABEL_15;
        }
        v35 = 0;
        v15 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                a2,
                0LL,
                &v35);
        v11 = v15;
        if ( v15 < 0 )
        {
          v16 = 1050LL;
          goto LABEL_15;
        }
        v38 = 0LL;
        v39 = v7;
        v40 = v8;
        v41 = 0LL;
        v42 = v7;
        v43 = v8;
        v15 = (*(__int64 (__fastcall **)(struct IImageListImageDecorator *, __int64 *, __int64 *))(*(_QWORD *)v33 + 24LL))(
                v33,
                &v38,
                &v41);
        v11 = v15;
        if ( v15 < 0 )
        {
          v16 = 1055LL;
          goto LABEL_15;
        }
        v15 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, _QWORD, struct IImageListImageDecorator *, _DWORD))(*(_QWORD *)ppv + 336LL))(
                ppv,
                v35,
                a2,
                0LL,
                v33,
                0);
        v11 = v15;
        if ( v15 < 0 )
        {
          v16 = 1057LL;
          goto LABEL_15;
        }
        CompatibleDC = CreateCompatibleDC(0LL);
        v24 = CompatibleDC;
        if ( !CompatibleDC )
        {
          v11 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x424,
            (int)"shell\\shell32\\dragdrop.cpp",
            (const char *)0x80004005LL);
LABEL_27:
          wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v24);
          goto LABEL_16;
        }
        v25.cx = v39 - v38;
        v25.cy = v40 - HIDWORD(v38);
        v27 = 0LL;
        v23 = 0LL;
        v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v23);
        v19 = Create32BitHBITMAP(CompatibleDC, &v25, &v27, (HBITMAP *)v18);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x429,
            (int)"shell\\shell32\\dragdrop.cpp",
            (const char *)(unsigned int)v19);
          wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v23);
          wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v24);
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v33);
          v11 = v20;
          goto LABEL_35;
        }
        wil::SelectObject((HGDIOBJ *)&v25, CompatibleDC, v23);
        memset_0(v28, 0, 0x58uLL);
        v28[0] = 88;
        v28[4] = v35;
        v29 = CompatibleDC;
        v30 = -16777216;
        v31 = -16777216;
        v32 = 393217;
        v21 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)ppv + 64LL))(ppv, v28);
        v11 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x434,
            (int)"shell\\shell32\\dragdrop.cpp",
            (const char *)(unsigned int)v21);
          __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)&v25);
          wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v23);
          goto LABEL_27;
        }
        v26 = 0LL;
        _reset___unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAAXUselect_result_3__Z(
          &v25,
          &v26);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::operator=(
          a3,
          &v23);
        __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)&v25);
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v23);
        wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v24);
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
      }
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v33);
    }
    v11 = 0;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x403,
    (int)"shell\\shell32\\dragdrop.cpp",
    (const char *)(unsigned int)v10);
LABEL_35:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
  return v11;
}
