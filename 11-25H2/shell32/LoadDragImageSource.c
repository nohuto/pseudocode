/*
 * XREFs of LoadDragImageSource @ 0x18028D904
 * Callers:
 *     ?s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z @ 0x180290798 (-s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801392DC (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0unique_hglobal_locked@wil@@QEAA@PEAX@Z @ 0x18026618C (--0unique_hglobal_locked@wil@@QEAA@PEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180266304 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-GlobalUnlock@@YAH0@ZU-$integral_constant.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18028B9BC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ?_GetExtractedDragImageSourceCF@@YAGXZ @ 0x18028FA74 (-_GetExtractedDragImageSourceCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LoadDragImageSource(__int64 a1, void **a2, _BYTE *a3)
{
  int v6; // eax
  unsigned int LastError; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  SIZE_T v10; // rsi
  const char *v11; // r9
  LONG *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  size_t v15; // rdi
  __int64 v16; // rdx
  HBITMAP v18; // [rsp+30h] [rbp-69h] BYREF
  void *v19; // [rsp+38h] [rbp-61h] BYREF
  LONG *v20; // [rsp+40h] [rbp-59h]
  void *ppvBits; // [rsp+48h] [rbp-51h] BYREF
  STGMEDIUM hMem; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int16 ExtractedDragImageSourceCF; // [rsp+68h] [rbp-31h] BYREF
  int v24; // [rsp+6Ah] [rbp-2Fh]
  __int16 v25; // [rsp+6Eh] [rbp-2Bh]
  __int64 v26; // [rsp+70h] [rbp-29h]
  int v27; // [rsp+78h] [rbp-21h]
  int v28; // [rsp+7Ch] [rbp-1Dh]
  __int64 v29; // [rsp+80h] [rbp-19h]
  BITMAPINFO pbmi; // [rsp+88h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  *a3 = 0;
  ExtractedDragImageSourceCF = _GetExtractedDragImageSourceCF();
  v24 = 0;
  v25 = 0;
  v26 = 0LL;
  v27 = 1;
  v28 = -1;
  v29 = 1LL;
  memset(&hMem, 0, sizeof(hMem));
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(
         a1,
         &ExtractedDragImageSourceCF,
         &hMem);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 1243LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\dragdrop.cpp", (const char *)v8);
    goto LABEL_23;
  }
  if ( hMem.tymed != 1 || !hMem.hBitmap )
  {
    v9 = 1244LL;
    goto LABEL_21;
  }
  v10 = GlobalSize(hMem.hBitmap);
  if ( v10 < 0xC )
  {
    v9 = 1247LL;
LABEL_21:
    LastError = -2147418113;
    v8 = 2147549183LL;
    goto LABEL_22;
  }
  wil::unique_hglobal_locked::unique_hglobal_locked((wil::unique_hglobal_locked *)&v19, hMem.hBitmap);
  v12 = v20;
  if ( !v20 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4E2,
                  (__int64)"shell\\shell32\\dragdrop.cpp",
                  v11);
    goto LABEL_9;
  }
  v13 = *v20;
  if ( (unsigned int)(v13 - 1) > 0x13F || (v14 = v20[1], (unsigned int)(v14 - 1) > 0x13F) )
  {
    v16 = 1255LL;
    goto LABEL_19;
  }
  v15 = 4 * v14 * v13;
  if ( v10 < v15 + 12 )
  {
    v16 = 1257LL;
LABEL_19:
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_9;
  }
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = *v20;
  pbmi.bmiHeader.biHeight = -v20[1];
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  memset(&pbmi.bmiHeader.biCompression, 0, 28);
  ppvBits = 0LL;
  v18 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, 0LL, 0);
  if ( v18 && ppvBits )
  {
    memcpy_0(ppvBits, v12 + 3, v15);
    *a3 = *((_BYTE *)v12 + 8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::operator=(
      a2,
      (void **)&v18);
    wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v18);
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v19);
    LastError = 0;
    goto LABEL_23;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4F5,
    (int)"shell\\shell32\\dragdrop.cpp",
    (const char *)0x8007000ELL);
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v18);
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v19);
LABEL_23:
  ReleaseStgMedium(&hMem);
  return LastError;
}
