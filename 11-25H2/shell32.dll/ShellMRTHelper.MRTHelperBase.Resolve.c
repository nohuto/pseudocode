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
__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  HSTRING v8; // rdx
  HSTRING v9; // rdx
  char HasFileUriScheme; // di
  const WCHAR *v11; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // eax
  unsigned int v16; // ebx
  HRESULT v17; // eax
  int v18; // eax
  __int64 v19; // rax
  wchar_t *v20; // rdx
  signed int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, _QWORD, GUID *, UINT32 *); // rbx
  int v26; // eax
  wil::details::in1diag3 *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, _QWORD, HSTRING *); // rdi
  HSTRING v31; // rbx
  __int64 (__fastcall *v32)(HSTRING, int *); // rdi
  HRESULT v33; // eax
  signed int v34; // eax
  void **v35; // rax
  unsigned __int16 **v36; // r8
  int v37; // eax
  __int64 v38; // rdi
  __int64 (__fastcall *v39)(__int64, _QWORD, HSTRING, int *); // rbx
  __int64 v40; // rdi
  __int64 (__fastcall *v41)(__int64, _QWORD, __int64, int *); // rbx
  HRESULT Instance; // eax
  wil::details::in1diag3 *v43; // rcx
  __int64 v44; // rdx
  HSTRING v45; // rbx
  __int64 (__fastcall *v46)(HSTRING, __int64, int *); // rdi
  HSTRING v47; // rbx
  __int64 (__fastcall *v48)(HSTRING, __int64, const WCHAR *, _QWORD, int *); // rdi
  const WCHAR *v49; // r8
  ShellMRTHelper::Common *Reserved1; // rdi
  __int64 v51; // rcx
  const WCHAR *v52; // rdx
  HSTRING v53; // rbx
  __int64 v54; // rcx
  HSTRING_HEADER *v55; // rax
  int v56; // eax
  __int64 v57; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v59; // rax
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER v62; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v63; // [rsp+78h] [rbp-88h] BYREF
  HSTRING string; // [rsp+80h] [rbp-80h] BYREF
  int v65[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v66; // [rsp+90h] [rbp-70h]
  __int64 v67; // [rsp+98h] [rbp-68h]
  UINT32 length[2]; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER ppszPathOut; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING_HEADER v70; // [rsp+C8h] [rbp-38h] BYREF
  ShellMRTHelper::Common *v71; // [rsp+E0h] [rbp-20h]
  WCHAR pszOutBuf[264]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v63 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v70, &v63);
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v71, v8);
  v11 = &pszStart;
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v71, v9) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    Instance = CoCreateInstance(
                 &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
                 0LL,
                 1u,
                 &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
                 (LPVOID *)&string);
    v21 = Instance;
    v43 = retaddr;
    if ( Instance >= 0 )
    {
      if ( HasFileUriScheme )
      {
        v45 = string;
        v46 = *(__int64 (__fastcall **)(HSTRING, __int64, int *))(*(_QWORD *)string + 56LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v65);
        v66 = -1LL;
        v67 = -1LL;
        Instance = v46(v45, a3, v65);
        v21 = Instance;
        v43 = retaddr;
        if ( Instance >= 0 )
        {
LABEL_56:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          goto LABEL_57;
        }
        v44 = 291LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 45) )
        {
          v21 = -2147024809;
          goto LABEL_56;
        }
        v47 = string;
        v48 = *(__int64 (__fastcall **)(HSTRING, __int64, const WCHAR *, _QWORD, int *))(*(_QWORD *)string + 48LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v65);
        v66 = -1LL;
        v67 = -1LL;
        v49 = &pszStart;
        if ( *(_QWORD *)(a1 + 48) )
        {
          v49 = *(const WCHAR **)(a1 + 48);
        }
        Instance = v48(v47, a3, v49, 0LL, v65);
        v21 = Instance;
        v43 = retaddr;
        if ( Instance >= 0 )
        {
          goto LABEL_56;
        }
        v44 = 297LL;
      }
    }
    else
    {
      v44 = 287LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v43,
      v44,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance);
    goto LABEL_56;
  }
  v15 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v12, v13, v14);
  v16 = v15;
  if ( *(_BYTE *)(a1 + 46) && ((unsigned int)(v15 + 2147024894) <= 1 || v15 == -2147023728) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_64359362>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64359362>::GetImpl'::`2'::impl);
    memset(&ppszPathOut, 0, sizeof(ppszPathOut));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&ppszPathOut.Reserved.Reserved2[16] = -1LL;
    v17 = PathAllocCombine(*(PCWSTR *)(a1 + 72), (PCWSTR)a3, 0, (PWSTR *)&ppszPathOut);
    v16 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        324LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v17);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
      goto LABEL_70;
    }
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v65,
            (__int64)ppszPathOut.Reserved.Reserved1,
            0xFFFFFFFFFFFFFFFFuLL);
    v16 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        325LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v18);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
      goto LABEL_70;
    }
    v19 = *(_QWORD *)v65;
    *(_QWORD *)v65 = 0LL;
    v67 = 0LL;
    v66 = 0LL;
    *a4 = v19;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
LABEL_69:
    v16 = 0;
    goto LABEL_70;
  }
  if ( v15 >= 0 )
  {
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) == 123 )
      {
        v20 = wcschr((const wchar_t *)a3, 0x3Fu);
        v21 = v20 == 0LL ? 0x8000FFFF : 0;
        if ( v20 )
        {
          v22 = (__int64)(v20 + 1);
          v23 = -1LL;
          do
          {
            ++v23;
          }
          while ( *(_WORD *)(v22 + 2 * v23) );
          v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v65,
                  v22,
                  v23 - 1);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            341LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v21);
        }
        *(_QWORD *)length = 0LL;
        string = 0LL;
        if ( v21 < 0 )
        {
          goto LABEL_31;
        }
        v24 = *(_QWORD *)(a1 + 8);
        v25 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v24 + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
        v26 = v25(v24, *(_QWORD *)v65, &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, length);
        v21 = v26;
        v27 = retaddr;
        if ( v26 >= 0 )
        {
          v29 = *(_QWORD *)length;
          v30 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(**(_QWORD **)length + 56LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          v26 = v30(v29, *(_QWORD *)(a1 + 16), &string);
          v21 = v26;
          v27 = retaddr;
          if ( v26 >= 0 )
          {
            v31 = string;
            v32 = *(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)string + 32LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v65);
            v66 = -1LL;
            v67 = -1LL;
            v26 = v32(v31, v65);
            v21 = v26;
            v27 = retaddr;
            if ( v26 >= 0 )
            {
LABEL_31:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
              goto LABEL_57;
            }
            v28 = 368LL;
          }
          else
          {
            v28 = 357LL;
          }
        }
        else
        {
          v28 = 352LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v27,
          v28,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v26);
        goto LABEL_31;
      }
      v33 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
      if ( v33 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          381LL,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v33);
LABEL_58:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_64359362>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64359362>::GetImpl'::`2'::impl);
        WindowsDeleteString(0LL);
        string = 0LL;
        Reserved1 = (ShellMRTHelper::Common *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                &ppszPathOut,
                                                &v63)[1].Reserved.Reserved1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 48));
        v52 = &pszStart;
        if ( *(_QWORD *)v51 )
        {
          v52 = *(const WCHAR **)v51;
        }
        v53 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         &hstringHeader,
                         v52,
                         *(_DWORD *)(v51 + 8))[1].Reserved.Reserved1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 72));
        if ( *(_QWORD *)v54 )
        {
          v11 = *(const WCHAR **)v54;
        }
        v55 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, v11, *(_DWORD *)(v54 + 8));
        v56 = ShellMRTHelper::Common::TryFallbackToFilePath(
                (ShellMRTHelper::Common *)v55[1].Reserved.Reserved1,
                v53,
                Reserved1,
                &string);
        v16 = v56;
        if ( v56 < 0 )
        {
          v57 = 473LL;
LABEL_64:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v57,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v56);
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_70;
        }
        length[0] = 0;
        StringRawBuffer = WindowsGetStringRawBuffer(string, length);
        v56 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v65,
                (__int64)StringRawBuffer,
                length[0]);
        v16 = v56;
        if ( v56 < 0 )
        {
          v57 = 477LL;
          goto LABEL_64;
        }
        WindowsDeleteString(string);
LABEL_68:
        v59 = *(_QWORD *)v65;
        *(_QWORD *)v65 = 0LL;
        v67 = 0LL;
        v66 = 0LL;
        *a4 = v59;
        goto LABEL_69;
      }
      v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v65,
              (__int64)pszOutBuf,
              0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 45) && ShellMRTHelper::Common::HasMsAppXUriScheme(v71, (HSTRING)0x80070490LL) )
      {
        string = 0LL;
        v35 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&string);
        v37 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
                v71,
                (struct Windows::Foundation::IUriRuntimeClass *)v35,
                v36);
        v21 = v37;
        if ( v37 >= 0 )
        {
          v38 = *(_QWORD *)(a1 + 8);
          v39 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, int *))(*(_QWORD *)v38 + 64LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v65);
          v66 = -1LL;
          v67 = -1LL;
          v21 = v39(v38, *(_QWORD *)(a1 + 16), string, v65);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            422LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v37);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&string);
LABEL_57:
        if ( v21 >= 0 )
        {
          goto LABEL_68;
        }
        goto LABEL_58;
      }
      v40 = *(_QWORD *)(a1 + 8);
      v41 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v40 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v65);
      v66 = -1LL;
      v67 = -1LL;
      v34 = v41(v40, *(_QWORD *)(a1 + 16), a3, v65);
    }
    v21 = v34;
    goto LABEL_57;
  }
  if ( v15 != -2147024891 && (unsigned int)(v15 + 2147024894) > 1 && v15 != -2147023728 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      331LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v15);
  }
LABEL_70:
  v71 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v65);
  return v16;
}
