/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1804DD394
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1804DDB04 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800C2660 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116AF0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18021DF6C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x1804DB7F0 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1804DBFE0 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1804DC92C (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1804DC9A8 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1804DE3D0 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // r13
  char v9; // di
  const WCHAR *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rdx
  HRESULT v14; // eax
  signed int v15; // ebx
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  LPVOID v18; // rbx
  __int64 (__fastcall *v19)(LPVOID, __int64, int *); // rdi
  LPVOID v20; // rbx
  __int64 (__fastcall *v21)(LPVOID, __int64, const WCHAR *, _QWORD); // rdi
  const WCHAR *v22; // r8
  int v23; // eax
  unsigned int v24; // ebx
  HRESULT v25; // eax
  int v26; // eax
  __int64 v27; // rax
  wchar_t *v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(__int64, _QWORD, GUID *, UINT32 *); // rbx
  int v33; // eax
  wil::details::in1diag3 *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, _QWORD, LPVOID *); // rdi
  LPVOID v38; // rbx
  __int64 (__fastcall *v39)(LPVOID, int *); // rdi
  HRESULT v40; // eax
  signed int v41; // eax
  void **v42; // rax
  unsigned __int16 **v43; // r8
  int v44; // eax
  __int64 v45; // rdi
  __int64 (__fastcall *v46)(__int64, _QWORD, LPVOID, int *); // rbx
  __int64 v47; // rdi
  __int64 (__fastcall *v48)(__int64, _QWORD, __int64, int *); // rbx
  unsigned int v49; // r8d
  HSTRING Reserved1; // rdi
  __int64 v51; // rcx
  const WCHAR *v52; // rdx
  HSTRING v53; // rbx
  __int64 v54; // rcx
  HSTRING_HEADER *v55; // rax
  int v56; // eax
  __int64 v57; // rdx
  PCWSTR v58; // rax
  __int64 v59; // rax
  int *bIgnoreCase; // [rsp+20h] [rbp-E0h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v63; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v64; // [rsp+70h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  UINT32 length[2]; // [rsp+80h] [rbp-80h] BYREF
  int v67[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v68; // [rsp+90h] [rbp-70h]
  __int64 v69; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER ppszPathOut; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v71; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING string; // [rsp+D8h] [rbp-28h]
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v64 = (const WCHAR *)a3;
  *a4 = 0LL;
  *(_QWORD *)v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v71, &v64, a3);
  length[0] = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, length);
  v8 = &pszStart;
  if ( length[0] >= 5 && CompareStringOrdinal(StringRawBuffer, 5, L"file:", 5, 1) == 2 )
  {
    v9 = 1;
    goto LABEL_6;
  }
  v9 = 0;
  length[0] = 0;
  v10 = WindowsGetStringRawBuffer(string, length);
  v13 = 11LL;
  if ( length[0] >= 0xB && CompareStringOrdinal(v10, 11, L"ms-appdata:", 11, 1) == 2 )
  {
LABEL_6:
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v14 = CoCreateInstance(
            &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
            0LL,
            1u,
            &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
            &ppv);
    v15 = v14;
    v16 = retaddr;
    if ( v14 >= 0 )
    {
      if ( v9 )
      {
        v18 = ppv;
        v19 = *(__int64 (__fastcall **)(LPVOID, __int64, int *))(*(_QWORD *)ppv + 56LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v67);
        v68 = -1LL;
        v69 = -1LL;
        v14 = v19(v18, a3, v67);
        v15 = v14;
        v16 = retaddr;
        if ( v14 >= 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          goto LABEL_59;
        }
        v17 = 285LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 45) )
        {
          v15 = -2147024809;
          goto LABEL_18;
        }
        v20 = ppv;
        v21 = *(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 48LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v67);
        v68 = -1LL;
        v69 = -1LL;
        v22 = &pszStart;
        if ( *(_QWORD *)(a1 + 48) )
          v22 = *(const WCHAR **)(a1 + 48);
        bIgnoreCase = v67;
        v14 = v21(v20, a3, v22, 0LL);
        v15 = v14;
        v16 = retaddr;
        if ( v14 >= 0 )
          goto LABEL_18;
        v17 = 291LL;
      }
    }
    else
    {
      v17 = 281LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v16,
      (void *)v17,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v14);
    goto LABEL_18;
  }
  v23 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v13, v11, v12);
  v24 = v23;
  if ( !*(_BYTE *)(a1 + 46) || (unsigned int)(v23 + 2147024894) > 1 && v23 != -2147023728 )
  {
    if ( v23 < 0 )
    {
      if ( v23 != -2147024891 && (unsigned int)(v23 + 2147024894) > 1 && v23 != -2147023728 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v23);
      goto LABEL_72;
    }
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) == 123 )
      {
        v28 = wcschr((const wchar_t *)a3, 0x3Fu);
        v15 = v28 == 0LL ? 0x8000FFFF : 0;
        if ( v28 )
        {
          v29 = (__int64)(v28 + 1);
          v30 = -1LL;
          do
            ++v30;
          while ( *(_WORD *)(v29 + 2 * v30) );
          v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)v67,
                  v29,
                  v30 - 1);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x14A,
            (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v15);
        }
        *(_QWORD *)length = 0LL;
        ppv = 0LL;
        if ( v15 < 0 )
          goto LABEL_47;
        v31 = *(_QWORD *)(a1 + 8);
        v32 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, UINT32 *))(*(_QWORD *)v31 + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
        v33 = v32(v31, *(_QWORD *)v67, &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2, length);
        v15 = v33;
        v34 = retaddr;
        if ( v33 >= 0 )
        {
          v36 = *(_QWORD *)length;
          v37 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(**(_QWORD **)length + 56LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v33 = v37(v36, *(_QWORD *)(a1 + 16), &ppv);
          v15 = v33;
          v34 = retaddr;
          if ( v33 >= 0 )
          {
            v38 = ppv;
            v39 = *(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 32LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v67);
            v68 = -1LL;
            v69 = -1LL;
            v33 = v39(v38, v67);
            v15 = v33;
            v34 = retaddr;
            if ( v33 >= 0 )
            {
LABEL_47:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)length);
              goto LABEL_59;
            }
            v35 = 357LL;
          }
          else
          {
            v35 = 346LL;
          }
        }
        else
        {
          v35 = 341LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v34,
          (void *)v35,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v33);
        goto LABEL_47;
      }
      v40 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x172,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v40);
        goto LABEL_60;
      }
      v41 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)v67,
              (__int64)pszOutBuf,
              0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 45)
        && ShellMRTHelper::Common::HasMsAppXUriScheme((ShellMRTHelper::Common *)string, (HSTRING)0x80070490LL) )
      {
        ppv = 0LL;
        v42 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&ppv);
        v44 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
                (ShellMRTHelper::Common *)string,
                (struct Windows::Foundation::IUriRuntimeClass *)v42,
                v43);
        v15 = v44;
        if ( v44 >= 0 )
        {
          v45 = *(_QWORD *)(a1 + 8);
          v46 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, int *))(*(_QWORD *)v45 + 64LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v67);
          v68 = -1LL;
          v69 = -1LL;
          v15 = v46(v45, *(_QWORD *)(a1 + 16), ppv, v67);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x19B,
            (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v44);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&ppv);
LABEL_59:
        if ( v15 >= 0 )
        {
LABEL_70:
          v59 = *(_QWORD *)v67;
          *(_QWORD *)v67 = 0LL;
          v69 = 0LL;
          v68 = 0LL;
          *a4 = v59;
          goto LABEL_71;
        }
LABEL_60:
        WindowsDeleteString(0LL);
        ppv = 0LL;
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
          v8 = *(const WCHAR **)v54;
        v55 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, v8, *(_DWORD *)(v54 + 8));
        v56 = ShellMRTHelper::Common::TryFallbackToFilePath(
                (ShellMRTHelper::Common *)v55[1].Reserved.Reserved1,
                v53,
                Reserved1,
                (HSTRING)&ppv,
                (HSTRING *)bIgnoreCase);
        v24 = v56;
        if ( v56 < 0 )
        {
          v57 = 457LL;
LABEL_66:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v57,
            (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)(unsigned int)v56);
          WindowsDeleteString((HSTRING)ppv);
          ppv = 0LL;
          goto LABEL_72;
        }
        length[0] = 0;
        v58 = WindowsGetStringRawBuffer((HSTRING)ppv, length);
        v56 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)v67,
                (__int64)v58,
                length[0]);
        v24 = v56;
        if ( v56 < 0 )
        {
          v57 = 461LL;
          goto LABEL_66;
        }
        WindowsDeleteString((HSTRING)ppv);
        goto LABEL_70;
      }
      v47 = *(_QWORD *)(a1 + 8);
      v48 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v47 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v67);
      v68 = -1LL;
      v69 = -1LL;
      v41 = v48(v47, *(_QWORD *)(a1 + 16), a3, v67);
    }
    v15 = v41;
    goto LABEL_59;
  }
  memset(&ppszPathOut, 0, sizeof(ppszPathOut));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  *(_QWORD *)&ppszPathOut.Reserved.Reserved2[8] = -1LL;
  *(_QWORD *)&ppszPathOut.Reserved.Reserved2[16] = -1LL;
  v25 = PathAllocCombine(*(PCWSTR *)(a1 + 72), (PCWSTR)a3, 0, (PWSTR *)&ppszPathOut);
  v24 = v25;
  if ( v25 >= 0 )
  {
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)v67,
            (__int64)ppszPathOut.Reserved.Reserved1,
            0xFFFFFFFFFFFFFFFFuLL);
    v24 = v26;
    if ( v26 >= 0 )
    {
      v27 = *(_QWORD *)v67;
      *(_QWORD *)v67 = 0LL;
      v69 = 0LL;
      v68 = 0LL;
      *a4 = v27;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
LABEL_71:
      v24 = 0;
      goto LABEL_72;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v26);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v25);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  }
LABEL_72:
  string = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v67);
  return v24;
}
