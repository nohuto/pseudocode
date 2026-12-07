/*
 * XREFs of FetchAndPersistBaseImage
 * Callers:
 *     ?s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FitDragImage
 *     FixGdiAlphaInBitmap
 *     SaveDragImageSource
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FetchAndPersistBaseImage(__int64 a1, __int64 a2, int *a3, unsigned int a4, char a5, void **a6)
{
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD, void **); // rbx
  void **v11; // rax
  int fixed; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  int v15; // eax
  HBITMAP v16; // rbx
  int v17; // eax
  HANDLE h; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  int v21[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HBITMAP v23; // [rsp+70h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v20 = 0x14000000140LL;
  h = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)a1 + 24LL);
  v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&h);
  fixed = v10(a1, v20, a4, v11);
  v13 = fixed;
  if ( fixed < 0 )
  {
    v14 = 1302LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)fixed);
    goto LABEL_12;
  }
  fixed = FixGdiAlphaInBitmap(h);
  v13 = fixed;
  if ( fixed < 0 )
  {
    v14 = 1303LL;
    goto LABEL_5;
  }
  v23 = 0LL;
  *(_QWORD *)v21 = h;
  h = 0LL;
  v15 = FitDragImage((HANDLE *)v21, (int *)&v20, (void **)&v23);
  v13 = v15;
  if ( v15 >= 0 )
  {
    v16 = v23;
    v17 = SaveDragImageSource(a2, v23, a5);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1310LL,
        (__int64)"shell\\shell32\\dragdrop.cpp",
        (const char *)(unsigned int)v17);
    }
    *(_QWORD *)v21 = v16;
    v23 = 0LL;
    v13 = FitDragImage((HANDLE *)v21, a3, a6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1307LL,
      (__int64)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)v15);
  }
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v23);
LABEL_12:
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&h);
  return v13;
}
