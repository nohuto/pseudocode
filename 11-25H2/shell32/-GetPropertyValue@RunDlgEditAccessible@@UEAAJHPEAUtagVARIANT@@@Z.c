/*
 * XREFs of ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1802B7D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18019A710 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180272F20 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802B59A0 (-CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?CreateSafeArrayAndPutElement@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAUtagVARIANT@@@Z @ 0x1802B5A60 (-CreateSafeArrayAndPutElement@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAUtagVAR.c)
 *     ?get_accName@CAccessibleWrapperBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180549F90 (-get_accName@CAccessibleWrapperBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall RunDlgEditAccessible::GetPropertyValue(HWND *this, int a2, struct IRawElementProviderSimple *a3)
{
  AccessibilityHelpers *v4; // rbx
  struct IRawElementProviderSimple **v5; // r8
  int ListViewProxy; // eax
  struct tagVARIANT *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int accName; // eax
  __int64 v12; // rdx
  struct tagVARIANT v13; // [rsp+20h] [rbp-50h]
  struct tagVARIANT v14; // [rsp+40h] [rbp-30h] BYREF
  struct HWND__ v15[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *(_OWORD *)&a3->lpVtbl = 0LL;
  a3[2].lpVtbl = 0LL;
  if ( a2 == 30104 )
  {
    v4 = (AccessibilityHelpers *)SendMessageW(this[1], 0x464u, 0LL, 0LL);
    if ( (int)SendMessageW((HWND)v4, 0x1004u, 0LL, 0LL) > 0 )
    {
      *(_QWORD *)&v15[0].unused = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15[0].unused);
      ListViewProxy = AccessibilityHelpers::CreateListViewProxy(v4, v15, v5);
      v8 = ListViewProxy;
      if ( ListViewProxy < 0 )
      {
        v9 = 495LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (int)"shell\\shell32\\rundlg.cpp",
          (const char *)(unsigned int)ListViewProxy);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15[0].unused);
        return v8;
      }
      ListViewProxy = AccessibilityHelpers::CreateSafeArrayAndPutElement(
                        *(AccessibilityHelpers **)&v15[0].unused,
                        a3,
                        v7);
      v8 = ListViewProxy;
      if ( ListViewProxy < 0 )
      {
        v9 = 496LL;
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15[0].unused);
    }
    return 0LL;
  }
  if ( a2 == 30005 )
  {
    *(_QWORD *)&v15[0].unused = 0LL;
    v13.vt = 3;
    v13.lVal = 0;
    v14 = v13;
    accName = CAccessibleWrapperBase::get_accName((CAccessibleWrapperBase *)(this - 9), &v14, (unsigned __int16 **)v15);
    v8 = accName;
    if ( accName >= 0 )
    {
      accName = InitVariantFromString(*(const unsigned __int16 **)&v15[0].unused, (struct tagVARIANT *)a3);
      v8 = accName;
      if ( accName >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v15);
        return 0LL;
      }
      v12 = 504LL;
    }
    else
    {
      v12 = 503LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\rundlg.cpp",
      (const char *)(unsigned int)accName);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v15);
    return v8;
  }
  return 2147500033LL;
}
