/*
 * XREFs of ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  UINT32 v19; // eax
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
  UINT32 v30; // eax
  int v31; // eax
  unsigned int v32; // edi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  __int64 (__fastcall ***v37)(StateRepoHelpers *, GUID *, HSTRING *); // rcx
  __int64 (__fastcall ***v38)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v39)(_QWORD, _QWORD, _QWORD); // rcx
  void *v40; // rcx
  __int64 v41; // rcx
  void *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 (__fastcall ***v46)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v47)(_QWORD, _QWORD, _QWORD); // rcx
  void *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 (__fastcall ***v52)(StateRepoHelpers *, GUID *, HSTRING *); // rcx
  __int64 (__fastcall ***v53)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v54)(_QWORD, _QWORD, _QWORD); // rcx
  void *v55; // rcx
  __int64 v56; // rcx
  __int64 (__fastcall ***v57)(_QWORD, _QWORD, _QWORD); // rcx
  void *v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  void *v66; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-29h] BYREF
  __int64 v68; // [rsp+40h] [rbp-11h]
  __int64 v69; // [rsp+48h] [rbp-9h] BYREF
  __int64 v70; // [rsp+50h] [rbp-1h] BYREF
  __int64 (__fastcall ***v71)(_QWORD, GUID *, _QWORD); // [rsp+58h] [rbp+7h] BYREF
  __int64 *v72; // [rsp+60h] [rbp+Fh] BYREF
  LPVOID pv; // [rsp+68h] [rbp+17h] BYREF
  __int64 (__fastcall ***v74)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+1Fh] BYREF
  __int64 (__fastcall ***v75)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp+27h] BYREF
  __int64 (__fastcall ***v76)(StateRepoHelpers *, GUID *, HSTRING *); // [rsp+80h] [rbp+2Fh] BYREF
  unsigned int v77; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v69 = a3;
  v72 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)a3 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
  v6 = v5(v69, &v72);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      495LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v6);
    v8 = (__int64)v72;
    if ( v72 )
    {
      v72 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v7;
  }
  v77 = 0;
  pv = 0LL;
  v10 = *v72;
  hstringHeader.Reserved.Reserved1 = &pv;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
  hstringHeader.Reserved.Reserved2[16] = 1;
  v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, char *))(v10 + 512))(
         v72,
         &v77,
         &hstringHeader.Reserved.Reserved2[8]);
  if ( hstringHeader.Reserved.Reserved2[16] )
  {
    v11 = *(void **)hstringHeader.Reserved.Reserved1;
    *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( v11 )
    {
      CoTaskMemFree(v11);
    }
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      503LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)v7);
    v42 = pv;
    pv = 0LL;
    if ( v42 )
    {
      CoTaskMemFree(v42);
    }
    v43 = (__int64)v72;
    if ( v72 )
    {
      v72 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    return v7;
  }
  v74 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
  v12 = SRDictionaryToPropertySet(v77, (__int64)pv, (__int64)&v74);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      505LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v12);
    v57 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v74;
    if ( v74 )
    {
      v74 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v57)[2])(v57);
    }
    v58 = pv;
    pv = 0LL;
    if ( v58 )
    {
      CoTaskMemFree(v58);
    }
    v59 = (__int64)v72;
    if ( v72 )
    {
      v72 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    return v7;
  }
  v75 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
  v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v74;
  v75 = 0LL;
  v70 = 0LL;
  v14 = **v74;
  v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v70);
  v16 = v14(v13, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v15);
  v7 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v16);
    v60 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    goto LABEL_48;
  }
  v71 = 0LL;
  v17 = v70;
  v18 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v70 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
  v68 = 0LL;
  v19 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x13u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FileTypeAssociation", v19, 0x13u);
  v20 = v18(v17, v68, &v71);
  v21 = v20;
  v68 = 0LL;
  if ( v20 < 0 )
  {
    v7 = -2147483637;
    if ( v20 == -2147483637 )
    {
      v44 = (__int64)v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      v45 = v70;
      if ( v70 )
      {
        v70 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        68LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
      v7 = v21;
    }
    goto LABEL_48;
  }
  v7 = (**v71)(v71, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v75);
  if ( v7 + 2147467263 <= 1 )
  {
    v22 = (__int64)v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( (v7 & 0x80000000) == 0 )
    {
      goto LABEL_18;
    }
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      509LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)v7);
    v46 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v75;
    if ( v75 )
    {
      v75 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v46)[2])(v46);
    }
    v47 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v74;
    if ( v74 )
    {
      v74 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v47)[2])(v47);
    }
    v48 = pv;
    pv = 0LL;
    if ( v48 )
    {
      CoTaskMemFree(v48);
    }
    v49 = (__int64)v72;
    if ( v72 )
    {
      v72 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    return v7;
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    goto LABEL_48;
  }
  v62 = (__int64)v71;
  if ( v71 )
  {
    v71 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  v63 = v70;
  if ( v70 )
  {
    v70 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
  }
LABEL_18:
  v76 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
  v24 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v75;
  v76 = 0LL;
  v70 = 0LL;
  v25 = **v75;
  v26 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v70);
  v27 = v25(v24, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v26);
  v7 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v27);
    v61 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    goto LABEL_62;
  }
  v71 = 0LL;
  v28 = v70;
  v29 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v70 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
  v68 = 0LL;
  v30 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x12u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SupportedFileTypes", v30, 0x12u);
  v31 = v29(v28, v68, &v71);
  v32 = v31;
  v68 = 0LL;
  if ( v31 < 0 )
  {
    v7 = -2147483637;
    if ( v31 == -2147483637 )
    {
      v50 = (__int64)v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      v51 = v70;
      if ( v70 )
      {
        v70 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        68LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
      v7 = v32;
    }
    goto LABEL_62;
  }
  v7 = (**v71)(v71, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v76);
  if ( v7 + 2147467263 <= 1 )
  {
    v34 = (__int64)v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    v35 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    if ( (v7 & 0x80000000) == 0 )
    {
      goto LABEL_26;
    }
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      513LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)v7);
    v52 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, HSTRING *)))(*v52)[2])(v52);
    }
    v53 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v75;
    if ( v75 )
    {
      v75 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v53)[2])(v53);
    }
    v54 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v74;
    if ( v74 )
    {
      v74 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v54)[2])(v54);
    }
    v55 = pv;
    pv = 0LL;
    if ( v55 )
    {
      CoTaskMemFree(v55);
    }
    v56 = (__int64)v72;
    if ( v72 )
    {
      v72 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    return v7;
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    goto LABEL_62;
  }
  v64 = (__int64)v71;
  if ( v71 )
  {
    v71 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  }
  v65 = v70;
  if ( v70 )
  {
    v70 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
  }
LABEL_26:
  hstringHeader.Reserved.Reserved1 = a1;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a2;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v69;
  v36 = StateRepoHelpers::IterateThroughOneOrMultiplePropertySets<_lambda_9821f77c8078defda8eb326c50a5516d_>(
          v76,
          v33,
          (__int64)&hstringHeader);
  v7 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      520LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
    v66 = pv;
    pv = 0LL;
    if ( v66 )
    {
      CoTaskMemFree(v66);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
    return v7;
  }
  v37 = v76;
  if ( v76 )
  {
    v76 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, HSTRING *)))(*v37)[2])(v37);
  }
  v38 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v75;
  if ( v75 )
  {
    v75 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v38)[2])(v38);
  }
  v39 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v74;
  if ( v74 )
  {
    v74 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v39)[2])(v39);
  }
  v40 = pv;
  pv = 0LL;
  if ( v40 )
  {
    CoTaskMemFree(v40);
  }
  v41 = (__int64)v72;
  if ( v72 )
  {
    v72 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  return 0LL;
}
