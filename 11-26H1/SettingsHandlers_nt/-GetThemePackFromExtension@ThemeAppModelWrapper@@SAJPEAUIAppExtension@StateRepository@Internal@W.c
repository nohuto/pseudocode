/*
 * XREFs of ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z @ 0x18026F140
 * Callers:
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18026FAA4 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18026CE70 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVStorageFile@Storag.c)
 *     ?GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFolder@Storage@5@@Z @ 0x18026EBC8 (-GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Win.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixThemePackNullCheck@@@details@wil@@QEAA_NXZ @ 0x1802723F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixThemePackNullCheck@@@details@w.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ThemeAppModelWrapper::GetThemePackFromExtension(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        struct Windows::Storage::IStorageFile **a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  int PublicFolderForTheme; // eax
  struct Windows::Storage::IStorageFolder *v7; // rbx
  __int64 (__fastcall *v8)(struct Windows::Storage::IStorageFolder *, GUID *, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v15; // eax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v17; // edx
  __int64 v18; // r8
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  unsigned int v22; // r14d
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, struct Windows::Storage::IStorageFile **); // rdi
  int v25; // eax
  struct Windows::Storage::IStorageFile *v26; // rbx
  __int64 (__fastcall *v27)(struct Windows::Storage::IStorageFile *, HSTRING *); // rdi
  int v28; // eax
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v30; // rax
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  __int64 v33; // [rsp+38h] [rbp-28h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  struct Windows::Storage::IStorageFile *v35; // [rsp+48h] [rbp-18h] BYREF
  struct Windows::Storage::IStorageFolder *v36[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v38; // [rsp+90h] [rbp+30h] BYREF
  __int64 v39; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v40; // [rsp+A8h] [rbp+48h] BYREF

  if ( a1 )
  {
    if ( !a2 )
    {
      v4 = 364LL;
      goto LABEL_3;
    }
    *a2 = 0LL;
    v36[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
    PublicFolderForTheme = ThemeAppModelWrapper::GetPublicFolderForTheme(a1, v36);
    v5 = PublicFolderForTheme;
    if ( PublicFolderForTheme < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)PublicFolderForTheme);
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
      return (unsigned int)v5;
    }
    v39 = 0LL;
    v7 = v36[0];
    v8 = **(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFolder *, GUID *, __int64 *))v36[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v9 = v8(v7, &GUID_cb43ccc9_446b_4a4f_be97_757771be5203, &v39);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x173,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v9);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      goto LABEL_39;
    }
    v40 = 0LL;
    v10 = v39;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v39 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    v12 = v11(v10, 0LL, &v40);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x175,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v12);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      goto LABEL_38;
    }
    v34 = 0LL;
    v13 = v40;
    v14 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v40 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    v15 = v14(v13, &v34);
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x178,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v15);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      goto LABEL_37;
    }
    v33 = 0LL;
    v16 = v34;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>>(
           v16,
           v17,
           v18);
    if ( v5 < 0
      || (v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v16)[8])(
                 v16,
                 &v33),
          v5 < 0) )
    {
      v21 = 378LL;
    }
    else
    {
      v38 = 0;
      v19 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 56LL))(v33, &v38);
      v5 = v19;
      if ( v19 < 0 )
      {
        v20 = (unsigned int)v19;
        v21 = 381LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)v20);
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        goto LABEL_36;
      }
      v22 = 0;
      if ( v38 )
      {
        while ( 1 )
        {
          v35 = 0LL;
          v23 = v33;
          v24 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Storage::IStorageFile **))(*(_QWORD *)v33 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          v25 = v24(v23, v22, &v35);
          v5 = v25;
          if ( v25 < 0 )
            break;
          string = 0LL;
          v26 = v35;
          v27 = *(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, HSTRING *))(*(_QWORD *)v35 + 48LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v28 = v27(v26, &string);
          v5 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x183,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v28);
            WindowsDeleteString(string);
            string = 0LL;
            goto LABEL_29;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( CompareStringOrdinal(StringRawBuffer, -1, L".themepack", -1, 0) == 2
            || (v30 = WindowsGetStringRawBuffer(string, 0LL),
                CompareStringOrdinal(v30, -1, L".deskthemepack", -1, 0) == 2) )
          {
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v35);
            *a2 = v35;
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
            goto LABEL_24;
          }
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          if ( ++v22 >= v38 )
            goto LABEL_24;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x181,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v25);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        goto LABEL_35;
      }
LABEL_24:
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixThemePackNullCheck>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FixThemePackNullCheck>::GetImpl'::`2'::impl)
        || *a2 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
        return 0LL;
      }
      v5 = -2147024894;
      v21 = 398LL;
    }
    v20 = (unsigned int)v5;
    goto LABEL_34;
  }
  v4 = 363LL;
LABEL_3:
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)0x80070057LL);
  return (unsigned int)v5;
}
