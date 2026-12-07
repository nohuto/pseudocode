/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG_N@Z
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64359362@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HSTRING v7; // rdx
  HSTRING v8; // rdx
  char HasFileUriScheme; // di
  const WCHAR *v10; // r13
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  unsigned int v15; // ebx
  HRESULT v16; // eax
  int v17; // eax
  __int64 v18; // rax
  wchar_t *v19; // rdx
  signed int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, _QWORD, GUID *, UINT32 *); // rbx
  int v25; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, HSTRING *); // rdi
  HSTRING v30; // rbx
  __int64 (__fastcall *v31)(HSTRING, int *); // rdi
  HRESULT v32; // eax
  signed int v33; // eax
  void **v34; // rax
  unsigned __int16 **v35; // r8
  int v36; // eax
  __int64 v37; // rdi
  __int64 (__fastcall *v38)(__int64, _QWORD, HSTRING, int *); // rbx
  __int64 v39; // rdi
  __int64 (__fastcall *v40)(__int64, _QWORD, __int64, int *); // rbx
  HRESULT Instance; // eax
  wil::details::in1diag3 *v42; // rcx
  __int64 v43; // rdx
  HSTRING v44; // rbx
  __int64 (__fastcall *v45)(HSTRING, __int64, int *); // rdi
  HSTRING v46; // rbx
  __int64 (__fastcall *v47)(HSTRING, __int64, const WCHAR *, _QWORD, int *); // rdi
  const WCHAR *v48; // r8
  ShellMRTHelper::Common *Reserved1; // rdi
  __int64 v50; // rcx
  const WCHAR *v51; // rdx
  HSTRING v52; // rbx
  __int64 v53; // rcx
  HSTRING_HEADER *v54; // rax
  int v55; // eax
  __int64 v56; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v58; // rax
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER v61; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v62; // [rsp+78h] [rbp-88h] BYREF
  HSTRING string; // [rsp+80h] [rbp-80h] BYREF
  int v64[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v65; // [rsp+90h] [rbp-70h]
  __int64 v66; // [rsp+98h] [rbp-68h]
  UINT32 length[2]; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER ppszPathOut; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING_HEADER v69; // [rsp+C8h] [rbp-38h] BYREF
  ShellMRTHelper::Common *v70; // [rsp+E0h] [rbp-20h]
  WCHAR pszOutBuf[264]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v62 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, &v62);
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v70, v7);
  v10 = &pszStart;
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v70, v8) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    Instance = CoCreateInstance(
                 &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
                 0LL,
                 1u,
                 &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
                 (LPVOID *)&string);
    v20 = Instance;
    v42 = retaddr;
    if ( Instance >= 0 )
    {
      if ( HasFileUriScheme )
      {
        v44 = string;
        v45 = *(__int64 (__fastcall **)(HSTRING, __int64, int *))(*(_QWORD *)string + 56LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
        v65 = -1LL;
        v66 = -1LL;
        Instance = v45(v44, a3, v64);
        v20 = Instance;
        v42 = retaddr;
        if ( Instance >= 0 )
        {
LABEL_56:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          goto LABEL_57;
        }
        v43 = 291LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 45) )
        {
          v20 = -2147024809;
          goto LABEL_56;
        }
        v46 = string;
        v47 = *(__int64 (__fastcall **)(HSTRING, __int64, const WCHAR *, _QWORD, int *))(*(_QWORD *)string + 48LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
        v65 = -1LL;
        v66 = -1LL;
        v48 = &pszStart;
        if ( *(_QWORD *)(a1 + 48) )
        {
          v48 = *(const WCHAR **)(a1 + 48);
        }
        Instance = v47(v46, a3, v48, 0LL, v64);
        v20 = Instance;
        v42 = retaddr;
        if ( Instance >= 0 )
        {
          goto LABEL_56;
        }
        v43 = 297LL;
      }
    }
    else
    {
      v43 = 287LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v42,
      v43,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance);
    goto LABEL_56;
  }
  v14 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v11, v12, v13);
  v15 = v14;
  if ( *(_BYTE *)(a1 + 46) && ((unsigned int)(v14 + 2147024894) <= 1 || v14 == -2147023728) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_64359362>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64359362>::GetImpl'::`2'::impl);
    memset(&ppszPathOut, 0, sizeof(ppszPathOut));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[16] = -1LL;
    v16 = PathAllocCombine(*(PCWSTR *)(a1 + 72), (PCWSTR)a3, 0, (PWSTR *)&ppszPathOut);
    v15 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        324LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v16);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      goto LABEL_70;
    }
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v64,
            (__int64)ppszPathOut.Reserved.Reserved1,
            0xFFFFFFFFFFFFFFFFuLL);
    v15 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        325LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v17);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      goto LABEL_70;
    }
    v18 = *(_QWORD *)v64;
    *(_QWORD *)v64 = 0LL;
    v66 = 0LL;
    v65 = 0LL;
    *a4 = v18;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
LABEL_69:
    v15 = 0;
    goto LABEL_70;
  }
  if ( v14 >= 0 )
  {
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) == 123 )
      {
        v19 = wcschr((const wchar_t *)a3, 0x3Fu);
        v20 = v19 == 0LL ? 0x8000FFFF : 0;
        if ( v19 )
        {
          v21 = (__int64)(v19 + 1);
          v22 = -1LL;
          do
          {
            ++v22;
          }
          while ( *(_WORD *)(v21 + 2 * v22) );
          v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v64,
                  v21,
                  v22 - 1);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            341LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v20);
        }
        *(_QWORD *)length = 0LL;
        string = 0LL;
        if ( v20 < 0 )
        {
          goto LABEL_31;
        }
        v23 = *(_QWORD *)(a1 + 8);
        v24 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v23 + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
        v25 = v24(v23, *(_QWORD *)v64, &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, length);
        v20 = v25;
        v26 = retaddr;
        if ( v25 >= 0 )
        {
          v28 = *(_QWORD *)length;
          v29 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(**(_QWORD **)length + 56LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          v25 = v29(v28, *(_QWORD *)(a1 + 16), &string);
          v20 = v25;
          v26 = retaddr;
          if ( v25 >= 0 )
          {
            v30 = string;
            v31 = *(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)string + 32LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
            v65 = -1LL;
            v66 = -1LL;
            v25 = v31(v30, v64);
            v20 = v25;
            v26 = retaddr;
            if ( v25 >= 0 )
            {
LABEL_31:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
              goto LABEL_57;
            }
            v27 = 368LL;
          }
          else
          {
            v27 = 357LL;
          }
        }
        else
        {
          v27 = 352LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v26,
          v27,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v25);
        goto LABEL_31;
      }
      v32 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
      if ( v32 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          381LL,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v32);
LABEL_58:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_64359362>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64359362>::GetImpl'::`2'::impl);
        WindowsDeleteString(0LL);
        string = 0LL;
        Reserved1 = (ShellMRTHelper::Common *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                &ppszPathOut,
                                                &v62)[1].Reserved.Reserved1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 48));
        v51 = &pszStart;
        if ( *(_QWORD *)v50 )
        {
          v51 = *(const WCHAR **)v50;
        }
        v52 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         &hstringHeader,
                         v51,
                         *(_DWORD *)(v50 + 8))[1].Reserved.Reserved1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 72));
        if ( *(_QWORD *)v53 )
        {
          v10 = *(const WCHAR **)v53;
        }
        v54 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v61, v10, *(_DWORD *)(v53 + 8));
        v55 = ShellMRTHelper::Common::TryFallbackToFilePath(
                (ShellMRTHelper::Common *)v54[1].Reserved.Reserved1,
                v52,
                Reserved1,
                &string);
        v15 = v55;
        if ( v55 < 0 )
        {
          v56 = 473LL;
LABEL_64:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v56,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v55);
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_70;
        }
        length[0] = 0;
        StringRawBuffer = WindowsGetStringRawBuffer(string, length);
        v55 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v64,
                (__int64)StringRawBuffer,
                length[0]);
        v15 = v55;
        if ( v55 < 0 )
        {
          v56 = 477LL;
          goto LABEL_64;
        }
        WindowsDeleteString(string);
LABEL_68:
        v58 = *(_QWORD *)v64;
        *(_QWORD *)v64 = 0LL;
        v66 = 0LL;
        v65 = 0LL;
        *a4 = v58;
        goto LABEL_69;
      }
      v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v64,
              (__int64)pszOutBuf,
              0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 45) && ShellMRTHelper::Common::HasMsAppXUriScheme(v70, (HSTRING)0x80070490LL) )
      {
        string = 0LL;
        v34 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&string);
        v36 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
                v70,
                (struct Windows::Foundation::IUriRuntimeClass *)v34,
                v35);
        v20 = v36;
        if ( v36 >= 0 )
        {
          v37 = *(_QWORD *)(a1 + 8);
          v38 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, int *))(*(_QWORD *)v37 + 64LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
          v65 = -1LL;
          v66 = -1LL;
          v20 = v38(v37, *(_QWORD *)(a1 + 16), string, v64);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            422LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v36);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&string);
LABEL_57:
        if ( v20 >= 0 )
        {
          goto LABEL_68;
        }
        goto LABEL_58;
      }
      v39 = *(_QWORD *)(a1 + 8);
      v40 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v39 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
      v65 = -1LL;
      v66 = -1LL;
      v33 = v40(v39, *(_QWORD *)(a1 + 16), a3, v64);
    }
    v20 = v33;
    goto LABEL_57;
  }
  if ( v14 != -2147024891 && (unsigned int)(v14 + 2147024894) > 1 && v14 != -2147023728 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      331LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v14);
  }
LABEL_70:
  v70 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v64);
  return v15;
}
