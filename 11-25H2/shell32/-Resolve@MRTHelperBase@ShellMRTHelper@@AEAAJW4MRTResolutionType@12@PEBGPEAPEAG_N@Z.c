/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG_N@Z @ 0x1804E9884
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1804E9F80 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180111280 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180120DAC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18021B060 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x1804E73D0 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1804E7BC0 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1804E8B1C (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1804E8B98 (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1804E8C14 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1804E8C90 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1804EA850 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64359362@@@details@wil@@QEAA_NXZ @ 0x1804EC750 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64359362@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 (__fastcall *v47)(HSTRING, __int64, const WCHAR *, _QWORD); // rdi
  const WCHAR *v48; // r8
  unsigned int v49; // r8d
  HSTRING Reserved1; // rdi
  __int64 v51; // rcx
  const WCHAR *v52; // rdx
  HSTRING v53; // rbx
  __int64 v54; // rcx
  HSTRING_HEADER *v55; // rax
  int v56; // eax
  __int64 v57; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v59; // rax
  int *ppv; // [rsp+20h] [rbp-E0h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER v63; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v64; // [rsp+78h] [rbp-88h] BYREF
  HSTRING string; // [rsp+80h] [rbp-80h] BYREF
  int v66[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v67; // [rsp+90h] [rbp-70h]
  __int64 v68; // [rsp+98h] [rbp-68h]
  UINT32 length[2]; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER ppszPathOut; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING_HEADER v71; // [rsp+C8h] [rbp-38h] BYREF
  ShellMRTHelper::Common *v72; // [rsp+E0h] [rbp-20h]
  WCHAR pszOutBuf[264]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v64 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, &v64, a3);
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(v72, v7);
  v10 = &pszStart;
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(v72, v8) )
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
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v66);
        v67 = -1LL;
        v68 = -1LL;
        Instance = v45(v44, a3, v66);
        v20 = Instance;
        v42 = retaddr;
        if ( Instance >= 0 )
        {
LABEL_55:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          goto LABEL_56;
        }
        v43 = 291LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 45) )
        {
          v20 = -2147024809;
          goto LABEL_55;
        }
        v46 = string;
        v47 = *(__int64 (__fastcall **)(HSTRING, __int64, const WCHAR *, _QWORD))(*(_QWORD *)string + 48LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v66);
        v67 = -1LL;
        v68 = -1LL;
        v48 = &pszStart;
        if ( *(_QWORD *)(a1 + 48) )
          v48 = *(const WCHAR **)(a1 + 48);
        ppv = v66;
        Instance = v47(v46, a3, v48, 0LL);
        v20 = Instance;
        v42 = retaddr;
        if ( Instance >= 0 )
          goto LABEL_55;
        v43 = 297LL;
      }
    }
    else
    {
      v43 = 287LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v42,
      (void *)v43,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance);
    goto LABEL_55;
  }
  v14 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v11, v12, v13);
  v15 = v14;
  if ( *(_BYTE *)(a1 + 46) && ((unsigned int)(v14 + 2147024894) <= 1 || v14 == -2147023728) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_64359362>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64359362>::GetImpl'::`2'::impl);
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
        (void *)0x144,
        (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v16);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      goto LABEL_69;
    }
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)v66,
            (__int64)ppszPathOut.Reserved.Reserved1,
            0xFFFFFFFFFFFFFFFFuLL);
    v15 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v17);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      goto LABEL_69;
    }
    v18 = *(_QWORD *)v66;
    *(_QWORD *)v66 = 0LL;
    v68 = 0LL;
    v67 = 0LL;
    *a4 = v18;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
LABEL_68:
    v15 = 0;
    goto LABEL_69;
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
            ++v22;
          while ( *(_WORD *)(v21 + 2 * v22) );
          v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)v66,
                  v21,
                  v22 - 1);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x155,
            (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v20);
        }
        *(_QWORD *)length = 0LL;
        string = 0LL;
        if ( v20 < 0 )
          goto LABEL_31;
        v23 = *(_QWORD *)(a1 + 8);
        v24 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v23 + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
        v25 = v24(v23, *(_QWORD *)v66, &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, length);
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
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v66);
            v67 = -1LL;
            v68 = -1LL;
            v25 = v31(v30, v66);
            v20 = v25;
            v26 = retaddr;
            if ( v25 >= 0 )
            {
LABEL_31:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
              goto LABEL_56;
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
          (void *)v27,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v25);
        goto LABEL_31;
      }
      v32 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
      if ( v32 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17D,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v32);
LABEL_57:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_64359362>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64359362>::GetImpl'::`2'::impl);
        WindowsDeleteString(0LL);
        string = 0LL;
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&ppszPathOut, &v64, v49)[1].Reserved.Reserved1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 48));
        v52 = &pszStart;
        if ( *(_QWORD *)v51 )
          v52 = *(const WCHAR **)v51;
        v53 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         &hstringHeader,
                         v52,
                         *(_DWORD *)(v51 + 8))[1].Reserved.Reserved1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(a1 + 72));
        if ( *(_QWORD *)v54 )
          v10 = *(const WCHAR **)v54;
        v55 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, v10, *(_DWORD *)(v54 + 8));
        v56 = ShellMRTHelper::Common::TryFallbackToFilePath(
                (ShellMRTHelper::Common *)v55[1].Reserved.Reserved1,
                v53,
                Reserved1,
                (HSTRING)&string,
                (HSTRING *)ppv);
        v15 = v56;
        if ( v56 < 0 )
        {
          v57 = 473LL;
LABEL_63:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v57,
            (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v56);
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_69;
        }
        length[0] = 0;
        StringRawBuffer = WindowsGetStringRawBuffer(string, length);
        v56 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)v66,
                (__int64)StringRawBuffer,
                length[0]);
        v15 = v56;
        if ( v56 < 0 )
        {
          v57 = 477LL;
          goto LABEL_63;
        }
        WindowsDeleteString(string);
LABEL_67:
        v59 = *(_QWORD *)v66;
        *(_QWORD *)v66 = 0LL;
        v68 = 0LL;
        v67 = 0LL;
        *a4 = v59;
        goto LABEL_68;
      }
      v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)v66,
              (__int64)pszOutBuf,
              0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_35;
    }
    if ( !*(_BYTE *)(a1 + 45) || !ShellMRTHelper::Common::HasMsAppXUriScheme(v72, (HSTRING)0x80070490LL) )
    {
      v39 = *(_QWORD *)(a1 + 8);
      v40 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v39 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v66);
      v67 = -1LL;
      v68 = -1LL;
      v33 = v40(v39, *(_QWORD *)(a1 + 16), a3, v66);
LABEL_35:
      v20 = v33;
      goto LABEL_56;
    }
    string = 0LL;
    v34 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&string);
    v36 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
            v72,
            (struct Windows::Foundation::IUriRuntimeClass *)v34,
            v35);
    v20 = v36;
    if ( v36 >= 0 )
    {
      v37 = *(_QWORD *)(a1 + 8);
      v38 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, int *))(*(_QWORD *)v37 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v66);
      v67 = -1LL;
      v68 = -1LL;
      v20 = v38(v37, *(_QWORD *)(a1 + 16), string, v66);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A6,
        (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v36);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&string);
LABEL_56:
    if ( v20 >= 0 )
      goto LABEL_67;
    goto LABEL_57;
  }
  if ( v14 != -2147024891 && (unsigned int)(v14 + 2147024894) > 1 && v14 != -2147023728 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v14);
LABEL_69:
  v72 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v66);
  return v15;
}
