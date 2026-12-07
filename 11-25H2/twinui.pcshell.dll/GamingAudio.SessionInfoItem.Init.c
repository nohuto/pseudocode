/*
 * XREFs of ?Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?GetSessionInfo@AppList@GamingAudio@@AEAAXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$AsWeak@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@YAJPEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAVWeakRef@01@@Z
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GamingAudio::SessionInfoItem::Init(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, volatile signed __int64 **),
        __int64 (__fastcall ****a3)(__int64, GUID *, __int64 *))
{
  __int64 (__fastcall ****v3)(__int64, GUID *, __int64 *); // r12
  __int64 *v6; // rax
  int v7; // ebx
  __int64 v8; // rdx
  DWORD *v10; // r13
  int v11; // eax
  int v12; // eax
  HRESULT v13; // eax
  __int64 (__fastcall ***v14)(__int64, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v15)(__int64, GUID *, __int64 *); // rbx
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  _QWORD *v21; // rsi
  __int64 (__fastcall ***v22)(__int64, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v23)(__int64, GUID *, __int64 *); // rbx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  char *v27; // rdi
  BOOL v28; // eax
  unsigned __int64 v29; // r12
  Microsoft::WRL::Wrappers::Details **v30; // rbx
  unsigned __int64 v31; // rsi
  UINT32 v32; // eax
  int (__fastcall ***v33)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v34)(_QWORD, GUID *, __int64 *); // rsi
  HSTRING v35; // r8
  HSTRING *v36; // r13
  __int64 v37; // rbx
  void (__fastcall *v38)(__int64, __int64); // rsi
  HSTRING v39; // r8
  HSTRING v40; // r8
  HRESULT v41; // eax
  HSTRING v42; // r8
  HRESULT v43; // eax
  __int64 (__fastcall ***v44)(__int64, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v45)(__int64, GUID *, __int64 *); // rbx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER lParam; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+78h] [rbp-88h]
  DWORD dwSize[2]; // [rsp+80h] [rbp-80h] BYREF
  UINT32 packageFullNameLength; // [rsp+88h] [rbp-78h] BYREF
  int v57; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v58; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::Wrappers::Details **v59; // [rsp+98h] [rbp-68h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-60h] BYREF
  int (__fastcall ***v61)(_QWORD, GUID *, __int64 *); // [rsp+A8h] [rbp-58h] BYREF
  void *v62[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v63[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v3 = a3;
  v59 = (Microsoft::WRL::Wrappers::Details **)(a1 + 760);
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v59);
  v7 = Microsoft::WRL::AsWeak<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>(a2, v6);
  if ( v7 < 0 )
  {
    v8 = 283LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  *(_QWORD *)(a1 + 768) = a2;
  v10 = (DWORD *)(a1 + 48);
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64))(**v3)[14])(*v3, a1 + 48);
  if ( v7 < 0 )
  {
    v8 = 287LL;
    goto LABEL_3;
  }
  v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64))(**v3)[3])(*v3, a1 + 84);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      288LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
      (const char *)(unsigned int)v11);
  }
  *(_DWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(**v3)[15])(*v3) == 0;
  pv = 0LL;
  v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), LPVOID *))(**v3)[4])(*v3, &pv);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      293LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
      (const char *)(unsigned int)v12);
  }
  if ( pv )
  {
    v13 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)(a1 + 56), (const unsigned __int16 **)&pv);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        297LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
        (const char *)(unsigned int)v13);
    }
    CoTaskMemFree(pv);
  }
  v58 = 0LL;
  v14 = *v3;
  v15 = ***v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
  v16 = v15((__int64)v14, &GUID_1167b081_0746_45f0_9ecd_97cc50de3a1f, &v58);
  v7 = v16;
  if ( v16 < 0 )
  {
    v17 = (unsigned int)v16;
    v18 = 303LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
      (const char *)v17);
LABEL_75:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    return (unsigned int)v7;
  }
  v57 = 0;
  v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v58 + 152LL))(v58, &v57);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      306LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
      (const char *)(unsigned int)v19);
  }
  if ( *(_DWORD *)(a1 + 84) == 2 || (v20 = 1, (v57 & 0x200000) != 0) )
  {
    v20 = 0;
  }
  *(_DWORD *)(a1 + 80) = v20;
  v21 = (_QWORD *)(a1 + 744);
  v22 = *v3;
  v23 = ***v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 744));
  v24 = v23((__int64)v22, &GUID_87ce5498_68d6_44e5_9215_6da47ef883d8, (__int64 *)(a1 + 744));
  v7 = v24;
  if ( v24 < 0 )
  {
    v17 = (unsigned int)v24;
    v18 = 311LL;
    goto LABEL_24;
  }
  v25 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v21 + 32LL))(*v21, a1 + 64);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      312LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
      (const char *)(unsigned int)v25);
  }
  v26 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v21 + 48LL))(*v21, a1 + 68);
  if ( v26 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      313LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
      (const char *)(unsigned int)v26);
  }
  if ( *v10 )
  {
    v27 = (char *)OpenProcess(0x1000u, 0, *v10);
    v62[0] = v27;
    if ( (unsigned __int64)(v27 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
LABEL_64:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v62);
      goto LABEL_65;
    }
    v28 = IsImmersiveProcess(v27);
    *(_DWORD *)(a1 + 76) = v28;
    v29 = -1LL;
    if ( v28 )
    {
      packageFullNameLength = 65;
      if ( !GetPackageFullName(v27, &packageFullNameLength, (PWSTR)(a1 + 88)) )
      {
        v59 = 0LL;
        v61 = 0LL;
        v60 = 0LL;
        v54 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &lParam,
          L"Windows.Management.Deployment.PackageManager",
          0x2Du,
          0x2Cu);
        if ( (int)Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager>>(
                    v54,
                    (__int64 *)&v59) >= 0 )
        {
          v30 = v59;
          lParam.Reserved.Reserved1 = (PVOID)*((_QWORD *)*v59 + 21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
          v31 = -1LL;
          do
          {
            ++v31;
          }
          while ( *(_WORD *)(a1 + 2 * v31 + 88) );
          if ( v31 > 0xFFFFFFFF )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
            goto LABEL_56;
          }
          v32 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v31);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, (PCWSTR)(a1 + 88), v32, v31);
          if ( ((__int64 (__fastcall *)(Microsoft::WRL::Wrappers::Details **, _QWORD, __int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))lParam.Reserved.Reserved1)(
                 v30,
                 0LL,
                 v51,
                 &v61) >= 0 )
          {
            v33 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v61;
            v34 = **v61;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
            if ( v34(v33, &GUID_a6612fb6_7688_4ace_95fb_359538e7aa01, &v60) >= 0 )
            {
              v36 = (HSTRING *)(a1 + 56);
              if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                    *(Microsoft::WRL::Wrappers::Details **)(a1 + 56),
                                    0LL,
                                    v35) )
              {
                v37 = v60;
                v38 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v60 + 48LL);
                WindowsDeleteString(*v36);
                *v36 = 0LL;
                v38(v37, a1 + 56);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
      }
      v10 = (DWORD *)(a1 + 48);
    }
    dwSize[0] = 261;
    v31 = a1 + 218;
    if ( !QueryFullProcessImageNameW(v27, 0, (LPWSTR)(a1 + 218), dwSize) )
    {
      *(_WORD *)v31 = 0;
      *(_DWORD *)(a1 + 80) = 0;
    }
    v30 = (Microsoft::WRL::Wrappers::Details **)(a1 + 56);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          *(Microsoft::WRL::Wrappers::Details **)(a1 + 56),
                          0LL,
                          v39) )
    {
      *(_OWORD *)&lParam.Reserved.Reserved1 = 0LL;
      LODWORD(lParam.Reserved.Reserved1) = *v10;
      EnumWindows(GamingAudio::EnumWindowsProc, (LPARAM)&lParam);
      if ( *(_QWORD *)&lParam.Reserved.Reserved2[8] )
      {
        v41 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
                (HSTRING *)(a1 + 56),
                (const unsigned __int16 **)&lParam.Reserved.Reserved2[8]);
        if ( v41 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            376LL,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
            (const char *)(unsigned int)v41);
        }
        CoTaskMemFree(*(LPVOID *)&lParam.Reserved.Reserved2[8]);
      }
    }
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(*v30, 0LL, v40) )
    {
      goto LABEL_59;
    }
    v63[0] = 0;
    packageFullNameLength = 261;
    if ( !(unsigned int)SHGetFileDescriptionW(a1 + 218, 0LL, 0LL, (__int64)v63, (__int64)&packageFullNameLength) )
    {
      goto LABEL_59;
    }
    do
    {
      ++v29;
    }
    while ( v63[v29] );
    if ( v29 <= 0xFFFFFFFF )
    {
      v43 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 56), v63, v29);
      goto LABEL_57;
    }
LABEL_56:
    v43 = -2147024362;
LABEL_57:
    if ( v43 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        389LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
        (const char *)(unsigned int)v43);
    }
LABEL_59:
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(*v30, 0LL, v42) || *(_WORD *)v31 )
    {
      v3 = a3;
    }
    else
    {
      v3 = a3;
      if ( !*(_DWORD *)(a1 + 72) )
      {
        *(_DWORD *)(a1 + 80) = 0;
      }
    }
    goto LABEL_64;
  }
LABEL_65:
  if ( *(_DWORD *)(a1 + 80) )
  {
    *(_QWORD *)dwSize = 0LL;
    v44 = *v3;
    v45 = ***v3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwSize);
    v46 = v45((__int64)v44, &GUID_f4b1a599_7266_4319_a8ca_e70acb11e8cd, (__int64 *)dwSize);
    v7 = v46;
    if ( v46 < 0 )
    {
      v47 = 407LL;
LABEL_74:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v47,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
        (const char *)(unsigned int)v46);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwSize);
      goto LABEL_75;
    }
    v48 = *(_QWORD *)dwSize;
    if ( *(_QWORD *)(a1 + 752) != *(_QWORD *)dwSize )
    {
      if ( *(_QWORD *)dwSize )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)dwSize + 8LL))(*(_QWORD *)dwSize);
      }
      v62[0] = *(void **)(a1 + 752);
      *(_QWORD *)(a1 + 752) = v48;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v62);
    }
    v46 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 752) + 80LL))(*(_QWORD *)(a1 + 752), a1);
    v7 = v46;
    if ( v46 < 0 )
    {
      v47 = 412LL;
      goto LABEL_74;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwSize);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
  return 0LL;
}
