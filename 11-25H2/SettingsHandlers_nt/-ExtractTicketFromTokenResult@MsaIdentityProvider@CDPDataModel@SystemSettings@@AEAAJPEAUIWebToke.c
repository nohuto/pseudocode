/*
 * XREFs of ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18010B42C
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x18010C060 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *a2,
        HSTRING *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *); // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 (__fastcall *v11)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *); // rbx
  int v12; // eax
  __int64 (__fastcall *v13)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, __int64 *); // rdi
  int v19; // eax
  __int64 v21; // [rsp+20h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  int v24; // [rsp+60h] [rbp+28h] BYREF
  int v25; // [rsp+64h] [rbp+2Ch]
  int v26; // [rsp+68h] [rbp+30h] BYREF
  int v27; // [rsp+70h] [rbp+38h] BYREF
  __int64 v28; // [rsp+78h] [rbp+40h] BYREF

  v25 = HIDWORD(this);
  *a3 = 0LL;
  v24 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, int *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v24);
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( !v24 )
      goto LABEL_30;
    if ( v24 == 1 )
    {
      v5 = -2147023673;
      goto LABEL_33;
    }
    if ( v24 != 3 )
    {
      if ( v24 != 5 )
      {
        v5 = -2147024344;
LABEL_33:
        v6 = 328LL;
        goto LABEL_3;
      }
      v28 = 0LL;
      v7 = *(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      v8 = v7(a2, &v28);
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 312LL;
LABEL_15:
        v10 = (unsigned int)v8;
        goto LABEL_16;
      }
      if ( !v28 )
      {
        v5 = -2147024344;
        v10 = 2147942952LL;
        v9 = 313LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        return v5;
      }
      v26 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 48LL))(v28, &v26);
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 317LL;
        goto LABEL_15;
      }
      v5 = v26;
      if ( v26 > 0 )
        v5 = (unsigned __int16)v26 | 0x80070000;
      goto LABEL_29;
    }
    v28 = 0LL;
    v11 = *(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v12 = v11(a2, &v28);
    v5 = v12;
    if ( v12 >= 0 )
    {
      if ( !v28 )
      {
        v5 = -2138701812;
        v10 = 2156265484LL;
        v9 = 299LL;
        goto LABEL_16;
      }
      v26 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 48LL))(v28, &v26);
      v5 = v12;
      if ( v12 >= 0 )
      {
        v5 = v26;
        if ( v26 > 0 )
          v5 = (unsigned __int16)v26 | 0x80070000;
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        if ( (v5 & 0x80000000) != 0 )
          goto LABEL_33;
LABEL_30:
        v22[0] = 0LL;
        v13 = *(__int64 (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *, __int64 *))(*(_QWORD *)a2 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
        v14 = v13(a2, v22);
        v5 = v14;
        if ( v14 >= 0 )
        {
          v27 = 0;
          v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22[0] + 56LL))(v22[0], &v27);
          v5 = v14;
          if ( v14 >= 0 )
          {
            if ( v27 == 1 )
            {
              v21 = 0LL;
              v17 = v22[0];
              v18 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22[0] + 48LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              v19 = v18(v17, 0LL, &v21);
              v5 = v19;
              if ( v19 >= 0 )
                v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 48LL))(v21, a3);
              else
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x157,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                  (const char *)(unsigned int)v19);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              goto LABEL_44;
            }
            v5 = -2147418113;
            v16 = 2147549183LL;
            v15 = 339LL;
LABEL_37:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v15,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)v16);
LABEL_44:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
            return v5;
          }
          v15 = 336LL;
        }
        else
        {
          v15 = 332LL;
        }
        v16 = (unsigned int)v14;
        goto LABEL_37;
      }
      v9 = 303LL;
    }
    else
    {
      v9 = 298LL;
    }
    v10 = (unsigned int)v12;
    goto LABEL_16;
  }
  v6 = 280LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)v5);
  return v5;
}
