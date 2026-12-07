/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(
        CApplicationPreLaunchNotifications *this,
        unsigned __int16 *a2,
        unsigned __int8 a3)
{
  int ActivationFactory; // edi
  HRESULT v6; // eax
  HSTRING v7; // rbx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v10; // rax
  unsigned int v11; // eax
  unsigned int i; // esi
  __int64 v13; // rbx
  int v14; // r14d
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v19; // rcx
  signed __int64 v20; // rax
  int v21; // r8d
  int v22; // edx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64 *); // rdi
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64 *); // rdi
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, HSTRING *); // rdi
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64 *); // rdi
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, HSTRING *); // rdi
  char *v33; // rbx
  char *v34; // rax
  CApplicationPreLaunchNotifications *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  LPVOID v38; // rcx
  unsigned int v40; // [rsp+30h] [rbp-59h] BYREF
  __int64 v41; // [rsp+38h] [rbp-51h] BYREF
  __int64 v42; // [rsp+40h] [rbp-49h] BYREF
  __int64 v43; // [rsp+48h] [rbp-41h] BYREF
  __int64 v44; // [rsp+50h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-31h] BYREF
  HSTRING v46; // [rsp+60h] [rbp-29h] BYREF
  __int64 v47; // [rsp+68h] [rbp-21h] BYREF
  __int64 v48; // [rsp+70h] [rbp-19h] BYREF
  HSTRING v49; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v50; // [rsp+80h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+1Fh] BYREF

  v46 = (HSTRING)a2;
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
      v44 = 0LL;
      string = 0LL;
      v6 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Protocol", 0x29u, &hstringHeader, &string);
      if ( v6 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
        __debugbreak();
      }
      v7 = string;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
      ActivationFactory = RoGetActivationFactory(
                            (__int64)v7,
                            (__int64)&GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1,
                            (__int64)&v44);
      if ( ActivationFactory >= 0 )
      {
        v8 = v44;
        v42 = 0LL;
        v9 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v44 + 200LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v46);
        ActivationFactory = v9(v8, 0LL, v10[1].Reserved.Reserved1, &v42);
        if ( ActivationFactory >= 0 )
        {
          v40 = 0;
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v42 + 56LL))(v42, &v40);
          if ( ActivationFactory >= 0 )
          {
            v11 = v40;
            if ( v40 )
            {
              for ( i = 0; i < v11; ++i )
              {
                v13 = v42;
                v41 = 0LL;
                v14 = 0;
                v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v42 + 48LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
                ActivationFactory = v15(v13, i, &v41);
                if ( ActivationFactory < 0 )
                {
                  goto LABEL_31;
                }
                v16 = v41;
                v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v41 + 112LL);
                WindowsDeleteString(0LL);
                v46 = 0LL;
                ActivationFactory = v17(v16, &v46);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(v46, 0LL);
                  v19 = (unsigned __int16 *)pv;
                  v20 = (char *)StringRawBuffer - (_BYTE *)pv;
                  do
                  {
                    v21 = *(unsigned __int16 *)((char *)v19 + v20);
                    v22 = *v19 - v21;
                    if ( v22 )
                    {
                      break;
                    }
                    ++v19;
                  }
                  while ( v21 );
                  if ( !v22 )
                  {
                    v23 = v41;
                    v48 = 0LL;
                    v24 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v41 + 88LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
                    ActivationFactory = v24(v23, &v48);
                    if ( ActivationFactory >= 0 )
                    {
                      v25 = v48;
                      v43 = 0LL;
                      v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v48 + 72LL);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
                      ActivationFactory = v26(v25, &v43);
                      if ( ActivationFactory >= 0 )
                      {
                        v27 = v43;
                        v28 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v43 + 232LL);
                        WindowsDeleteString(0LL);
                        v50 = 0LL;
                        ActivationFactory = v28(v27, &v50);
                        if ( ActivationFactory >= 0 )
                        {
                          v29 = v43;
                          v47 = 0LL;
                          v30 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v43 + 72LL);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
                          ActivationFactory = v30(v29, &v47);
                          if ( ActivationFactory >= 0 )
                          {
                            v31 = v47;
                            v32 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v47 + 112LL);
                            WindowsDeleteString(0LL);
                            v49 = 0LL;
                            ActivationFactory = v32(v31, &v49);
                            if ( ActivationFactory >= 0 )
                            {
                              v33 = (char *)WindowsGetStringRawBuffer(v49, 0LL);
                              v34 = (char *)WindowsGetStringRawBuffer(v50, 0LL);
                              CApplicationPreLaunchNotifications::NotifyDefaultApp(v35, v34, v33, a3);
                              v14 = 1;
                            }
                            WindowsDeleteString(v49);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
                        }
                        WindowsDeleteString(v50);
                      }
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
                  }
                }
                WindowsDeleteString(v46);
                if ( ActivationFactory < 0 || v14 )
                {
LABEL_31:
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
                  v11 = v40;
                  break;
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
                v11 = v40;
              }
              if ( i == v11 )
              {
                ActivationFactory = -2147024846;
              }
            }
          }
        }
        v36 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
        }
      }
      CoTaskMemFree(pv);
      v37 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
    }
  }
  v38 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v38 + 16LL))(v38);
  }
  return (unsigned int)ActivationFactory;
}
