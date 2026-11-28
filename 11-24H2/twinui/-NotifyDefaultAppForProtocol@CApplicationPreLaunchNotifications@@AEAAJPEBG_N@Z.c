/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x180030ED0
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x180030E04 (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z @ 0x1800C01C0 (-NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(
        CApplicationPreLaunchNotifications *this,
        unsigned __int16 *a2,
        bool a3)
{
  HRESULT ActivationFactory; // edi
  HRESULT v6; // eax
  int v7; // edx
  unsigned int v8; // r8d
  HSTRING v9; // rbx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, PVOID, __int64 *); // rdi
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  unsigned int v14; // eax
  unsigned int i; // esi
  __int64 v16; // rbx
  int v17; // r14d
  __int64 (__fastcall *v18)(__int64, _QWORD, __int64 *); // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v22; // rcx
  signed __int64 v23; // rax
  int v24; // r8d
  int v25; // edx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64 *); // rdi
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, __int64 *); // rdi
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, HSTRING *); // rdi
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int64 *); // rdi
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, HSTRING *); // rdi
  const unsigned __int16 *v36; // rbx
  const unsigned __int16 *v37; // rax
  CApplicationPreLaunchNotifications *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  LPVOID v41; // rcx
  unsigned int v43; // [rsp+30h] [rbp-59h] BYREF
  __int64 v44; // [rsp+38h] [rbp-51h] BYREF
  __int64 v45; // [rsp+40h] [rbp-49h] BYREF
  __int64 v46; // [rsp+48h] [rbp-41h] BYREF
  __int64 v47; // [rsp+50h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-31h] BYREF
  HSTRING v49; // [rsp+60h] [rbp-29h] BYREF
  __int64 v50; // [rsp+68h] [rbp-21h] BYREF
  __int64 v51; // [rsp+70h] [rbp-19h] BYREF
  HSTRING v52; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v53; // [rsp+80h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+1Fh] BYREF

  v49 = (HSTRING)a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ActivationFactory = CoCreateInstance(
                        &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
                        0LL,
                        3u,
                        &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
                        &ppv);
  if ( ActivationFactory >= 0 )
  {
    pv = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          a2,
                          1LL);
    if ( ActivationFactory >= 0 )
    {
      v47 = 0LL;
      string = 0LL;
      v6 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Protocol", 0x29u, &hstringHeader, &string);
      if ( v6 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6, v7, v8);
        __debugbreak();
      }
      v9 = string;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
      ActivationFactory = RoGetActivationFactory(v9, &GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1, &v47);
      if ( ActivationFactory >= 0 )
      {
        v10 = v47;
        v45 = 0LL;
        v11 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v47 + 200LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
        v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v49, v12);
        ActivationFactory = v11(v10, 0LL, v13[1].Reserved.Reserved1, &v45);
        if ( ActivationFactory >= 0 )
        {
          v43 = 0;
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v45 + 56LL))(v45, &v43);
          if ( ActivationFactory >= 0 )
          {
            v14 = v43;
            if ( v43 )
            {
              for ( i = 0; i < v14; ++i )
              {
                v16 = v45;
                v44 = 0LL;
                v17 = 0;
                v18 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v45 + 48LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
                ActivationFactory = v18(v16, i, &v44);
                if ( ActivationFactory < 0 )
                  goto LABEL_31;
                v19 = v44;
                v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v44 + 112LL);
                WindowsDeleteString(0LL);
                v49 = 0LL;
                ActivationFactory = v20(v19, &v49);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(v49, 0LL);
                  v22 = (unsigned __int16 *)pv;
                  v23 = (char *)StringRawBuffer - (_BYTE *)pv;
                  do
                  {
                    v24 = *(unsigned __int16 *)((char *)v22 + v23);
                    v25 = *v22 - v24;
                    if ( v25 )
                      break;
                    ++v22;
                  }
                  while ( v24 );
                  if ( !v25 )
                  {
                    v26 = v44;
                    v51 = 0LL;
                    v27 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v44 + 88LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
                    ActivationFactory = v27(v26, &v51);
                    if ( ActivationFactory >= 0 )
                    {
                      v28 = v51;
                      v46 = 0LL;
                      v29 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v51 + 72LL);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
                      ActivationFactory = v29(v28, &v46);
                      if ( ActivationFactory >= 0 )
                      {
                        v30 = v46;
                        v31 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v46 + 232LL);
                        WindowsDeleteString(0LL);
                        v53 = 0LL;
                        ActivationFactory = v31(v30, &v53);
                        if ( ActivationFactory >= 0 )
                        {
                          v32 = v46;
                          v50 = 0LL;
                          v33 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v46 + 72LL);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
                          ActivationFactory = v33(v32, &v50);
                          if ( ActivationFactory >= 0 )
                          {
                            v34 = v50;
                            v35 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v50 + 112LL);
                            WindowsDeleteString(0LL);
                            v52 = 0LL;
                            ActivationFactory = v35(v34, &v52);
                            if ( ActivationFactory >= 0 )
                            {
                              v36 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v52, 0LL);
                              v37 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v53, 0LL);
                              CApplicationPreLaunchNotifications::NotifyDefaultApp(v38, v37, v36, a3);
                              v17 = 1;
                            }
                            WindowsDeleteString(v52);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
                        }
                        WindowsDeleteString(v53);
                      }
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
                  }
                }
                WindowsDeleteString(v49);
                if ( ActivationFactory < 0 || v17 )
                {
LABEL_31:
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
                  v14 = v43;
                  break;
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
                v14 = v43;
              }
              if ( i == v14 )
                ActivationFactory = -2147024846;
            }
          }
        }
        v39 = v45;
        if ( v45 )
        {
          v45 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
        }
      }
      CoTaskMemFree(pv);
      v40 = v47;
      if ( v47 )
      {
        v47 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
    }
  }
  v41 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v41 + 16LL))(v41);
  }
  return (unsigned int)ActivationFactory;
}
