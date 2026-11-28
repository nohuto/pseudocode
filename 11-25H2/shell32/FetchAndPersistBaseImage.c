/*
 * XREFs of FetchAndPersistBaseImage @ 0x18028C69C
 * Callers:
 *     ?s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z @ 0x180290798 (-s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801392DC (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x18022E1B8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     FitDragImage @ 0x18028C8FC (FitDragImage.c)
 *     FixGdiAlphaInBitmap @ 0x18028C9B0 (FixGdiAlphaInBitmap.c)
 *     SaveDragImageSource @ 0x18028E360 (SaveDragImageSource.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FetchAndPersistBaseImage(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, void **); // rbx
  void **v9; // rax
  int fixed; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r8
  void *v15; // rbx
  int v16; // eax
  HANDLE h; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  int v20[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  void *v22; // [rsp+70h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v19 = 0x14000000140LL;
  h = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)a1 + 24LL);
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&h);
  fixed = v8(a1, v19, a4, v9);
  v11 = fixed;
  if ( fixed < 0 )
  {
    v12 = 1302LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)fixed);
    goto LABEL_12;
  }
  fixed = FixGdiAlphaInBitmap(h);
  v11 = fixed;
  if ( fixed < 0 )
  {
    v12 = 1303LL;
    goto LABEL_5;
  }
  v22 = 0LL;
  *(_QWORD *)v20 = h;
  h = 0LL;
  v13 = FitDragImage((int)v20);
  v11 = v13;
  if ( v13 >= 0 )
  {
    LOBYTE(v14) = a5;
    v15 = v22;
    v16 = SaveDragImageSource(a2, v22, v14);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x51E,
        (int)"shell\\shell32\\dragdrop.cpp",
        (const char *)(unsigned int)v16);
    *(_QWORD *)v20 = v15;
    v22 = 0LL;
    v11 = FitDragImage((int)v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51B,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)v13);
  }
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v22);
LABEL_12:
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&h);
  return v11;
}
