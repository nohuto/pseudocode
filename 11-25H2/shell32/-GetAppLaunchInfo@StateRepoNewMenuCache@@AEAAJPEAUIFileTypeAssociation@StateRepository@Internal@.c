/*
 * XREFs of ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z @ 0x1804DA828
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180097230 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall StateRepoNewMenuCache::GetAppLaunchInfo(
        StateRepoNewMenuCache *this,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        HSTRING *a3,
        HSTRING *a4,
        enum AppModel::RuntimeBehavior *a5,
        enum TrustLevel *a6)
{
  __int64 (__fastcall *v9)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  enum TrustLevel v29; // ebx
  int v30; // edi
  __int64 v31; // rdx
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  char v34; // [rsp+28h] [rbp-28h] BYREF
  char v35; // [rsp+29h] [rbp-27h] BYREF
  char v36; // [rsp+2Ah] [rbp-26h] BYREF
  char v37; // [rsp+2Bh] [rbp-25h] BYREF
  char v38; // [rsp+2Ch] [rbp-24h] BYREF
  _BYTE v39[3]; // [rsp+2Dh] [rbp-23h] BYREF
  __int64 v40; // [rsp+30h] [rbp-20h] BYREF
  __int64 v41; // [rsp+38h] [rbp-18h] BYREF
  __int64 v42; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *a3 = 0LL;
  *a4 = 0LL;
  v42 = 0LL;
  v9 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a2 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  v10 = v9(a2, &v42);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v41 = 0LL;
    v12 = v42;
    v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v42 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    v14 = v13(v12, &v41);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 307LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v14);
LABEL_46:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      goto LABEL_47;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v41 + 232LL))(v41, a3);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 308LL;
      goto LABEL_5;
    }
    v40 = 0LL;
    v16 = v42;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v42 + 104LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    v18 = v17(v16, &v40);
    v11 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13A,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v18);
LABEL_45:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      goto LABEL_46;
    }
    string = 0LL;
    v19 = v42;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v42 + 120LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v21 = v20(v19, &string);
    v11 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 319LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)v22);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_45;
    }
    if ( string )
    {
      v23 = 322LL;
LABEL_43:
      v11 = -2146958844;
      v22 = 2148008452LL;
      goto LABEL_44;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 240LL))(v40, a4);
    if ( v24 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x147,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v24,
        (int)string);
    v35 = 0;
    v25 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v40 + 144LL))(v40, &v35);
    v11 = v25;
    if ( v25 < 0 )
    {
      v22 = (unsigned int)v25;
      v23 = 330LL;
      goto LABEL_44;
    }
    v36 = 0;
    v26 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v40 + 152LL))(v40, &v36);
    v11 = v26;
    if ( v26 < 0 )
    {
      v22 = (unsigned int)v26;
      v23 = 333LL;
      goto LABEL_44;
    }
    v34 = 0;
    v27 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v40 + 184LL))(v40, &v34);
    v11 = v27;
    if ( v27 < 0 )
    {
      v22 = (unsigned int)v27;
      v23 = 336LL;
      goto LABEL_44;
    }
    v37 = 0;
    v28 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v40 + 192LL))(v40, &v37);
    v11 = v28;
    if ( v28 < 0 )
    {
      v22 = (unsigned int)v28;
      v23 = 339LL;
      goto LABEL_44;
    }
    v29 = PartialTrust;
    if ( v34 )
    {
      *(_DWORD *)a5 = 0;
    }
    else if ( v35 )
    {
      *(_DWORD *)a5 = 1;
    }
    else if ( v36 )
    {
      *(_DWORD *)a5 = 2;
    }
    else
    {
      if ( !v37 )
      {
        v23 = 359LL;
        goto LABEL_43;
      }
      *(_DWORD *)a5 = 3;
    }
    v39[0] = 0;
    v30 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v40 + 120LL))(v40, v39);
    if ( v30 >= 0 )
    {
      v38 = 0;
      v30 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v40 + 176LL))(v40, &v38);
      if ( v30 >= 0 )
      {
        if ( v38 )
        {
          v29 = BaseTrust;
        }
        else if ( !v39[0] )
        {
          v23 = 378LL;
          goto LABEL_43;
        }
        *a6 = v29;
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
        return 0LL;
      }
      v31 = 366LL;
    }
    else
    {
      v31 = 363LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v30);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    v11 = v30;
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12F,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v10);
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  return v11;
}
