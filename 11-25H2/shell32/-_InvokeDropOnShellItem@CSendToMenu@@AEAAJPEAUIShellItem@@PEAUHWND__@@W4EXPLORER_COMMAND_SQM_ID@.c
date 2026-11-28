/*
 * XREFs of ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@K@Z @ 0x1804D6364
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D5460 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804D57F0 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800D62B0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x180267300 (BindCtx_RegisterObjectParam_2.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z @ 0x1804D6090 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSendToMenu::_InvokeDropOnShellItem(
        __int64 a1,
        __int64 a2,
        EdpHelpers *a3,
        unsigned int a4,
        unsigned int a5)
{
  char *v9; // rax
  CDummyUnknown *v10; // rdx
  __int64 v11; // rcx
  CDummyUnknown *v12; // rbx
  int v13; // edi
  __int64 (__fastcall *v14)(__int64, LPBC, const GUID *, GUID *, int *); // rbx
  int v15; // eax
  unsigned int v16; // ebx
  void (__fastcall *v17)(__int64, _QWORD, void **); // rbx
  void **v18; // rax
  __int64 v19; // r9
  int v20; // eax
  int v22[2]; // [rsp+48h] [rbp-28h] BYREF
  LPBC v23; // [rsp+50h] [rbp-20h] BYREF
  struct IDataObject *v24; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v9 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = (CDummyUnknown *)v9;
  if ( !v9 )
  {
    v13 = -2147024882;
    v23 = 0LL;
    goto LABEL_10;
  }
  *(_QWORD *)v9 = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)v9 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)v9 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  *((_DWORD *)v9 + 6) = 1;
  *((_QWORD *)v9 + 4) = a3;
  *(GUID *)(v9 + 40) = GUID_NULL;
  *((_DWORD *)v9 + 14) = 0;
  v13 = BindCtx_RegisterObjectParam_2(v11, v10, (CDummyUnknown *)v9, &v23);
  CDummyUnknown::Release(v12);
  if ( v13 < 0 )
  {
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AA,
      (int)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v13);
    v16 = v13;
    goto LABEL_11;
  }
  *(_QWORD *)v22 = 0LL;
  v14 = *(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, int *))(*(_QWORD *)a2 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
  v15 = v14(a2, v23, &BHID_SFUIObject, &GUID_00000122_0000_0000_c000_000000000046, v22);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v24 = 0LL;
    v17 = *(void (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)a2 + 40LL);
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
    v17(a2, 0LL, v18);
    v20 = CSendToMenu::_DoDragDrop(a1, a3, *(IUnknown **)v22, v19, a4, v24, a5);
    v16 = v20;
    if ( v20 >= 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
      v16 = 0;
      goto LABEL_11;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B3,
      (int)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v20);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AD,
      (int)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return v16;
}
