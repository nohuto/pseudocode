/*
 * XREFs of ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x1800959D0
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180095498 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180092098 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@UIIte.c)
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z @ 0x180096274 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRep.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180096DB0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x180096DF8 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall StateRepoNewMenuCache::LookupShellNewExtensions(void *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(__int64, __int64 **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // rax
  void *v11; // rcx
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v15; // rax
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, _QWORD); // rdi
  unsigned int v19; // eax
  int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 (__fastcall ***v24)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v25)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v26; // rax
  int v27; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, __int64, _QWORD); // rdi
  unsigned int v30; // eax
  int v31; // eax
  unsigned int v32; // edi
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  StateRepoHelpers *v36; // rcx
  __int64 (__fastcall ***v37)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v38)(_QWORD, _QWORD, _QWORD); // rcx
  void *v39; // rcx
  __int64 v40; // rcx
  void *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 (__fastcall ***v45)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v46)(_QWORD, _QWORD, _QWORD); // rcx
  void *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  StateRepoHelpers *v51; // rcx
  __int64 (__fastcall ***v52)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v53)(_QWORD, _QWORD, _QWORD); // rcx
  void *v54; // rcx
  __int64 v55; // rcx
  __int64 (__fastcall ***v56)(_QWORD, _QWORD, _QWORD); // rcx
  void *v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  void *v65; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-29h] BYREF
  __int64 v67; // [rsp+40h] [rbp-11h]
  __int64 v68; // [rsp+48h] [rbp-9h] BYREF
  __int64 v69; // [rsp+50h] [rbp-1h] BYREF
  __int64 (__fastcall ***v70)(_QWORD, _QWORD, _QWORD); // [rsp+58h] [rbp+7h] BYREF
  __int64 *v71; // [rsp+60h] [rbp+Fh] BYREF
  LPVOID pv; // [rsp+68h] [rbp+17h] BYREF
  __int64 (__fastcall ***v73)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+1Fh] BYREF
  __int64 (__fastcall ***v74)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp+27h] BYREF
  StateRepoHelpers *v75; // [rsp+80h] [rbp+2Fh] BYREF
  unsigned int v76; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v68 = a3;
  v71 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)a3 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
  v6 = v5(v68, &v71);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v6);
    v8 = (__int64)v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v7;
  }
  v76 = 0;
  pv = 0LL;
  v10 = *v71;
  hstringHeader.Reserved.Reserved1 = &pv;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
  hstringHeader.Reserved.Reserved2[16] = 1;
  v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, char *))(v10 + 512))(
         v71,
         &v76,
         &hstringHeader.Reserved.Reserved2[8]);
  if ( hstringHeader.Reserved.Reserved2[16] )
  {
    v11 = *(void **)hstringHeader.Reserved.Reserved1;
    *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( v11 )
      CoTaskMemFree(v11);
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F7,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)v7);
    v41 = pv;
    pv = 0LL;
    if ( v41 )
      CoTaskMemFree(v41);
    v42 = (__int64)v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    return v7;
  }
  v73 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
  v12 = SRDictionaryToPropertySet(v76, pv, &v73);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F9,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v12);
    v56 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v73;
    if ( v73 )
    {
      v73 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v56)[2])(v56);
    }
    v57 = pv;
    pv = 0LL;
    if ( v57 )
      CoTaskMemFree(v57);
    v58 = (__int64)v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    }
    return v7;
  }
  v74 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
  v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v73;
  v74 = 0LL;
  v69 = 0LL;
  v14 = **v73;
  v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v69);
  v16 = v14(v13, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v15);
  v7 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v16);
    v59 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    goto LABEL_48;
  }
  v70 = 0LL;
  v17 = v69;
  v18 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v69 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
  v67 = 0LL;
  v19 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x13u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FileTypeAssociation", v19, 0x13u);
  v20 = v18(v17, v67, &v70);
  v21 = v20;
  v67 = 0LL;
  if ( v20 < 0 )
  {
    v7 = -2147483637;
    if ( v20 == -2147483637 )
    {
      v43 = (__int64)v70;
      if ( v70 )
      {
        v70 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
      v44 = v69;
      if ( v69 )
      {
        v69 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
      v7 = v21;
    }
    goto LABEL_48;
  }
  v7 = (**v70)(v70, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v74);
  if ( v7 + 2147467263 <= 1 )
  {
    v22 = (__int64)v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( (v7 & 0x80000000) == 0 )
      goto LABEL_18;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FD,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)v7);
    v45 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v74;
    if ( v74 )
    {
      v74 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v45)[2])(v45);
    }
    v46 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v73;
    if ( v73 )
    {
      v73 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v46)[2])(v46);
    }
    v47 = pv;
    pv = 0LL;
    if ( v47 )
      CoTaskMemFree(v47);
    v48 = (__int64)v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    return v7;
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
    goto LABEL_48;
  }
  v61 = (__int64)v70;
  if ( v70 )
  {
    v70 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
  }
  v62 = v69;
  if ( v69 )
  {
    v69 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
LABEL_18:
  v75 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
  v24 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v74;
  v75 = 0LL;
  v69 = 0LL;
  v25 = **v74;
  v26 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v69);
  v27 = v25(v24, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v26);
  v7 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v27);
    v60 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    goto LABEL_62;
  }
  v70 = 0LL;
  v28 = v69;
  v29 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v69 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
  v67 = 0LL;
  v30 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x12u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SupportedFileTypes", v30, 0x12u);
  v31 = v29(v28, v67, &v70);
  v32 = v31;
  v67 = 0LL;
  if ( v31 < 0 )
  {
    v7 = -2147483637;
    if ( v31 == -2147483637 )
    {
      v49 = (__int64)v70;
      if ( v70 )
      {
        v70 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
      }
      v50 = v69;
      if ( v69 )
      {
        v69 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
      v7 = v32;
    }
    goto LABEL_62;
  }
  v7 = (**v70)(v70, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v75);
  if ( v7 + 2147467263 <= 1 )
  {
    v33 = (__int64)v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v34 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    if ( (v7 & 0x80000000) == 0 )
      goto LABEL_26;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x201,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)v7);
    v51 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(StateRepoHelpers *))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v74;
    if ( v74 )
    {
      v74 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v52)[2])(v52);
    }
    v53 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v73;
    if ( v73 )
    {
      v73 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v53)[2])(v53);
    }
    v54 = pv;
    pv = 0LL;
    if ( v54 )
      CoTaskMemFree(v54);
    v55 = (__int64)v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    return v7;
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
    goto LABEL_62;
  }
  v63 = (__int64)v70;
  if ( v70 )
  {
    v70 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
  }
  v64 = v69;
  if ( v69 )
  {
    v69 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  }
LABEL_26:
  hstringHeader.Reserved.Reserved1 = a1;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a2;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v68;
  v35 = StateRepoHelpers::IterateThroughOneOrMultiplePropertySets<_lambda_9821f77c8078defda8eb326c50a5516d_>(v75);
  v7 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x208,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
    v65 = pv;
    pv = 0LL;
    if ( v65 )
      CoTaskMemFree(v65);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
    return v7;
  }
  v36 = v75;
  if ( v75 )
  {
    v75 = 0LL;
    (*(void (__fastcall **)(StateRepoHelpers *))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v74;
  if ( v74 )
  {
    v74 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v37)[2])(v37);
  }
  v38 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v73;
  if ( v73 )
  {
    v73 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v38)[2])(v38);
  }
  v39 = pv;
  pv = 0LL;
  if ( v39 )
    CoTaskMemFree(v39);
  v40 = (__int64)v71;
  if ( v71 )
  {
    v71 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  return 0LL;
}
