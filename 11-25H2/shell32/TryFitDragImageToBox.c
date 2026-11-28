/*
 * XREFs of TryFitDragImageToBox @ 0x18028F1BC
 * Callers:
 *     FitDragImage @ 0x18028C8FC (FitDragImage.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801D24BC (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x18022E1B8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18028BDC0 (-Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall TryFitDragImageToBox(HANDLE h, int *a2, void **a3)
{
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ecx
  int v9; // esi
  int v10; // edi
  int v11; // edx
  HRESULT v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  void **v26; // rax
  __int64 v27; // [rsp+48h] [rbp-39h] BYREF
  int v28[2]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v29; // [rsp+58h] [rbp-29h] BYREF
  struct IWICBitmapSource *v30; // [rsp+60h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-19h] BYREF
  __int128 pv; // [rsp+70h] [rbp-11h] BYREF
  __int128 v33; // [rsp+80h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
    a3,
    0LL);
  pv = 0LL;
  v33 = 0LL;
  if ( GetObjectW(h, 32, &pv) != 32 )
  {
    v6 = 1123LL;
LABEL_43:
    v14 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)0x80004005LL);
    return v14;
  }
  v7 = DWORD1(pv);
  if ( SDWORD1(pv) <= 0 || (v8 = DWORD2(pv), SDWORD2(pv) <= 0) )
  {
    v6 = 1124LL;
    goto LABEL_43;
  }
  v9 = DWORD1(pv);
  v10 = DWORD2(pv);
  if ( SDWORD1(pv) > *a2 )
  {
    v10 = MulDiv(SDWORD2(pv), *a2, SDWORD1(pv));
    v9 = *a2;
    v8 = DWORD2(pv);
    v7 = DWORD1(pv);
  }
  v11 = a2[1];
  if ( v10 > v11 )
  {
    v9 = MulDiv(v9, v11, v10);
    v10 = a2[1];
    v8 = DWORD2(pv);
    v7 = DWORD1(pv);
  }
  if ( v9 == v7 && v10 == v8 )
    return 0LL;
  if ( v9 < 1 )
    v9 = 1;
  if ( v10 < 1 )
    v10 = 1;
  ppv = 0LL;
  v13 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
  v14 = v13;
  if ( v13 >= 0 )
  {
    *(_QWORD *)v28 = 0LL;
    v15 = *(_QWORD *)ppv;
    *(_QWORD *)v28 = 0LL;
    v16 = (*(__int64 (__fastcall **)(LPVOID, HANDLE, _QWORD, _QWORD, int *))(v15 + 168))(
            ppv,
            h,
            0LL,
            WORD1(v33) != 32 ? 2 : 0,
            v28);
    v14 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47E,
        (int)"shell\\shell32\\dragdrop.cpp",
        (const char *)(unsigned int)v16);
LABEL_20:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v28);
      goto LABEL_41;
    }
    v27 = 0LL;
    v17 = *(_QWORD *)ppv;
    v27 = 0LL;
    v18 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v17 + 80))(ppv, &v27);
    v14 = v18;
    if ( v18 < 0 )
    {
      v19 = 1154LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\shell32\\dragdrop.cpp",
        (const char *)(unsigned int)v18);
LABEL_24:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
      goto LABEL_20;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v27 + 64LL))(
            v27,
            *(_QWORD *)v28,
            &GUID_WICPixelFormat32bppPBGRA,
            0LL,
            0LL,
            0LL,
            0);
    v14 = v18;
    if ( v18 < 0 )
    {
      v19 = 1155LL;
      goto LABEL_23;
    }
    v29 = 0LL;
    v20 = *(_QWORD *)ppv;
    v29 = 0LL;
    v21 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v20 + 88))(ppv, &v29);
    v14 = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v29 + 64LL))(
              v29,
              v27,
              (unsigned int)v9,
              (unsigned int)v10,
              1);
      v14 = v21;
      if ( v21 >= 0 )
      {
        v30 = 0LL;
        v23 = *(_QWORD *)ppv;
        v30 = 0LL;
        v24 = (*(__int64 (__fastcall **)(LPVOID, struct IWICBitmapSource **))(v23 + 80))(ppv, &v30);
        v14 = v24;
        if ( v24 >= 0 )
        {
          v24 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v30->lpVtbl[1].QueryInterface)(
                  v30,
                  v29,
                  &GUID_WICPixelFormat32bppBGRA,
                  0LL,
                  0LL,
                  0LL,
                  0);
          v14 = v24;
          if ( v24 >= 0 )
          {
            v26 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(a3);
            v24 = Convert32bppWICBitmapSourceToHBITMAP(v30, (HBITMAP *)v26);
            v14 = v24;
            if ( v24 >= 0 )
            {
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v28);
              v14 = 0;
              goto LABEL_41;
            }
            v25 = 1166LL;
          }
          else
          {
            v25 = 1164LL;
          }
        }
        else
        {
          v25 = 1163LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (int)"shell\\shell32\\dragdrop.cpp",
          (const char *)(unsigned int)v24);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
        goto LABEL_30;
      }
      v22 = 1159LL;
    }
    else
    {
      v22 = 1158LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)v21);
LABEL_30:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47A,
    (int)"shell\\shell32\\dragdrop.cpp",
    (const char *)(unsigned int)v13);
LABEL_41:
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
  return v14;
}
