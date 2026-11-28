/*
 * XREFs of ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180495540
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180186498 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A20B8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803F1C7C (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003A140 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1801B9368 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x18024A034 (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x180494AC8 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z @ 0x180494E64 (-SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180494F20 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x18049506C (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ??0CFTAssocStore@@QEAA@XZ @ 0x1805DD500 (--0CFTAssocStore@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePropSheetPage::_UpdateOpensWithInfo(
        CFilePropSheetPage *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v5; // ebx
  int v6; // r14d
  const unsigned __int16 *v7; // rsi
  void **v8; // rax
  __int64 v9; // r8
  const struct _GUID *v10; // r9
  const struct _GUID *v11; // rcx
  __int64 v12; // r8
  const WCHAR *v13; // rax
  const WCHAR *v14; // rcx
  __int64 v15; // rdx
  void *v16; // rax
  CFTAssocStore *v17; // rax
  LPWSTR ExtensionW; // rsi
  __int64 *v19; // rcx
  __int64 v20; // rax
  const unsigned __int16 *v21; // r8
  unsigned int v22; // ebx
  BOOL v23; // eax
  __int64 v24; // r8
  const char *v25; // r9
  void **v26; // rcx
  void *v28; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString2; // [rsp+38h] [rbp-18h] BYREF
  struct IAssocInfo *v30; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  lpString2 = 0LL;
  v5 = 1;
  v6 = 1;
  v7 = &pszStart;
  if ( !*((_DWORD *)this + 3) )
    goto LABEL_13;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString2);
  v11 = (const struct _GUID *)&pszStart;
  if ( *((_QWORD *)this + 3) )
    v11 = (const struct _GUID *)*((_QWORD *)this + 3);
  if ( (unsigned int)GetPathFromLinkFile(v11, (PWSTR *)v8, v9, v10) )
  {
    v6 = 0;
    *((_DWORD *)this + 3) = 0;
    goto LABEL_13;
  }
  v12 = *((_QWORD *)this + 175);
  v13 = &pszStart;
  if ( v12 )
    v13 = (const WCHAR *)*((_QWORD *)this + 175);
  if ( !*v13 || !lpString2 )
    goto LABEL_13;
  v14 = &pszStart;
  if ( v12 )
    v14 = (const WCHAR *)*((_QWORD *)this + 175);
  if ( lstrcmpiW(v14, lpString2) )
  {
LABEL_13:
    if ( !*((_DWORD *)this + 3) )
    {
      if ( *((_QWORD *)this + 3) )
        v7 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      wil::make_cotaskmem_string_nothrow((wil *)&v28, v7, 0xFFFFFFFFFFFFFFFFuLL, a4);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)&lpString2,
        &v28);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v28);
      if ( !lpString2 )
      {
        v15 = 471LL;
LABEL_18:
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\shell32\\prshtcpp.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_36;
      }
    }
    if ( *((_QWORD *)this + 173) )
      goto LABEL_22;
    v16 = operator new(0x10uLL);
    v28 = v16;
    if ( v16 )
    {
      v17 = CFTAssocStore::CFTAssocStore((CFTAssocStore *)v16);
      *((_QWORD *)this + 173) = v17;
      if ( v17 )
      {
LABEL_22:
        ExtensionW = PathFindExtensionW(lpString2);
        if ( PathIsExe(lpString2) || !*ExtensionW || IsNoOpenWith(lpString2) )
          v6 = 0;
        v30 = 0LL;
        if ( v6 )
        {
          v19 = (__int64 *)*((_QWORD *)this + 173);
          v20 = *v19;
          v30 = 0LL;
          (*(void (__fastcall **)(__int64 *, LPWSTR, __int64, struct IAssocInfo **))(v20 + 32))(
            v19,
            ExtensionW,
            1LL,
            &v30);
        }
        v22 = 0;
        if ( !SHRestricted(REST_NOFILEASSOCIATE) )
          v22 = v6;
        SetDescriptionAndOpensWithBtn((HWND *)this, v22, v21);
        v23 = SetSmallIcon((HWND *)this, v30, v22);
        SetFriendlyNameText(lpString2, this, v30, v23);
        v26 = (void **)((char *)this + 1400);
        if ( *((_DWORD *)this + 3) )
          wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
            v26,
            lpString2,
            v24,
            v25);
        else
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v26,
            0LL);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
        v5 = 0;
        goto LABEL_36;
      }
    }
    else
    {
      *((_QWORD *)this + 173) = 0LL;
    }
    v15 = 480LL;
    goto LABEL_18;
  }
LABEL_36:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString2);
  return v5;
}
