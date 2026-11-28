/*
 * XREFs of ?s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z @ 0x180290798
 * Callers:
 *     ?ComputeDragImage@CDragDropHelper@@CAJPEAX@Z @ 0x18028BC34 (-ComputeDragImage@CDragDropHelper@@CAJPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x1800F5E84 (-s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800F5FB4 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801392DC (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801B84BC (--1-$unique_storage@U-$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1-close@12@SAX0@ZU-$integ.c)
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x1801BFA08 (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C38AC (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18021C74C (-CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x18022E1B8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18028B9BC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     AdornDragThumbnail @ 0x18028BAD0 (AdornDragThumbnail.c)
 *     FetchAndPersistBaseImage @ 0x18028C69C (FetchAndPersistBaseImage.c)
 *     FitDragImage @ 0x18028C8FC (FitDragImage.c)
 *     LoadDragImageSource @ 0x18028D904 (LoadDragImageSource.c)
 *     StoreComputedDragImage @ 0x18028EBE0 (StoreComputedDragImage.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXUselect_result@3@@Z @ 0x18029072C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1-close@12@SAX0@ZU-$i.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CDragDropHelper::s_ExtractThumbnailIntoDataObject(struct IDataObject *a1, char *a2)
{
  HDC CompatibleDC; // rbx
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v10; // eax
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // r9d
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  void **v22; // rax
  int v23; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  const struct _GUID *v28; // [rsp+20h] [rbp-79h]
  _BYTE v29[8]; // [rsp+30h] [rbp-69h] BYREF
  void *v30; // [rsp+38h] [rbp-61h] BYREF
  _DWORD v31[4]; // [rsp+40h] [rbp-59h] BYREF
  struct tagSIZE v32[2]; // [rsp+50h] [rbp-49h] BYREF
  HDC v33; // [rsp+60h] [rbp-39h] BYREF
  void *v34; // [rsp+68h] [rbp-31h] BYREF
  void *v35; // [rsp+70h] [rbp-29h] BYREF
  struct IShellItemArray *v36; // [rsp+78h] [rbp-21h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __m128i *); // [rsp+80h] [rbp-19h] BYREF
  __m128i v38; // [rsp+88h] [rbp-11h] BYREF
  int v39; // [rsp+98h] [rbp-1h] BYREF
  __int64 v40; // [rsp+A0h] [rbp+7h] BYREF
  int v41; // [rsp+A8h] [rbp+Fh]
  int v42; // [rsp+ACh] [rbp+13h]
  __int128 v43; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  CompatibleDC = CreateCompatibleDC(0LL);
  v33 = CompatibleDC;
  if ( CompatibleDC )
  {
    v36 = 0LL;
    v6 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v36);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 1404LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\shell32\\dragdrop.cpp",
        (const char *)(unsigned int)v6);
LABEL_6:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
      goto LABEL_56;
    }
    v39 = 0;
    v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))v36->lpVtbl->GetCount)(v36, &v39);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 1407LL;
      goto LABEL_5;
    }
    if ( v39 == 1 )
    {
      v37 = 0LL;
      lpVtbl = v36->lpVtbl;
      v37 = 0LL;
      v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, _QWORD))lpVtbl->GetItemAt)(v36, 0LL, &v37);
      v5 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x585,
          (int)"shell\\shell32\\dragdrop.cpp",
          (const char *)(unsigned int)v10);
LABEL_12:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
        goto LABEL_6;
      }
      v38.m128i_i64[0] = 0LL;
      v11 = (**v37)(v37, &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, &v38);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x588,
          (int)"shell\\shell32\\dragdrop.cpp",
          (const char *)(unsigned int)v11);
LABEL_15:
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(v38.m128i_i64);
        goto LABEL_12;
      }
      v31[0] = 0;
      CDragDropHelper::s_DetermineThumbnailFlags(v36, (enum ITSIF *)v31);
      v35 = 0LL;
      v12 = 2;
      if ( !a2[20] )
        goto LABEL_59;
      v34 = 0LL;
      v29[0] = 0;
      v30 = 0LL;
      v13 = LoadDragImageSource((__int64)a1, &v34, v29);
      v14 = retaddr;
      if ( v13 < 0
        || (v32[0] = (struct tagSIZE)v34,
            v34 = 0LL,
            v13 = FitDragImage((HANDLE *)v32, (__int64)(a2 + 8), &v30),
            v14 = retaddr,
            v13 < 0) )
      {
        wil::details::in1diag3::_Log_Hr(
          v14,
          (void *)0x59F,
          (int)"shell\\shell32\\dragdrop.cpp",
          (const char *)(unsigned int)v13);
      }
      else if ( v29[0] )
      {
        v32[0] = (struct tagSIZE)v30;
        v30 = 0LL;
        AdornDragThumbnail((__int64)v37, (void **)v32, &v35);
      }
      else
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::operator=(
          &v35,
          &v30);
        v12 = 3;
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v30);
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v34);
      if ( !v35 )
      {
LABEL_59:
        if ( (v31[0] & 1) != 0 )
          goto LABEL_28;
        v34 = 0LL;
        if ( (int)FetchAndPersistBaseImage(
                    v38.m128i_i64[0],
                    (__int64)a1,
                    (__int64)(a2 + 8),
                    (v31[0] & 4) != 0 ? 262169 : 1310729,
                    1) >= 0 )
        {
          v32[0] = (struct tagSIZE)v34;
          v34 = 0LL;
          AdornDragThumbnail((__int64)v37, (void **)v32, &v35);
        }
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v34);
        if ( !v35 )
        {
LABEL_28:
          v15 = FetchAndPersistBaseImage(v38.m128i_i64[0], (__int64)a1, (__int64)(a2 + 8), 0x40005u, 0);
          v5 = v15;
          if ( v15 < 0 )
          {
            v16 = 1477LL;
LABEL_30:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (int)"shell\\shell32\\dragdrop.cpp",
              (const char *)(unsigned int)v15);
            wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v35);
            goto LABEL_15;
          }
          v12 = 3;
        }
      }
      v32[0] = (struct tagSIZE)v35;
      v35 = 0LL;
      v15 = StoreComputedDragImage(a1, (void **)v32, *((_DWORD *)a2 + 4), v12);
      v5 = v15;
      if ( v15 < 0 )
      {
        v16 = 1481LL;
        goto LABEL_30;
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v35);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(v38.m128i_i64);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
LABEL_55:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
      v5 = 0;
      goto LABEL_56;
    }
    v40 = 0LL;
    v17 = *((_DWORD *)a2 + 2);
    v41 = v17;
    v42 = *((_DWORD *)a2 + 3);
    v35 = 0LL;
    v18 = 4;
    if ( (unsigned int)v39 < 4 )
      v18 = v39;
    v19 = CItemThumbnail_CreateSingleImageInstance(v17, (unsigned int)v39, v8, v18, v28, &v35);
    v5 = v19;
    if ( v19 >= 0 )
    {
      v31[0] = 0;
      CDragDropHelper::s_DetermineThumbnailFlags(v36, (enum ITSIF *)v31);
      v19 = (*(__int64 (__fastcall **)(void *, struct IShellItemArray *, _QWORD))(*(_QWORD *)v35 + 32LL))(
              v35,
              v36,
              v31[0]);
      v5 = v19;
      if ( v19 >= 0 )
      {
        v43 = 0LL;
        v21 = (*(__int64 (__fastcall **)(void *, __int64 *, __int128 *))(*(_QWORD *)v35 + 56LL))(v35, &v40, &v43);
        v32[0] = *(struct tagSIZE *)(a2 + 8);
        if ( v21 >= 0 )
        {
          HIDWORD(v40) = v42 + DWORD1(v43) - HIDWORD(v43);
          LODWORD(v40) = (v41 + (int)v43 - DWORD2(v43) - (int)v40) / 2 + v40;
        }
        v34 = 0LL;
        v30 = 0LL;
        v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v30);
        v23 = Create32BitHBITMAP(CompatibleDC, v32, &v34, (HBITMAP *)v22);
        v5 = v23;
        if ( v23 >= 0 )
        {
          wil::SelectObject((HGDIOBJ *)&v38, CompatibleDC, v30);
          v5 = (*(__int64 (__fastcall **)(void *, HDC, __int64 *, _QWORD))(*(_QWORD *)v35 + 64LL))(
                 v35,
                 CompatibleDC,
                 &v40,
                 0LL);
          if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147483638 )
          {
            *(_OWORD *)&v32[0].cx = 0LL;
            _reset___unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAAXUselect_result_3__Z(
              &v38,
              (__m128i *)v32);
            v32[0] = (struct tagSIZE)v30;
            v30 = 0LL;
            v26 = StoreComputedDragImage(a1, (void **)v32, *((_DWORD *)a2 + 4), 4);
            v5 = v26;
            if ( v26 >= 0 )
            {
              __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)&v38);
              wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v30);
              wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v35);
              goto LABEL_55;
            }
            v24 = (unsigned int)v26;
            v25 = 1526LL;
          }
          else
          {
            v24 = v5;
            v25 = 1520LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (int)"shell\\shell32\\dragdrop.cpp",
            (const char *)v24);
          __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)&v38);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5E9,
            (int)"shell\\shell32\\dragdrop.cpp",
            (const char *)(unsigned int)v23);
        }
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v30);
LABEL_40:
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v35);
        goto LABEL_6;
      }
      v20 = 1495LL;
    }
    else
    {
      v20 = 1491LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_40;
  }
  v5 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x579,
    (int)"shell\\shell32\\dragdrop.cpp",
    (const char *)0x80004005LL);
LABEL_56:
  wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v33);
  return v5;
}
