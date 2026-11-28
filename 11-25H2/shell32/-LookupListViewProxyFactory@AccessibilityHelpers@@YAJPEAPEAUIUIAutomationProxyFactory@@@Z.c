/*
 * XREFs of ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z @ 0x1802B8B20
 * Callers:
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802B59A0 (-CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011B118 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18011B13C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18020377C (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180272F20 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AccessibilityHelpers::LookupListViewProxyFactory(
        AccessibilityHelpers *this,
        struct IUIAutomationProxyFactory **a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rdx
  char v9; // r14
  unsigned int i; // esi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, __int64 *); // rdi
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, BSTR *); // r15
  OLECHAR *v15; // rdi
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  _BYTE v20[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_e22ad333_b25f_460c_83d0_0581107395c9,
         0LL,
         1u,
         &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
         &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD,
      (int)"shell\\inc\\AccessibilityHelpers.h",
      (const char *)(unsigned int)v3);
    goto LABEL_25;
  }
  v21 = 0LL;
  v5 = ppv;
  v6 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 384LL);
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v21);
  v7 = v6(v5, &v21);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 223LL;
    goto LABEL_5;
  }
  v24 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v24);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 226LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\inc\\AccessibilityHelpers.h",
      (const char *)(unsigned int)v7);
LABEL_6:
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v21);
    goto LABEL_25;
  }
  v23 = 0LL;
  bstrString = 0LL;
  v9 = 0;
  for ( i = 0; i < v24; ++i )
  {
    if ( v9 )
      goto LABEL_24;
    v11 = v21;
    v12 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 40LL);
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v23);
    if ( v12(v11, i, &v23) >= 0 )
    {
      v13 = v23;
      v14 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v23 + 32LL);
      v15 = bstrString;
      if ( bstrString )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)v20);
        SysFreeString(v15);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v20);
      }
      bstrString = 0LL;
      if ( v14(v13, &bstrString) >= 0 )
      {
        if ( bstrString )
        {
          if ( !StrCmpW(bstrString, L"SysListView32") )
          {
            v9 = 1;
            v16 = (*(__int64 (__fastcall **)(__int64, AccessibilityHelpers *))(*(_QWORD *)v23 + 24LL))(v23, this);
            v4 = v16;
            if ( v16 < 0 )
            {
              v17 = (unsigned int)v16;
              v18 = 240LL;
LABEL_21:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v18,
                (int)"shell\\inc\\AccessibilityHelpers.h",
                (const char *)v17);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
              Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v23);
              goto LABEL_6;
            }
          }
        }
      }
    }
  }
  if ( !v9 )
  {
    v4 = -2147023728;
    v17 = 2147943568LL;
    v18 = 248LL;
    goto LABEL_21;
  }
LABEL_24:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v21);
  v4 = 0;
LABEL_25:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppv);
  return v4;
}
