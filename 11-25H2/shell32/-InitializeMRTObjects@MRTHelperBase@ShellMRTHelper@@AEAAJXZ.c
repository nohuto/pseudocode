/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1804E8C90
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG_N@Z @ 0x1804E9884 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180111280 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18021B060 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180245C8C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1802CD884 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1804EA0C0 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(
        ShellMRTHelper::MRTHelperBase *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // r15
  char v6; // al
  HRESULT Instance; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  PCWSTR *v10; // rbx
  unsigned __int64 v11; // rcx
  HRESULT v12; // eax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, GUID *, char *); // rbx
  __int64 **v15; // r14
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, GUID *, __int64 *); // rbx
  __int64 v18; // rdx
  __int64 v19; // r9
  unsigned int v20; // eax
  __int64 v21; // r9
  __int64 v22; // r8
  int v23; // ecx
  int v24; // ecx
  const wchar_t *v25; // r8
  int v26; // ecx
  int v27; // ecx
  const wchar_t *v28; // rdx
  int ppv; // [rsp+20h] [rbp-40h]
  PWSTR ppszPathOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v31; // [rsp+38h] [rbp-28h]
  __int64 v32; // [rsp+40h] [rbp-20h]
  WCHAR String2[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v5 = (__int64 *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( *((_BYTE *)this + 45) || (v6 = 1, *((_BYTE *)this + 46)) )
    v6 = 0;
  if ( v6 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      148LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)this);
  if ( Instance < 0 )
  {
    v8 = 150LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( *((_BYTE *)this + 45) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 40LL))(
               *(_QWORD *)this,
               *((_QWORD *)this + 6));
  }
  else
  {
    wcscpy(String2, L".pri");
    v10 = (PCWSTR *)((char *)this + 72);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 9);
    v11 = *((_QWORD *)this + 10);
    if ( v11 <= 4 || CompareStringOrdinal(&(*v10)[v11 - 4], 4, String2, 4, 1) != 2 )
    {
      ppszPathOut = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v31 = -1LL;
      v32 = -1LL;
      v12 = PathAllocCombine(*v10, L"resources.pri", 0, &ppszPathOut);
      Instance = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAB,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v12);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
        return (unsigned int)Instance;
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, PWSTR))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, ppszPathOut);
      if ( Instance < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
        return (unsigned int)Instance;
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      goto LABEL_23;
    }
    result = (*(__int64 (__fastcall **)(_QWORD, PCWSTR))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, *v10);
  }
  if ( (int)result >= 0 )
  {
LABEL_23:
    v13 = *(_QWORD *)this;
    v14 = *(__int64 (__fastcall **)(__int64, GUID *, char *))(**(_QWORD **)this + 72LL);
    v15 = (__int64 **)((char *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
    Instance = v14(v13, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, (char *)this + 16);
    if ( Instance < 0 )
    {
      v8 = 175LL;
      goto LABEL_9;
    }
    v16 = *(_QWORD *)this;
    v17 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(**(_QWORD **)this + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
    Instance = v17(v16, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, v5);
    if ( Instance < 0 )
    {
      v8 = 176LL;
      goto LABEL_9;
    }
    if ( *((_WORD *)this + 21) )
    {
      v19 = **v15;
      if ( *((_BYTE *)this + 43) )
      {
        Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v19 + 112))(*v15, *((unsigned __int16 *)this + 20));
        if ( Instance < 0 )
        {
          v8 = 182LL;
          goto LABEL_9;
        }
      }
      else
      {
        v20 = ShellMRTHelper::Common::ScaleFactorToResourceScale(*((unsigned int *)this + 6), v18, *v15, v19);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v21 + 120))(v22, v20);
        if ( Instance < 0 )
        {
          v8 = 186LL;
          goto LABEL_9;
        }
      }
    }
    if ( *((_BYTE *)this + 44) )
    {
      Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v15 + 128))(*v15, *((unsigned int *)this + 7));
      if ( Instance < 0 )
      {
        v8 = 192LL;
        goto LABEL_9;
      }
    }
    v23 = *((_DWORD *)this + 8);
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( v24 )
      {
        if ( v24 != 1 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            208LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL,
            ppv);
        v25 = L"light";
      }
      else
      {
        v25 = L"dark";
      }
      Instance = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, const wchar_t *))(**v15 + 144))(
                   *v15,
                   L"Theme",
                   v25);
      if ( Instance < 0 )
      {
        v8 = 213LL;
        goto LABEL_9;
      }
    }
    v26 = *((_DWORD *)this + 9);
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        if ( v27 != 1 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            230LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL,
            ppv);
        v28 = L"lightunplated";
      }
      else
      {
        v28 = L"unplated";
      }
      Instance = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *))(**v15 + 136))(*v15, v28);
      if ( Instance < 0 )
      {
        v8 = 235LL;
        goto LABEL_9;
      }
    }
    return 0LL;
  }
  return result;
}
