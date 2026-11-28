/*
 * XREFs of ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1802F1D1C
 * Callers:
 *     _lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_ @ 0x1802F19C0 (_lambda_f795b398bce3d67861a5d022c6b5ace7_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x18002F0B0 (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F100 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012EAE0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1802F0B90 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRunningShareUI::_ShowToast(RTL_SRWLOCK *a1, int a2)
{
  int SystemToastPrompt; // edi
  struct ISystemToastPrompt *v5; // rbx
  __int64 (__fastcall *v6)(struct ISystemToastPrompt *, __int64, __int64 *); // rdi
  __int64 (__fastcall *v7)(struct ISystemToastPrompt *, __int64, __int64, PVOID); // rdi
  __int64 v8; // rsi
  __int128 v9; // xmm6
  int v10; // eax
  const WCHAR *v11; // rcx
  int v12; // eax
  __int64 (__fastcall *v13)(struct ISystemToastPrompt *, __int64, __int64, _QWORD); // rdi
  _TP_TIMER *Ptr; // rcx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(struct ISystemToastPrompt *, __int64, __int64, int *); // rdi
  LPVOID v17; // rbx
  __int64 (__fastcall *v18)(LPVOID, GUID *, __int64 *); // rdi
  LPVOID v19; // rbx
  __int64 (__fastcall *v20)(LPVOID, _QWORD, HWND); // rdi
  HWND DesktopWindow; // rax
  __int64 v23; // [rsp+38h] [rbp-79h] BYREF
  int v24; // [rsp+40h] [rbp-71h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-69h] BYREF
  __int64 v26; // [rsp+50h] [rbp-61h] BYREF
  struct ISystemToastPrompt *v27; // [rsp+58h] [rbp-59h] BYREF
  RTL_SRWLOCK *v28; // [rsp+60h] [rbp-51h] BYREF
  unsigned __int16 *v29[3]; // [rsp+68h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-31h] BYREF
  __int64 v31; // [rsp+98h] [rbp-19h]
  __int128 v32; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+7h]

  v27 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  SystemToastPrompt = GetSystemToastPrompt(&v27);
  if ( SystemToastPrompt >= 0 )
  {
    v5 = v27;
    v23 = 0LL;
    v6 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v27 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    SystemToastPrompt = v6(v5, 5LL, &v23);
    if ( SystemToastPrompt < 0 )
    {
LABEL_37:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      goto LABEL_38;
    }
    memset(v29, 0, sizeof(v29));
    SystemToastPrompt = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                          (WCHAR **)v29,
                          (HINSTANCE)&_ImageBase,
                          9546LL);
    if ( SystemToastPrompt >= 0 )
    {
      v7 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, PVOID))(*(_QWORD *)v5 + 56LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&hstringHeader,
        (const WCHAR *)v29[0]);
      SystemToastPrompt = v7(v5, v23, 1LL, hstringHeader.Reserved.Reserved1);
    }
    wil::AcquireSRWLockExclusive(&v28, a1 + 6);
    v8 = 7LL;
    if ( a2 != 1 )
      v8 = 22LL;
    v9 = *(_OWORD *)&a1[v8 + 10].Ptr;
    if ( SystemToastPrompt < 0 )
    {
LABEL_25:
      Ptr = (_TP_TIMER *)a1[v8 + 1].Ptr;
      LODWORD(a1[v8].Ptr) = 0;
      if ( Ptr )
      {
        CloseThreadpoolTimer(Ptr);
        a1[v8 + 1].Ptr = 0LL;
      }
      LOBYTE(a1[v8 + 3].Ptr) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&a1[v8 + 4]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&a1[v8 + 7]);
      *(GUID *)&a1[v8 + 10].Ptr = GUID_NULL;
      a1[v8 + 12].Ptr = (PVOID)GetTickCount64();
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
      if ( SystemToastPrompt >= 0 )
      {
        v24 = 0;
        v15 = *(_QWORD *)v5;
        v31 = 0LL;
        v16 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, int *))(v15 + 32);
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.SystemToast.Share",
          0x1Au,
          0x19u);
        SystemToastPrompt = v16(v5, v23, v31, &v24);
        if ( SystemToastPrompt >= 0 && !v24 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
          SystemToastPrompt = CoCreateInstance(
                                (const IID *const)&a1[v8 + 13],
                                0LL,
                                4u,
                                &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                                &ppv);
          if ( SystemToastPrompt >= 0 )
          {
            v17 = ppv;
            v26 = 0LL;
            v18 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
            SystemToastPrompt = v18(v17, &GUID_b9b939fe_429a_45a0_8934_247a0c66348f, &v26);
            if ( SystemToastPrompt >= 0 )
            {
              v32 = v9;
              SystemToastPrompt = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v26 + 24LL))(
                                    v26,
                                    1LL,
                                    &v32);
              if ( SystemToastPrompt >= 0 )
              {
                v19 = ppv;
                v20 = *(__int64 (__fastcall **)(LPVOID, _QWORD, HWND))(*(_QWORD *)ppv + 24LL);
                DesktopWindow = GetDesktopWindow();
                SystemToastPrompt = v20(v19, 0LL, DesktopWindow);
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
      goto LABEL_37;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    if ( a2 == 1 )
    {
      if ( LODWORD(a1[v8].Ptr) != 3 )
      {
        v32 = 0uLL;
        v33 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v11 = (const WCHAR *)a1[v8 + 4].Ptr;
        *((_QWORD *)&v32 + 1) = -1LL;
        v33 = -1LL;
        SystemToastPrompt = GenerateAppNameFromAppId(v11, 0, &v32);
        if ( SystemToastPrompt >= 0 )
        {
          if ( LODWORD(a1[v8].Ptr) == 2 )
            v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (WCHAR **)&hstringHeader,
                    (HINSTANCE)&_ImageBase,
                    9548LL,
                    (_QWORD)v32);
          else
            v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (WCHAR **)&hstringHeader,
                    (HINSTANCE)&_ImageBase,
                    9547LL,
                    a1[v8 + 7].Ptr,
                    (_QWORD)v32);
          SystemToastPrompt = v12;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        goto LABEL_22;
      }
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (WCHAR **)&hstringHeader,
              (HINSTANCE)&_ImageBase,
              9549LL);
    }
    else if ( LODWORD(a1[v8].Ptr) == 3 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (WCHAR **)&hstringHeader,
              (HINSTANCE)&_ImageBase,
              9551LL);
    }
    else
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (WCHAR **)&hstringHeader,
              (HINSTANCE)&_ImageBase,
              9550LL,
              a1[v8 + 7].Ptr);
    }
    SystemToastPrompt = v10;
LABEL_22:
    if ( SystemToastPrompt >= 0 )
    {
      v13 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, _QWORD))(*(_QWORD *)v5 + 56LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&v32,
        (const WCHAR *)hstringHeader.Reserved.Reserved1);
      SystemToastPrompt = v13(v5, v23, 2LL, v32);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_25;
  }
LABEL_38:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  return (unsigned int)SystemToastPrompt;
}
