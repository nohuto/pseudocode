/*
 * XREFs of ?GetIsAppInstalling@CPenWorkspaceExperienceManager@@AEAAJPEBGAEA_N@Z @ 0x1801EE080
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801EFA70 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x1800FA0E0 (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800FF2B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106228 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EE954 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPenWorkspaceExperienceManager::GetIsAppInstalling(
        CPenWorkspaceExperienceManager *this,
        unsigned __int16 *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rdx
  HSTRING v12; // rcx
  unsigned int i; // esi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING *); // rdi
  WCHAR *StringRawBuffer; // rax
  __int64 v20; // rbx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  char v25; // bl
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64 *); // rdi
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rdx
  HSTRING string; // [rsp+20h] [rbp-49h] BYREF
  __int64 v33; // [rsp+28h] [rbp-41h] BYREF
  __int64 v34; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v35; // [rsp+38h] [rbp-31h] BYREF
  int v36; // [rsp+3Ch] [rbp-2Dh] BYREF
  __int64 v37; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v38[32]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v39[32]; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v6 = CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v37 = 0LL;
    v8 = *((_QWORD *)this + 15);
    v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    v10 = v9(v8, &v37);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v35 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v37 + 56LL))(v37, &v35);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v33 = 0LL;
        v12 = 0LL;
        string = 0LL;
        for ( i = 0; i < v35; ++i )
        {
          v14 = v37;
          v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v37 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          v16 = v15(v14, i, &v33);
          v7 = v16;
          if ( v16 < 0 )
          {
            v30 = 2677LL;
            goto LABEL_32;
          }
          v17 = v33;
          v18 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 48LL);
          WindowsDeleteString(string);
          string = 0LL;
          v16 = v18(v17, &string);
          v7 = v16;
          if ( v16 < 0 )
          {
            v30 = 2678LL;
LABEL_32:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v30,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
              (const char *)(unsigned int)v16);
            goto LABEL_33;
          }
          StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
          v20 = std::wstring::wstring((__int64)v39, StringRawBuffer);
          v21 = (_QWORD *)std::wstring::wstring((__int64)v38, a2);
          v22 = *(_QWORD *)(v20 + 16);
          if ( *(_QWORD *)(v20 + 24) > 7uLL )
            v20 = *(_QWORD *)v20;
          v23 = v21[2];
          if ( v21[3] > 7uLL )
            v21 = (_QWORD *)*v21;
          if ( v23 != v22
            || (v24 = std::_WChar_traits<unsigned short>::compare((__int64)v21, (unsigned __int16 *)v20, v23),
                v25 = 1,
                v24) )
          {
            v25 = 0;
          }
          std::wstring::_Tidy_deallocate((__int64)v38);
          std::wstring::_Tidy_deallocate((__int64)v39);
          if ( v25 )
          {
            v34 = 0LL;
            v36 = 0;
            v26 = v33;
            v27 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 80LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
            v28 = v27(v26, &v34);
            v7 = v28;
            if ( v28 < 0 )
            {
              v29 = 2683LL;
LABEL_29:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v29,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                (const char *)(unsigned int)v28);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
LABEL_33:
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
              goto LABEL_35;
            }
            v28 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v34 + 48LL))(v34, &v36);
            v7 = v28;
            if ( v28 < 0 )
            {
              v29 = 2684LL;
              goto LABEL_29;
            }
            if ( ((v36 - 6) & 0xFFFFFFFC) != 0 || v36 == 8 )
              *a3 = 1;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
          }
          v12 = string;
        }
        *a3 = 0;
        WindowsDeleteString(v12);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        v7 = 0;
        goto LABEL_35;
      }
      v11 = 2670LL;
    }
    else
    {
      v11 = 2667LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
LABEL_35:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA68,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
