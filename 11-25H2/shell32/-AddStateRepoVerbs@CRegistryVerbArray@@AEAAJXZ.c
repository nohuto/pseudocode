/*
 * XREFs of ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18009C070
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x180025BDC (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18003AC1C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     AssocKeyFromElement @ 0x18004B618 (AssocKeyFromElement.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x180084B14 (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18009B2AC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18009C658 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?ShouldOptimizeForInvoke@CRegistryVerbArray@@AEAA_NPEBG@Z @ 0x18009CC28 (-ShouldOptimizeForInvoke@CRegistryVerbArray@@AEAA_NPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180120D84 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?reset@?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAAXXZ @ 0x18020AF38 (-reset@-$unique_any_array_ptr@U_GUID@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil.c)
 *     ?DoesKeyNameContain@@YA_NPEAUHKEY__@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1802206F0 (-DoesKeyNameContain@@YA_NPEAUHKEY__@@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbs(CRegistryVerbArray *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  const char *v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  const char *v15; // r9
  const char *v16; // r9
  __int64 (__fastcall ***v17)(_QWORD, GUID *, void **); // rdi
  __int64 (__fastcall *v18)(_QWORD, GUID *, void **); // rbx
  int v19; // eax
  __int64 (__fastcall *v20)(void *, LPVOID *); // rdi
  int v21; // eax
  void *v22; // rcx
  __int64 v23; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  int ContextMenuVerbs; // eax
  int v28; // eax
  void **cotaskmem_string_nothrow; // rax
  void *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  LPVOID pv; // [rsp+30h] [rbp-19h] BYREF
  void *v34; // [rsp+38h] [rbp-11h] BYREF
  __int64 v35; // [rsp+40h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-1h] BYREF
  struct _GUID *v37[2]; // [rsp+50h] [rbp+7h] BYREF
  char v38; // [rsp+60h] [rbp+17h]
  struct _GUID v39; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v35 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 1);
  v3 = **v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v4 = v3(v2, &GUID_0000010c_0000_0000_c000_000000000046, &v35);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13B,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v4);
    v25 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    return v5;
  }
  v39 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v35 + 24LL))(v35, &v39);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13E,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_72;
  }
  v8 = *(_QWORD *)v39.Data4;
  v9 = *(_QWORD *)&v39.Data1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
  if ( *(_QWORD *)&v39.Data1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
    v9 = *(_QWORD *)v39.Data4 - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
  if ( v9 )
  {
    pv = 0LL;
    v10 = *(_QWORD *)&v39.Data1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
    if ( *(_QWORD *)&v39.Data1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
      v10 = *(_QWORD *)v39.Data4 - *(_QWORD *)CLSID_AssocSystemElement.Data4;
    if ( !v10 )
      goto LABEL_28;
    v11 = *(_QWORD *)&v39.Data1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
    if ( *(_QWORD *)&v39.Data1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
      v11 = *(_QWORD *)v39.Data4 - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
    if ( !v11 )
      goto LABEL_28;
    v12 = *(_QWORD *)&v39.Data1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
    if ( *(_QWORD *)&v39.Data1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
      v12 = *(_QWORD *)v39.Data4 - *(_QWORD *)CLSID_AssocProgidElement.Data4;
    if ( !v12 )
    {
LABEL_28:
      v34 = 0LL;
      v17 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 1);
      v18 = **v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      v19 = v18(v17, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v34);
      v5 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14B,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
          (const char *)(unsigned int)v19);
        v30 = v34;
        if ( v34 )
        {
          v34 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
        }
        v31 = v35;
        if ( v35 )
        {
          v35 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        return v5;
      }
      v20 = *(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v34 + 40LL);
      pv = 0LL;
      v21 = v20(v34, &pv);
      v5 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14C,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        goto LABEL_71;
      }
      v22 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
      }
LABEL_32:
      if ( !pv )
        goto LABEL_33;
      goto LABEL_44;
    }
    v13 = *(_QWORD *)&v39.Data1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
    if ( *(_QWORD *)&v39.Data1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
      v13 = *(_QWORD *)v39.Data4 - *(_QWORD *)CLSID_AssocStarElement.Data4;
    if ( !v13 )
    {
      cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                            (wil *)&hKey,
                                            L"*",
                                            0xFFFFFFFFFFFFFFFFuLL,
                                            v7);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &pv,
        cotaskmem_string_nothrow);
      if ( hKey )
        CoTaskMemFree(hKey);
      if ( !pv )
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x151,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
          (const char *)0x8007000ELL);
        if ( pv )
          CoTaskMemFree(pv);
        v26 = v35;
        if ( v35 )
        {
          v35 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        return v5;
      }
LABEL_44:
      if ( !CRegistryVerbArray::ShouldOptimizeForInvoke(this, (const unsigned __int16 *)pv) )
      {
        v37[0] = 0LL;
        v37[1] = 0LL;
        ContextMenuVerbs = StateRepoVerbsCache_GetContextMenuVerbs(pv, *((unsigned int *)this + 9), &v37[1], v37);
        v5 = ContextMenuVerbs;
        if ( ContextMenuVerbs < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16B,
            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
            (const char *)(unsigned int)ContextMenuVerbs);
        }
        else
        {
          v5 = CRegistryVerbArray::AddStateRepoVerbsHelper((IUnknown **)this, &v39, (unsigned int)v37[1], v37[0], 0);
          if ( (v5 & 0x80000000) == 0 )
          {
            if ( v37[0] )
              CoTaskMemFree(v37[0]);
            goto LABEL_33;
          }
        }
        wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::reset(v37);
        goto LABEL_71;
      }
LABEL_33:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_35;
    }
    v14 = *(_QWORD *)&v39.Data1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
    if ( *(_QWORD *)&v39.Data1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
      v14 = *(_QWORD *)v39.Data4 - *(_QWORD *)CLSID_AssocShellElement.Data4;
    if ( v14 )
      goto LABEL_33;
    hKey = 0LL;
    v37[0] = (struct _GUID *)&hKey;
    v37[1] = 0LL;
    v38 = 1;
    v5 = AssocKeyFromElement(
           *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1),
           0x20019u,
           (__int64)&v37[1]);
    if ( v38 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        (HKEY *)v37[0],
        (HKEY)v37[1]);
    if ( (v5 & 0x80000000) != 0 )
    {
      v32 = 342LL;
    }
    else
    {
      *(_OWORD *)v37 = *(_OWORD *)&off_180615DD8;
      if ( !(unsigned __int8)DoesKeyNameContain(hKey) )
      {
        *(_OWORD *)v37 = *(_OWORD *)&off_180615DE8;
        if ( (unsigned __int8)DoesKeyNameContain(hKey) )
        {
          wil::make_cotaskmem_string_nothrow((wil *)&v34, L"DesktopBackground", 0x11uLL, v16);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            &pv,
            &v34);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v34);
          if ( !pv )
          {
            v5 = -2147024882;
            v32 = 351LL;
            goto LABEL_63;
          }
        }
        goto LABEL_26;
      }
      wil::make_cotaskmem_string_nothrow((wil *)&v34, L"Directory\\Background", 0x14uLL, v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &pv,
        &v34);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v34);
      if ( pv )
      {
LABEL_26:
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_32;
      }
      v5 = -2147024882;
      v32 = 346LL;
    }
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)v5);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_71:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    goto LABEL_72;
  }
  v28 = CRegistryVerbArray::AddCloudFilesVerbs(this);
  if ( v28 < 0 )
  {
    v5 = v28;
LABEL_72:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    return v5;
  }
LABEL_35:
  v23 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v23 + 16LL))(v23, v9, v8);
  }
  return 0LL;
}
