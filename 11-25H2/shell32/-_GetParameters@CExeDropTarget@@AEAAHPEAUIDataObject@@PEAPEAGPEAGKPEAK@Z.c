/*
 * XREFs of ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803EF970
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803EF0B0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     IDLData_InitializeClipboardFormats @ 0x180073B94 (IDLData_InitializeClipboardFormats.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180074FD8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180199F7C (--1CAppPathReader@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x18026750C (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1805DD46C (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExeDropTarget::_GetParameters(
        const WCHAR *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        char *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v10; // esi
  int v11; // ebx
  int IsLFNAware; // r15d
  UINT v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rdi
  UINT v16; // ebx
  UINT i; // edx
  void **v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // edx
  unsigned __int16 *v22; // rax
  STGMEDIUM hDrop; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ah] [rbp-C6h]
  __int16 v27; // [rsp+3Eh] [rbp-C2h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  int v29; // [rsp+48h] [rbp-B8h]
  int v30; // [rsp+4Ch] [rbp-B4h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  int v36; // [rsp+78h] [rbp-88h]
  char *v37; // [rsp+80h] [rbp-80h] BYREF
  WCHAR szFile[264]; // [rsp+90h] [rbp-70h] BYREF

  *a3 = 0LL;
  v10 = 0;
  v25 = 15;
  v26 = 0;
  v27 = 0;
  v28 = 0LL;
  v29 = 1;
  v30 = -1;
  v31 = 1LL;
  memset(&hDrop, 0, sizeof(hDrop));
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a2->lpVtbl->GetData)(a2, &v25, &hDrop) < 0 )
  {
    IDLData_InitializeClipboardFormats();
    v32 = 0LL;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v32);
    if ( (int)DataObj_GetString(a2, word_18075D73C, (unsigned __int16 **)v18) >= 0 )
    {
      v33 = 0LL;
      v34 = -1;
      v35 = 0LL;
      v36 = -1;
      v37 = 0LL;
      if ( (int)_AllocString<CTCoAllocPolicy>(v20, v19, this + 22, &v37) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v33, v21) )
      {
        v10 = 1;
        v22 = v32;
        v32 = 0LL;
        *a3 = v22;
        *a6 = 4;
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v33);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v32);
  }
  else
  {
    v11 = 0;
    IsLFNAware = App_IsLFNAware(this + 22);
    v13 = 0;
    if ( DragQueryFileW((HDROP)hDrop.hBitmap, 0, szFile, 0x104u) )
    {
      do
      {
        if ( !v13 )
        {
          StringCchCopyW(a4, 260LL, (char *)szFile);
          PathRemoveFileSpecW((LPWSTR)a4);
        }
        if ( IsLFNAware )
          PathQuoteSpacesW(szFile);
        else
          GetShortPathNameW(szFile, szFile, 0x104u);
        v11 += lstrlenW(szFile) + 2;
        ++v13;
      }
      while ( DragQueryFileW((HDROP)hDrop.hBitmap, v13, szFile, 0x104u) );
      if ( v11 )
      {
        v15 = v11;
        if ( (int)_AllocArray<unsigned short,CTCoAllocPolicy>(v14, 1, v11, (void **)a3) >= 0 )
        {
          v16 = 0;
          for ( i = 0; DragQueryFileW((HDROP)hDrop.hBitmap, i, szFile, 0x104u); i = v16 )
          {
            if ( IsLFNAware )
              PathQuoteSpacesW(szFile);
            else
              GetShortPathNameW(szFile, szFile, 0x104u);
            if ( v16 )
              StringCchCatW(*a3, v15, (char *)L" ");
            StringCchCatW(*a3, v15, (char *)szFile);
            ++v16;
          }
          v10 = 1;
          *a6 = 1;
        }
      }
    }
  }
  ReleaseStgMedium(&hDrop);
  return v10;
}
