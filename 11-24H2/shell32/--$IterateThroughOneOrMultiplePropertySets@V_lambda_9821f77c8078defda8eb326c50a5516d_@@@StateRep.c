/*
 * XREFs of ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z @ 0x18007B994
 * Callers:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18007B0F0 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18007AB8C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18007C288 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18007C4D0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18007C518 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18007C53C (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18007C984 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18007D0C0 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18007D160 (-IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Inte.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x18007D220 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x18007D330 (--R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z.c)
 *     ??$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z @ 0x1801C3514 (--$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@_K@wil@@QEAAXXZ @ 0x1801EFE00 (-reset@-$unique_any_array_ptr@PEAUIInspectable@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180232C10 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall StateRepoHelpers::IterateThroughOneOrMultiplePropertySets<_lambda_9821f77c8078defda8eb326c50a5516d_>(
        __int64 (__fastcall ***this)(StateRepoHelpers *, GUID *, HSTRING *),
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall *v5)(StateRepoHelpers *, GUID *, HSTRING *); // rbx
  int v6; // eax
  StateRepoHelpers *v7; // r14
  HSTRING v8; // rbx
  __int64 (__fastcall *v9)(HSTRING, HSTRING, __int64 *); // rdi
  unsigned int v10; // eax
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
  int v24; // edx
  unsigned int v25; // r8d
  int v26; // eax
  __int64 (__fastcall *v27)(__int64, HSTRING, _BYTE *); // r15
  HRESULT v28; // eax
  int v29; // edx
  unsigned int v30; // r8d
  int v31; // eax
  char v32; // bl
  __int64 v33; // rcx
  char *v34; // rbx
  char *v35; // rdi
  __int64 v36; // rcx
  HSTRING *v38; // r9
  int v39; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  void **v41; // rax
  __int64 v42; // rcx
  const WCHAR *v43; // rax
  void **v44; // rcx
  __int64 v45; // rax
  void **v46; // rbx
  const unsigned __int16 *v47; // rax
  StateRepoNewMenuCache *v48; // rcx
  __int64 v49; // rcx
  HSTRING v50; // rcx
  int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  void **v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  HSTRING v62; // rcx
  unsigned __int64 v63; // r9
  __int64 v64; // rdx
  void **v65; // [rsp+20h] [rbp-99h]
  unsigned int v66[2]; // [rsp+30h] [rbp-89h] BYREF
  struct NewMenuEntry *v67; // [rsp+38h] [rbp-81h] BYREF
  char v68; // [rsp+40h] [rbp-79h]
  PCWSTR v69; // [rsp+48h] [rbp-71h] BYREF
  HSTRING_HEADER v70; // [rsp+50h] [rbp-69h] BYREF
  HSTRING v71; // [rsp+68h] [rbp-51h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-49h] BYREF
  HSTRING string; // [rsp+88h] [rbp-31h] BYREF
  LPWSTR ppwsz; // [rsp+90h] [rbp-29h] BYREF
  HSTRING v75; // [rsp+98h] [rbp-21h] BYREF
  char v76; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v77[7]; // [rsp+A1h] [rbp-18h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-11h] BYREF
  struct _GUID v79; // [rsp+B0h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+C0h] [rbp+7h] BYREF
  unsigned __int64 v81; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *(_QWORD *)v79.Data4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v79.Data4);
  *(_QWORD *)v79.Data4 = 0LL;
  v75 = 0LL;
  v5 = **this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
  v6 = v5((StateRepoHelpers *)this, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v75);
  v7 = (StateRepoHelpers *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h";
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v6);
    goto LABEL_56;
  }
  v78 = 0LL;
  v8 = v75;
  v9 = *(__int64 (__fastcall **)(HSTRING, HSTRING, __int64 *))(*(_QWORD *)v75 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
  v71 = 0LL;
  v10 = Microsoft::WRL::Wrappers::HStringReference::AddOne(8u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v70, L"FileType", v10, 8u);
  v11 = v9(v8, v71, &v78);
  v71 = 0LL;
  if ( v11 < 0 )
  {
    if ( v11 != -2147483637 )
    {
      v63 = (unsigned int)v11;
      v64 = 68LL;
LABEL_95:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v64,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)v63);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
      goto LABEL_58;
    }
    v49 = v78;
    if ( v78 )
    {
      v78 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
LABEL_56:
    v50 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v50 + 16LL))(v50);
    }
    goto LABEL_58;
  }
  v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, unsigned __int8 *))v78)(
          v78,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          v79.Data4);
  if ( (unsigned int)(v12 + 2147467263) > 1 )
  {
    if ( v12 >= 0 )
    {
      v61 = v78;
      if ( v78 )
      {
        v78 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
      }
      v62 = v75;
      if ( v75 )
      {
        v75 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v62 + 16LL))(v62);
      }
      goto LABEL_9;
    }
    v63 = (unsigned int)v12;
    v64 = 71LL;
    goto LABEL_95;
  }
  v13 = v78;
  if ( v78 )
  {
    v78 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v75;
  if ( v75 )
  {
    v75 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v12 >= 0 )
  {
LABEL_9:
    pv = 0LL;
    v81 = 0LL;
    v17 = *(_QWORD *)v79.Data4;
    v15 = *(__int64 (__fastcall **)(__int64, struct NewMenuEntry **, LPVOID *))(**(_QWORD **)v79.Data4 + 304LL);
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset(&pv);
    *(_QWORD *)v66 = &pv;
    LODWORD(v67) = 0;
    BYTE4(v67) = 1;
    v16 = v15(v17, &v67, &pv);
    LODWORD(v17) = v16;
    if ( BYTE4(v67) )
      *(_QWORD *)(*(_QWORD *)v66 + 8LL) = (unsigned int)v67;
    if ( v16 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= v81 )
        {
          v34 = (char *)pv;
          if ( pv )
          {
            v35 = (char *)pv + 8 * v81;
            if ( pv != v35 )
            {
              do
              {
                if ( *(_QWORD *)v34 )
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v34 + 16LL))(*(_QWORD *)v34);
                v34 += 8;
              }
              while ( v34 != v35 );
              v34 = (char *)pv;
            }
            CoTaskMemFree(v34);
          }
          goto LABEL_32;
        }
        v7 = (StateRepoHelpers *)*((_QWORD *)pv + i);
        v19 = **(struct Windows::Internal::StateRepository::IFileTypeAssociation ***)(a3 + 16);
        v20 = *(_QWORD *)(a3 + 8);
        v78 = 0LL;
        v21 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, __int64 *))v7)(
                v7,
                &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                &v78);
        LODWORD(v17) = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD0,
            (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v21);
          v58 = v78;
          if ( v78 )
          {
            v78 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
          }
LABEL_76:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C6,
            (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v17);
          goto LABEL_71;
        }
        v76 = 0;
        v17 = v78;
        v22 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v78 + 64LL);
        string = 0LL;
        v23 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
        if ( v23 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23, v24, v25);
          goto LABEL_101;
        }
        v26 = v22(v17, string, &v76);
        LODWORD(v17) = v26;
        string = 0LL;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD5,
            (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v26);
          v59 = v78;
          if ( v78 )
          {
            v78 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
          }
          goto LABEL_76;
        }
        v77[0] = 0;
        v17 = v78;
        v27 = *(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v78 + 64LL);
        v71 = 0LL;
        v28 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &v70, &v71);
        if ( v28 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28, v29, v30);
          __debugbreak();
        }
        v31 = v27(v17, v71, v77);
        LODWORD(v17) = v31;
        v71 = 0LL;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD7,
            (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)(unsigned int)v31);
          v57 = v78;
          if ( v78 )
          {
            v78 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
          }
          goto LABEL_76;
        }
        if ( v76 || (v32 = 0, v77[0]) )
          v32 = 1;
        v33 = v78;
        if ( v78 )
        {
          v78 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        }
        if ( v32 )
          break;
LABEL_24:
        ;
      }
      v75 = 0LL;
      WindowsDeleteString(0LL);
      v75 = 0LL;
      v39 = StateRepoHelpers::LookupStringInPropertySet(
              v7,
              (struct IInspectable *)&stru_18065D440,
              (const unsigned __int16 *)&v75,
              v38);
      LODWORD(v17) = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CB,
          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v39);
        goto LABEL_70;
      }
      *(_QWORD *)&v79.Data1 = 0LL;
      *(_QWORD *)v66 = &v79;
      v67 = 0LL;
      v68 = 1;
      StringRawBuffer = WindowsGetStringRawBuffer(v75, 0LL);
      LODWORD(v17) = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                       (StateRepoNewMenuCache *)&v67,
                       StringRawBuffer,
                       v19,
                       (struct IInspectable *)v7,
                       &v67);
      if ( v68 )
      {
        v41 = **(void ****)v66;
        **(_QWORD **)v66 = v67;
        if ( v41 )
          NewMenuEntry::`scalar deleting destructor'(v41);
      }
      if ( (int)v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CE,
          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v17);
        v55 = *(void ***)&v79.Data1;
        *(_QWORD *)&v79.Data1 = 0LL;
        if ( v55 )
          NewMenuEntry::`scalar deleting destructor'(v55);
LABEL_70:
        WindowsDeleteString(v75);
        v75 = 0LL;
LABEL_71:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x205,
          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v17);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x71,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
          (const char *)(unsigned int)v17);
        wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset(&pv);
        v56 = *(_QWORD *)v79.Data4;
        if ( *(_QWORD *)v79.Data4 )
        {
          *(_QWORD *)v79.Data4 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
        }
        return (unsigned int)v17;
      }
      v69 = WindowsGetStringRawBuffer(v75, 0LL);
      v42 = *(_QWORD *)(v20 + 16);
      if ( v42
        && (v45 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v42,
                    *(unsigned int *)(v20 + 4),
                    &v69),
            *(_DWORD *)v45 == 1) )
      {
        v46 = *(void ***)(v45 + 16);
        v47 = WindowsGetStringRawBuffer(v75, 0LL);
        if ( StateRepoNewMenuCache::IsDefaultHandler(v48, v47, v19) )
        {
          v69 = *(PCWSTR *)&v79.Data1;
          *(_QWORD *)v66 = WindowsGetStringRawBuffer(v75, 0LL);
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v20,
                      0LL,
                      v66,
                      &v69) >= 0 )
          {
            if ( v46 )
              NewMenuEntry::`scalar deleting destructor'(v46);
            goto LABEL_52;
          }
        }
      }
      else
      {
        *(_QWORD *)v66 = *(_QWORD *)&v79.Data1;
        v43 = WindowsGetStringRawBuffer(v75, 0LL);
        ppwsz = 0LL;
        if ( SHStrDupW(v43, &ppwsz) >= 0 )
        {
          if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v20,
                      1LL,
                      &ppwsz,
                      v66) >= 0 )
          {
            *(_QWORD *)v66 = WindowsGetStringRawBuffer(v75, 0LL);
            FileExplorerTelemetry::ShellNew_CentennialExtCached<unsigned short const *>(v66);
LABEL_52:
            v44 = 0LL;
            goto LABEL_43;
          }
          CoTaskMemFree(ppwsz);
        }
      }
      v44 = *(void ***)&v79.Data1;
LABEL_43:
      *(_QWORD *)&v79.Data1 = 0LL;
      if ( v44 )
        NewMenuEntry::`scalar deleting destructor'(v44);
      WindowsDeleteString(v75);
      v75 = 0LL;
      goto LABEL_24;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v16);
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset(&pv);
    v60 = *(_QWORD *)v79.Data4;
    if ( *(_QWORD *)v79.Data4 )
    {
      *(_QWORD *)v79.Data4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    return (unsigned int)v17;
  }
LABEL_58:
  *(_QWORD *)&v79.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
  LODWORD(v17) = StateRepoHelpers::LookupInPropertySet(
                   (StateRepoHelpers *)this,
                   (struct IInspectable *)L"FileType",
                   (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   &v79,
                   v65);
  if ( (int)v17 < 0 )
  {
LABEL_101:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x77, (int)v7, (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v79.Data4);
    return (unsigned int)v17;
  }
  v51 = _lambda_9821f77c8078defda8eb326c50a5516d_::operator()(a3, *(_QWORD *)&v79.Data1);
  LODWORD(v17) = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v51);
    v53 = *(_QWORD *)&v79.Data1;
    if ( *(_QWORD *)&v79.Data1 )
    {
      *(_QWORD *)&v79.Data1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v54 = *(_QWORD *)v79.Data4;
    if ( *(_QWORD *)v79.Data4 )
    {
      *(_QWORD *)v79.Data4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    return (unsigned int)v17;
  }
  v52 = *(_QWORD *)&v79.Data1;
  if ( *(_QWORD *)&v79.Data1 )
  {
    *(_QWORD *)&v79.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  }
LABEL_32:
  v36 = *(_QWORD *)v79.Data4;
  if ( *(_QWORD *)v79.Data4 )
  {
    *(_QWORD *)v79.Data4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  return 0LL;
}
