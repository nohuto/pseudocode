/*
 * XREFs of ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z @ 0x1803A0278
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18039FD90 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800198E4 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ImageList_CoCreateInstance @ 0x18009A3F8 (ImageList_CoCreateInstance.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180141D6C (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801BE14C (--1-$unique_storage@U-$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1-close@12@SAX0@ZU-$integ.c)
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x1801C5AF8 (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C9A50 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x1802315F4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180290D64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::DrawNativeThumbnail(
        CItemThumbnail *this,
        HDC a2,
        struct tagPOINT a3,
        struct tagSIZE a4)
{
  LONG x; // r14d
  __int64 v8; // rcx
  unsigned int hDest; // r12d
  int v10; // edi
  __int64 v11; // rdx
  __int64 v13; // rdx
  const IUnknown *v14; // rdx
  const IID *v15; // r8
  HRESULT v16; // eax
  __int64 v17; // rdx
  HDC hdcSrc; // rsi
  HDC CompatibleDC; // rax
  HDC v20; // rdi
  void **v21; // rax
  int v22; // eax
  unsigned int v23; // r15d
  __int64 v24; // r15
  __int64 v25; // rdx
  __int64 i; // rcx
  void *v27; // [rsp+60h] [rbp-A0h] BYREF
  int yoriginDest[2]; // [rsp+68h] [rbp-98h]
  HDC v29; // [rsp+70h] [rbp-90h] BYREF
  HDC v30; // [rsp+78h] [rbp-88h] BYREF
  HGDIOBJ v31[2]; // [rsp+80h] [rbp-80h] BYREF
  HGDIOBJ v32[2]; // [rsp+90h] [rbp-70h] BYREF
  void *v33; // [rsp+A0h] [rbp-60h] BYREF
  void *v34; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v35[6]; // [rsp+B0h] [rbp-50h] BYREF
  HDC v36; // [rsp+C8h] [rbp-38h]
  LONG v37; // [rsp+D0h] [rbp-30h]
  int v38; // [rsp+D4h] [rbp-2Ch]
  LONG cx; // [rsp+D8h] [rbp-28h]
  unsigned int v40; // [rsp+DCh] [rbp-24h]
  int v41; // [rsp+E8h] [rbp-18h]
  int v42; // [rsp+ECh] [rbp-14h]
  int v43; // [rsp+F0h] [rbp-10h]
  BLENDFUNCTION v44[2]; // [rsp+110h] [rbp+10h] BYREF
  void *ppv; // [rsp+118h] [rbp+18h] BYREF
  int wSrc[2]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  x = a3.x;
  *(struct tagPOINT *)yoriginDest = a3;
  v34 = (void *)a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v8 = *((_QWORD *)this + 14);
  if ( !v8 || a4.cx <= 0 || (hDest = HIDWORD(v34), SHIDWORD(v34) <= 0) )
  {
    v13 = 2302LL;
    goto LABEL_48;
  }
  v33 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v8 + 24LL))(v8, &v33);
  if ( v10 < 0 )
  {
    v11 = 2306LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\thumbnailgen.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( v33 )
  {
    *(_QWORD *)wSrc = 0LL;
    v10 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 14) + 32LL))(*((_QWORD *)this + 14), wSrc);
    if ( v10 < 0 )
    {
      v11 = 2310LL;
      goto LABEL_6;
    }
    if ( wSrc[0] <= 0 || wSrc[1] <= 0 )
    {
      v13 = 2311LL;
      goto LABEL_48;
    }
    if ( *((_QWORD *)this + 15) )
    {
      ppv = 0LL;
      v16 = ImageList_CoCreateInstance(&CLSID_ImageList, v14, v15, &ppv);
      v10 = v16;
      if ( v16 >= 0 )
      {
        v16 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)ppv + 328LL))(
                ppv,
                (unsigned int)a4.cx,
                hDest,
                196640LL,
                1,
                1);
        v10 = v16;
        if ( v16 >= 0 )
        {
          v44[0] = 0;
          v16 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, BLENDFUNCTION *))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  v33,
                  0LL,
                  v44);
          v10 = v16;
          if ( v16 >= 0 )
          {
            v16 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, _QWORD, _QWORD, _DWORD))(*(_QWORD *)ppv + 336LL))(
                    ppv,
                    *(_DWORD *)v44,
                    v33,
                    0LL,
                    *((_QWORD *)this + 15),
                    0);
            v10 = v16;
            if ( v16 >= 0 )
            {
              memset_0(v35, 0, 0x58uLL);
              v35[0] = 88;
              v35[4] = v44[0];
              v36 = a2;
              v37 = x;
              v38 = yoriginDest[1];
              cx = a4.cx;
              v40 = hDest;
              v41 = -16777216;
              v42 = -16777216;
              v43 = 393217;
              v10 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)ppv + 64LL))(ppv, v35);
              goto LABEL_25;
            }
            v17 = 2322LL;
          }
          else
          {
            v17 = 2321LL;
          }
        }
        else
        {
          v17 = 2318LL;
        }
      }
      else
      {
        v17 = 2317LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\shell32\\thumbnailgen.cpp",
        (const char *)(unsigned int)v16);
LABEL_25:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return (unsigned int)v10;
    }
    LODWORD(ppv) = 0;
    (*(void (__fastcall **)(_QWORD, void **))(**((_QWORD **)this + 14) + 40LL))(*((_QWORD *)this + 14), &ppv);
    hdcSrc = CreateCompatibleDC(a2);
    v30 = hdcSrc;
    CompatibleDC = CreateCompatibleDC(a2);
    v20 = CompatibleDC;
    v29 = CompatibleDC;
    if ( !hdcSrc || !CompatibleDC )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x92A,
        (int)"shell\\shell32\\thumbnailgen.cpp",
        (const char *)0x80004005LL);
      goto LABEL_44;
    }
    *(struct tagSIZE *)&v44[0].BlendOp = a4;
    v34 = 0LL;
    v27 = 0LL;
    v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v27);
    v22 = Create32BitHBITMAP(a2, (const struct tagSIZE *)v44, &v34, (HBITMAP *)v21);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x930,
        (int)"shell\\shell32\\thumbnailgen.cpp",
        (const char *)(unsigned int)v22);
LABEL_30:
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v27);
LABEL_45:
      wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v29);
      wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v30);
      return v23;
    }
    wil::SelectObject(v32, hdcSrc, v33);
    wil::SelectObject(v31, v20, v27);
    v24 = (int)(a4.cx * hDest);
    memset_0(v34, 0, 4 * v24);
    SetStretchBltMode(v20, 4);
    SetBrushOrgEx(v20, 0, 0, 0LL);
    if ( (_DWORD)ppv == 2 )
    {
      v23 = 0;
      v44[0] = (BLENDFUNCTION)33488896;
      if ( !GdiAlphaBlend(v20, 0, 0, a4.cx, hDest, hdcSrc, 0, 0, wSrc[0], wSrc[1], (BLENDFUNCTION)33488896) )
      {
LABEL_33:
        v25 = 2382LL;
LABEL_41:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (int)"shell\\shell32\\thumbnailgen.cpp",
          (const char *)0x80004005LL);
        __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v31);
        __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v32);
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v27);
LABEL_44:
        v23 = -2147467259;
        goto LABEL_45;
      }
    }
    else
    {
      if ( !StretchBlt(v20, 0, 0, a4.cx, hDest, hdcSrc, 0, 0, wSrc[0], wSrc[1], 0xCC0020u) )
        goto LABEL_33;
      GdiFlush();
      if ( v24 > 0 )
      {
        for ( i = 0LL; i < v24; ++i )
          *((_BYTE *)v34 + 4 * i + 3) = -1;
      }
      v23 = 0;
    }
    GdiFlush();
    v44[0] = (BLENDFUNCTION)33488896;
    if ( GdiAlphaBlend(a2, x, yoriginDest[1], a4.cx, hDest, v20, 0, 0, a4.cx, hDest, (BLENDFUNCTION)33488896) )
    {
      __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v31);
      __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v32);
      goto LABEL_30;
    }
    v25 = 2386LL;
    goto LABEL_41;
  }
  v13 = 2307LL;
LABEL_48:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\thumbnailgen.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
