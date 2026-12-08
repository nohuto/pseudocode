/*
 * XREFs of ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z
 * Callers:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 * Callees:
 *     ??$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@_K@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall StateRepoHelpers::IterateThroughOneOrMultiplePropertySets<_lambda_9821f77c8078defda8eb326c50a5516d_>(
        __int64 (__fastcall ***this)(StateRepoHelpers *, GUID *, HSTRING *),
        __int64 a2,
        HSTRING_HEADER *a3)
{
  __int64 (__fastcall *v5)(StateRepoHelpers *, GUID *, HSTRING *); // rbx
  int v6; // eax
  __int64 (__fastcall ***v7)(StateRepoHelpers *, GUID *, __int64 *); // r14
  HSTRING v8; // rbx
  __int64 (__fastcall *v9)(HSTRING, HSTRING, __int64 *); // rdi
  UINT32 v10; // eax
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rcx
  HSTRING v14; // rcx
  __int64 (__fastcall *v15)(__int64, struct NewMenuEntry **, LPVOID *); // rdi
  int v16; // eax
  __int64 v17; // rbx
  unsigned int i; // edi
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v19; // r12
  __int64 v20; // rsi
  int v21; // eax
  __int64 (__fastcall *v22)(__int64, HSTRING, char *); // r15
  HRESULT v23; // eax
  int v24; // eax
  __int64 (__fastcall *v25)(__int64, HSTRING, _BYTE *); // r15
  HRESULT v26; // eax
  int v27; // eax
  char v28; // bl
  __int64 v29; // rcx
  char *v30; // rbx
  char *v31; // rdi
  __int64 v32; // rcx
  HSTRING *v34; // r9
  int v35; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  void **v37; // rax
  __int64 v38; // rcx
  const WCHAR *v39; // rax
  void **v40; // rcx
  __int64 v41; // rax
  void **v42; // rbx
  const unsigned __int16 *v43; // rax
  StateRepoNewMenuCache *v44; // rcx
  __int64 v45; // rcx
  HSTRING v46; // rcx
  int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  void **v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  HSTRING v58; // rcx
  unsigned __int64 v59; // r9
  __int64 v60; // rdx
  unsigned int v61[2]; // [rsp+30h] [rbp-89h] BYREF
  struct NewMenuEntry *v62; // [rsp+38h] [rbp-81h] BYREF
  char v63; // [rsp+40h] [rbp-79h]
  PCWSTR v64; // [rsp+48h] [rbp-71h] BYREF
  HSTRING_HEADER v65; // [rsp+50h] [rbp-69h] BYREF
  HSTRING v66; // [rsp+68h] [rbp-51h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-49h] BYREF
  HSTRING string; // [rsp+88h] [rbp-31h] BYREF
  LPWSTR ppwsz; // [rsp+90h] [rbp-29h] BYREF
  HSTRING v70; // [rsp+98h] [rbp-21h] BYREF
  char v71; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v72[7]; // [rsp+A1h] [rbp-18h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-11h] BYREF
  struct _GUID v74; // [rsp+B0h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+C0h] [rbp+7h] BYREF
  unsigned __int64 v76; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *(_QWORD *)v74.Data4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v74.Data4);
  *(_QWORD *)v74.Data4 = 0LL;
  v70 = 0LL;
  v5 = **this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
  v6 = v5((StateRepoHelpers *)this, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v70);
  v7 = (__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, __int64 *))"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h";
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v6);
    goto LABEL_56;
  }
  v73 = 0LL;
  v8 = v70;
  v9 = *(__int64 (__fastcall **)(HSTRING, HSTRING, __int64 *))(*(_QWORD *)v70 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
  v66 = 0LL;
  v10 = Microsoft::WRL::Wrappers::HStringReference::AddOne(8u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v65, L"FileType", v10, 8u);
  v11 = v9(v8, v66, &v73);
  v66 = 0LL;
  if ( v11 < 0 )
  {
    if ( v11 != -2147483637 )
    {
      v59 = (unsigned int)v11;
      v60 = 68LL;
LABEL_95:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v60,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)v59);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
      goto LABEL_58;
    }
    v45 = v73;
    if ( v73 )
    {
      v73 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
LABEL_56:
    v46 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v46 + 16LL))(v46);
    }
    goto LABEL_58;
  }
  v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, unsigned __int8 *))v73)(
          v73,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          v74.Data4);
  if ( (unsigned int)(v12 + 2147467263) > 1 )
  {
    if ( v12 >= 0 )
    {
      v57 = v73;
      if ( v73 )
      {
        v73 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
      }
      v58 = v70;
      if ( v70 )
      {
        v70 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v58 + 16LL))(v58);
      }
      goto LABEL_9;
    }
    v59 = (unsigned int)v12;
    v60 = 71LL;
    goto LABEL_95;
  }
  v13 = v73;
  if ( v73 )
  {
    v73 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v70;
  if ( v70 )
  {
    v70 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v12 >= 0 )
  {
LABEL_9:
    pv = 0LL;
    v76 = 0LL;
    v17 = *(_QWORD *)v74.Data4;
    v15 = *(__int64 (__fastcall **)(__int64, struct NewMenuEntry **, LPVOID *))(**(_QWORD **)v74.Data4 + 304LL);
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset((__int64)&pv);
    *(_QWORD *)v61 = &pv;
    LODWORD(v62) = 0;
    BYTE4(v62) = 1;
    v16 = v15(v17, &v62, &pv);
    LODWORD(v17) = v16;
    if ( BYTE4(v62) )
    {
      *(_QWORD *)(*(_QWORD *)v61 + 8LL) = (unsigned int)v62;
    }
    if ( v16 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= v76 )
        {
          v30 = (char *)pv;
          if ( pv )
          {
            v31 = (char *)pv + 8 * v76;
            if ( pv != v31 )
            {
              do
              {
                if ( *(_QWORD *)v30 )
                {
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v30 + 16LL))(*(_QWORD *)v30);
                }
                v30 += 8;
              }
              while ( v30 != v31 );
              v30 = (char *)pv;
            }
            CoTaskMemFree(v30);
          }
          goto LABEL_32;
        }
        v7 = (__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, __int64 *))*((_QWORD *)pv + i);
        v19 = **(struct Windows::Internal::StateRepository::IFileTypeAssociation ***)&a3->Reserved.Reserved2[16];
        v20 = *(_QWORD *)&a3->Reserved.Reserved2[8];
        v73 = 0LL;
        v21 = (**v7)((StateRepoHelpers *)v7, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v73);
        LODWORD(v17) = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            208LL,
            (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v21);
          v54 = v73;
          if ( v73 )
          {
            v73 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
          }
LABEL_76:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            454LL,
            (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v17);
          goto LABEL_71;
        }
        v71 = 0;
        v17 = v73;
        v22 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v73 + 64LL);
        string = 0LL;
        v23 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
        if ( v23 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23);
          goto LABEL_101;
        }
        v24 = v22(v17, string, &v71);
        LODWORD(v17) = v24;
        string = 0LL;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            213LL,
            (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v24);
          v55 = v73;
          if ( v73 )
          {
            v73 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
          }
          goto LABEL_76;
        }
        v72[0] = 0;
        v17 = v73;
        v25 = *(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v73 + 64LL);
        v66 = 0LL;
        v26 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &v65, &v66);
        if ( v26 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v26);
          __debugbreak();
        }
        v27 = v25(v17, v66, v72);
        LODWORD(v17) = v27;
        v66 = 0LL;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            215LL,
            (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v27);
          v53 = v73;
          if ( v73 )
          {
            v73 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
          }
          goto LABEL_76;
        }
        if ( v71 || (v28 = 0, v72[0]) )
        {
          v28 = 1;
        }
        v29 = v73;
        if ( v73 )
        {
          v73 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        if ( v28 )
        {
          break;
        }
LABEL_24:
        ;
      }
      v70 = 0LL;
      WindowsDeleteString(0LL);
      v70 = 0LL;
      v35 = StateRepoHelpers::LookupStringInPropertySet(
              v7,
              (const WCHAR *)&stru_180677C28,
              (const unsigned __int16 *)&v70,
              v34);
      LODWORD(v17) = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          459LL,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v35);
        goto LABEL_70;
      }
      *(_QWORD *)&v74.Data1 = 0LL;
      *(_QWORD *)v61 = &v74;
      v62 = 0LL;
      v63 = 1;
      StringRawBuffer = WindowsGetStringRawBuffer(v70, 0LL);
      LODWORD(v17) = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                       (StateRepoNewMenuCache *)&v62,
                       StringRawBuffer,
                       v19,
                       v7,
                       &v62);
      if ( v63 )
      {
        v37 = **(void ****)v61;
        **(_QWORD **)v61 = v62;
        if ( v37 )
        {
          NewMenuEntry::`scalar deleting destructor'(v37);
        }
      }
      if ( (int)v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          462LL,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v17);
        v51 = *(void ***)&v74.Data1;
        *(_QWORD *)&v74.Data1 = 0LL;
        if ( v51 )
        {
          NewMenuEntry::`scalar deleting destructor'(v51);
        }
LABEL_70:
        WindowsDeleteString(v70);
        v70 = 0LL;
LABEL_71:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          517LL,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v17);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          113LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
          (const char *)(unsigned int)v17);
        wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset((__int64)&pv);
        v52 = *(_QWORD *)v74.Data4;
        if ( *(_QWORD *)v74.Data4 )
        {
          *(_QWORD *)v74.Data4 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
        }
        return (unsigned int)v17;
      }
      v64 = WindowsGetStringRawBuffer(v70, 0LL);
      v38 = *(_QWORD *)(v20 + 16);
      if ( v38
        && (v41 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v38,
                    *(_DWORD *)(v20 + 4),
                    &v64),
            *(_DWORD *)v41 == 1) )
      {
        v42 = *(void ***)(v41 + 16);
        v43 = WindowsGetStringRawBuffer(v70, 0LL);
        if ( StateRepoNewMenuCache::IsDefaultHandler(v44, v43, v19) )
        {
          v64 = *(PCWSTR *)&v74.Data1;
          *(_QWORD *)v61 = WindowsGetStringRawBuffer(v70, 0LL);
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v20,
                      0,
                      (const unsigned __int16 **)v61,
                      &v64) >= 0 )
          {
            if ( v42 )
            {
              NewMenuEntry::`scalar deleting destructor'(v42);
            }
            goto LABEL_52;
          }
        }
      }
      else
      {
        *(_QWORD *)v61 = *(_QWORD *)&v74.Data1;
        v39 = WindowsGetStringRawBuffer(v70, 0LL);
        ppwsz = 0LL;
        if ( SHStrDupW(v39, &ppwsz) >= 0 )
        {
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v20,
                      1,
                      (const unsigned __int16 **)&ppwsz,
                      v61) >= 0 )
          {
            *(_QWORD *)v61 = WindowsGetStringRawBuffer(v70, 0LL);
            FileExplorerTelemetry::ShellNew_CentennialExtCached<unsigned short const *>((const WCHAR **)v61);
LABEL_52:
            v40 = 0LL;
            goto LABEL_43;
          }
          CoTaskMemFree(ppwsz);
        }
      }
      v40 = *(void ***)&v74.Data1;
LABEL_43:
      *(_QWORD *)&v74.Data1 = 0LL;
      if ( v40 )
      {
        NewMenuEntry::`scalar deleting destructor'(v40);
      }
      WindowsDeleteString(v70);
      v70 = 0LL;
      goto LABEL_24;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      110LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v16);
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset((__int64)&pv);
    v56 = *(_QWORD *)v74.Data4;
    if ( *(_QWORD *)v74.Data4 )
    {
      *(_QWORD *)v74.Data4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    return (unsigned int)v17;
  }
LABEL_58:
  *(_QWORD *)&v74.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
  LODWORD(v17) = StateRepoHelpers::LookupInPropertySet(
                   (StateRepoHelpers *)this,
                   L"FileType",
                   (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   &v74);
  if ( (int)v17 < 0 )
  {
LABEL_101:
    wil::details::in1diag3::Return_Hr(retaddr, 119LL, (__int64)v7, (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v74.Data4);
    return (unsigned int)v17;
  }
  v47 = _lambda_9821f77c8078defda8eb326c50a5516d_::operator()(
          (__int64)a3,
          *(__int64 (__fastcall ****)(StateRepoHelpers *, GUID *, __int64 *))&v74.Data1);
  LODWORD(v17) = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      120LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v47);
    v49 = *(_QWORD *)&v74.Data1;
    if ( *(_QWORD *)&v74.Data1 )
    {
      *(_QWORD *)&v74.Data1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v50 = *(_QWORD *)v74.Data4;
    if ( *(_QWORD *)v74.Data4 )
    {
      *(_QWORD *)v74.Data4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    return (unsigned int)v17;
  }
  v48 = *(_QWORD *)&v74.Data1;
  if ( *(_QWORD *)&v74.Data1 )
  {
    *(_QWORD *)&v74.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
LABEL_32:
  v32 = *(_QWORD *)v74.Data4;
  if ( *(_QWORD *)v74.Data4 )
  {
    *(_QWORD *)v74.Data4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  return 0LL;
}
