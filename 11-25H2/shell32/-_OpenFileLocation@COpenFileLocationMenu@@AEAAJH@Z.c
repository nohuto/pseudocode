/*
 * XREFs of ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x18042B574
 * Callers:
 *     ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18042AFB0 (-InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1801459B4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x180188770 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1802924A8 (--$_Traits_rfind_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1802B0C7C (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18042AD88 (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x18042B280 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenFileLocationMenu::_OpenFileLocation(IUnknown **this, int a2)
{
  int LocationItem; // ebx
  __int64 v5; // r8
  IUnknown **v6; // r12
  wil *v7; // rcx
  signed int Error; // r14d
  IUnknown *v9; // rdi
  ULONG (__stdcall *Release)(IUnknown *); // rbx
  void **v11; // r8
  int v12; // eax
  __int64 v13; // r8
  wchar_t ***v14; // rcx
  unsigned __int64 v15; // rax
  const WCHAR *v16; // rax
  struct IUnknown *v17; // rdi
  IUnknown *v18; // r14
  CNavigateAndSelectAsync *v19; // rax
  CNavigateAndSelectAsync *v20; // rbx
  int v21; // r14d
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  int v26; // [rsp+20h] [rbp-118h]
  IUnknown **v27; // [rsp+40h] [rbp-F8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-E8h] BYREF
  wchar_t *Str; // [rsp+C0h] [rbp-78h] BYREF
  IUnknown *punk; // [rsp+C8h] [rbp-70h] BYREF
  wchar_t **p_Str; // [rsp+D0h] [rbp-68h] BYREF
  LPITEMIDLIST ppidl; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-58h]
  unsigned __int64 v34; // [rsp+E8h] [rbp-50h]
  _QWORD v35[4]; // [rsp+F0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  LocationItem = COpenFileLocationMenu::_GetLocationItem(
                   (COpenFileLocationMenu *)this,
                   1,
                   (struct IShellItem2 **)&punk,
                   0LL);
  if ( LocationItem < 0 )
    goto LABEL_29;
  v6 = this + 1;
  v27 = this + 1;
  _Fire_CommandHandlerInvokeTelemetry(14384, 0, v5, 2, (__int64)punk, this[1]);
  Error = -2147467259;
  if ( !a2 )
    goto LABEL_24;
  try
  {
    if ( *((_BYTE *)this + 48) )
    {
      Str = 0LL;
      v9 = this[5];
      Release = v9->lpVtbl[1].Release;
      v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&Str);
      v12 = ((__int64 (__fastcall *)(IUnknown *, __int64, void **))Release)(v9, 2147647488LL, v11);
      if ( v12 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x141,
          (int)"shell\\shell32\\opencontainingmenu.cpp",
          (const char *)(unsigned int)v12,
          v26);
      if ( wcsstr(Str, L"https://") )
      {
        std::wstring::wstring((char **)&p_Str, Str);
        v14 = &p_Str;
        if ( v34 > 7 )
          v14 = (wchar_t ***)p_Str;
        v15 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v14, v33, v13, 47);
        std::wstring::substr((__int64)&p_Str, (__int64)v35, 0LL, v15);
        if ( v35[2] > 9uLL )
        {
          pExecInfo.cbSize = 112;
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.lpClass = L"https";
          pExecInfo.fMask = 1;
          pExecInfo.nShow = 1;
          v16 = (const WCHAR *)v35;
          if ( v35[3] > 7uLL )
            v16 = (const WCHAR *)v35[0];
          pExecInfo.lpFile = v16;
          if ( ShellExecuteExW(&pExecInfo) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
        std::wstring::_Tidy_deallocate((__int64)v35);
        std::wstring::_Tidy_deallocate((__int64)&p_Str);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&Str);
    }
  }
  catch ( ... )
  {
    LODWORD(Str) = wil::ResultFromCaughtException(v7);
    Error = (int)Str;
    v6 = v27;
  }
  if ( Error < 0 )
  {
    v17 = punk;
    v18 = *v6;
    v19 = (CNavigateAndSelectAsync *)operator new(0xCuLL);
    v20 = v19;
    if ( v19 )
    {
      *(_DWORD *)v19 = 1;
      *((_DWORD *)v19 + 1) = 0;
      *((_DWORD *)v19 + 2) = 0;
      v21 = CNavigateAndSelectAsync::DoNavigateAndSelect(v19, v18, v17);
      CNavigateAndSelectAsync::Release(v20);
    }
    else
    {
      v21 = -2147024882;
    }
    if ( v21 < 0 )
    {
LABEL_24:
      Str = 0LL;
      p_Str = &Str;
      ppidl = 0LL;
      LOBYTE(v33) = 1;
      LocationItem = SHGetIDListFromObject(punk, &ppidl);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Str);
      if ( LocationItem < 0 )
      {
        v22 = (unsigned int)LocationItem;
        v23 = 358LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (int)"shell\\shell32\\opencontainingmenu.cpp",
          (const char *)v22);
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&Str,
          0LL);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        return (unsigned int)LocationItem;
      }
      v24 = STORAGE_SHOpenFolderAndSelectItems((LPCITEMIDLIST)Str, 0, 0LL, 0);
      LocationItem = v24;
      if ( v24 < 0 )
      {
        v22 = (unsigned int)v24;
        v23 = 359LL;
        goto LABEL_28;
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&Str,
        0LL);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return 0LL;
}
