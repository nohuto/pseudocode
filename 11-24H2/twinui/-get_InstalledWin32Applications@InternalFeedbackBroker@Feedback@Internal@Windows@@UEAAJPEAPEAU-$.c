/*
 * XREFs of ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x180021020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x1800217C0 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ??0InternalFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ @ 0x180021A9C (--0InternalFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021B40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Fee.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CreateExternalObjectVector@VFeedbackItem@Feedback@Internal@Windows@@V?$AgileVector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@$0A@@3Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$AgileVector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@$0A@@1234@@Z @ 0x1800B294C (--$CreateExternalObjectVector@VFeedbackItem@Feedback@Internal@Windows@@V-$AgileVector@PEAVFeedba.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::get_InstalledWin32Applications(
        Windows::Internal::Feedback *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  int HasPackageQueryCapability; // ebx
  __int64 v4; // rcx
  int v5; // eax
  HRESULT v6; // eax
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, _QWORD, const GUID *, GUID *); // rdi
  int v9; // eax
  IShellFolder *v10; // rbx
  HRESULT (__stdcall *EnumObjects)(IShellFolder *, HWND, SHCONTF, IEnumIDList **); // rdi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  IShellFolder *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  void *v18; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  IShellFolder *v22; // rcx
  __int64 v23; // rcx
  void *v24; // rbx
  int (__fastcall *v25)(void *, const PROPERTYKEY *, LPVOID *); // rdi
  const WCHAR *FileNameW; // r12
  LPVOID v27; // rbx
  Windows::Internal::Feedback *v28; // rcx
  int v29; // ebx
  const WCHAR **v30; // rbx
  __int64 v31; // rcx
  Windows::Internal::Feedback::InternalFeedbackItem *v32; // rax
  HSTRING *v33; // rdi
  const WCHAR *v34; // r13
  const WCHAR *v35; // r15
  const WCHAR *v36; // rsi
  HSTRING *v37; // r14
  __int64 v38; // rbx
  HRESULT String; // eax
  HSTRING *v40; // rsi
  __int64 v41; // rbx
  HSTRING *v42; // rsi
  __int64 v43; // rbx
  HSTRING *v44; // rsi
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  void *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rcx
  IShellFolder *v54; // rcx
  __int64 v55; // rdx
  int ppv; // [rsp+20h] [rbp-49h]
  int ppva; // [rsp+20h] [rbp-49h]
  void **ppvb; // [rsp+20h] [rbp-49h]
  IShellFolder *psfParent; // [rsp+30h] [rbp-39h] BYREF
  void *v60; // [rsp+38h] [rbp-31h] BYREF
  HSTRING *v61; // [rsp+40h] [rbp-29h] BYREF
  __int64 v62; // [rsp+48h] [rbp-21h]
  void *ppvItem; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  __int64 v65; // [rsp+60h] [rbp-9h]
  __int64 v66; // [rsp+68h] [rbp-1h]
  const WCHAR **v67; // [rsp+70h] [rbp+7h] BYREF
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp+Fh] BYREF
  Windows::Internal::Feedback::InternalFeedbackItem *v69; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v72; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v73; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = a2;
  v60 = 0LL;
  psfParent = 0LL;
  v73 = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(a1);
  if ( HasPackageQueryCapability < 0 )
    goto LABEL_97;
  v72 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
  v5 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Feedback::FeedbackItem,Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,0>>(
         v4,
         &v72);
  HasPackageQueryCapability = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (unsigned int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v5,
      ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
    goto LABEL_97;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
  v6 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v60);
  HasPackageQueryCapability = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA3,
      (unsigned int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v6,
      ppva);
    v16 = v72;
    if ( v72 )
    {
      v72 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = v73;
    if ( v73 )
    {
      v73 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    goto LABEL_17;
  }
  v7 = v60;
  v8 = *(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)v60 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
  ppvb = (void **)&psfParent;
  v9 = v8(v7, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046);
  HasPackageQueryCapability = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (unsigned int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v9,
      (int)&psfParent);
    v20 = v72;
    if ( v72 )
    {
      v72 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v73;
    if ( v73 )
    {
      v73 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = psfParent;
    if ( psfParent )
    {
      psfParent = 0LL;
      ((void (__fastcall *)(IShellFolder *))v22->lpVtbl->Release)(v22);
    }
LABEL_17:
    v18 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return (unsigned int)HasPackageQueryCapability;
  }
  v10 = psfParent;
  EnumObjects = psfParent->lpVtbl->EnumObjects;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
  v12 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))EnumObjects)(v10, 0LL, 64LL, &v73);
  HasPackageQueryCapability = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v12,
      (int)&psfParent);
    v13 = v72;
    if ( v72 )
    {
      v72 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v73;
    if ( v73 )
    {
      v73 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = psfParent;
    if ( psfParent )
    {
      psfParent = 0LL;
      ((void (__fastcall *)(IShellFolder *))v15->lpVtbl->Release)(v15);
    }
    goto LABEL_17;
  }
  v23 = v73;
  if ( !v73 )
    goto LABEL_84;
  pidl = 0LL;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v23 + 24LL))(v23, 1LL, &pidl) )
  {
    ppvItem = 0LL;
    pv = 0LL;
    v65 = 0LL;
    v66 = 0LL;
    if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
    {
      v24 = ppvItem;
      v25 = *(int (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)ppvItem + 136LL);
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v65 = -1LL;
      v66 = -1LL;
      if ( v25(v24, &PKEY_Link_TargetParsingPath, &pv) >= 0 )
      {
        if ( pv )
        {
          v62 = 0LL;
          FileNameW = PathFindFileNameW((LPCWSTR)pv);
          v27 = pv;
          v67 = 0LL;
          v61 = 0LL;
          if ( (int)Windows::Internal::Feedback::HasPackageQueryCapability(v28) < 0 )
          {
            v49 = (__int64)v61;
            if ( v61 )
            {
              v61 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
            }
            goto LABEL_58;
          }
          if ( v27 )
          {
            if ( FileNameW )
            {
              v62 = 0LL;
              v29 = PicRetrieveFileInfo(v27, 16400LL, &v67);
              if ( v29 < 0 )
                goto LABEL_82;
              v30 = v67;
              v31 = (__int64)v61;
              if ( v61 )
              {
                v61 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
              }
              v61 = 0LL;
              v32 = (Windows::Internal::Feedback::InternalFeedbackItem *)operator new(
                                                                           0x60uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
              v69 = v32;
              if ( !v32 )
              {
                v29 = -2147024882;
                goto LABEL_74;
              }
              v33 = (HSTRING *)Windows::Internal::Feedback::InternalFeedbackItem::InternalFeedbackItem(v32);
              v69 = 0LL;
              v34 = *v30;
              v35 = v30[1];
              v36 = v30[2];
              v37 = v33 + 8;
              v38 = -1LL;
              do
                ++v38;
              while ( v36[v38] );
              WindowsDeleteString(*v37);
              *v37 = 0LL;
              String = WindowsCreateString(v36, v38, v37);
              v29 = String;
              if ( String < 0 )
              {
                v46 = 24LL;
              }
              else
              {
                v40 = v33 + 9;
                v41 = -1LL;
                do
                  ++v41;
                while ( v35[v41] );
                WindowsDeleteString(*v40);
                *v40 = 0LL;
                String = WindowsCreateString(v35, v41, v33 + 9);
                v29 = String;
                if ( String < 0 )
                {
                  v46 = 25LL;
                }
                else
                {
                  v42 = v33 + 10;
                  v43 = -1LL;
                  do
                    ++v43;
                  while ( v34[v43] );
                  WindowsDeleteString(*v42);
                  *v42 = 0LL;
                  String = WindowsCreateString(v34, v43, v33 + 10);
                  v29 = String;
                  if ( String >= 0 )
                  {
                    v44 = v33 + 11;
                    v45 = -1LL;
                    do
                      ++v45;
                    while ( FileNameW[v45] );
                    WindowsDeleteString(*v44);
                    *v44 = 0LL;
                    String = WindowsCreateString(FileNameW, v45, v33 + 11);
                    v29 = String;
                    if ( String < 0 )
                    {
                      v46 = 27LL;
                      goto LABEL_55;
                    }
                    v61 = v33;
                    (*((void (__fastcall **)(HSTRING *))*v33 + 1))(v33);
                    if ( v33 )
                      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::Release(v33);
                    v29 = 0;
LABEL_74:
                    PicFreeFileInfo(v67);
                    if ( v29 >= 0 )
                    {
                      v50 = 0LL;
                      v62 = (__int64)v61;
                      goto LABEL_76;
                    }
LABEL_82:
                    v50 = (__int64)v61;
LABEL_76:
                    if ( v50 )
                    {
                      v61 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
                    }
                    if ( v29 >= 0 && v62 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 104LL))(v72);
LABEL_58:
                    v47 = v62;
                    if ( v62 )
                    {
                      v62 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
                    }
                    goto LABEL_60;
                  }
                  v46 = 26LL;
                }
              }
LABEL_55:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v46,
                (unsigned int)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
                (const char *)(unsigned int)String,
                (int)ppvb);
              if ( v33 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::Release(v33);
              Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v69);
              goto LABEL_74;
            }
            v55 = 237LL;
          }
          else
          {
            v55 = 236LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v55,
            (unsigned int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
            (const char *)0x80070057LL,
            (int)ppvb);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
          goto LABEL_58;
        }
      }
    }
LABEL_60:
    ILFree((LPITEMIDLIST)pidl);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v65 = 0LL;
    v66 = 0LL;
    v48 = ppvItem;
    if ( ppvItem )
    {
      ppvItem = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v23 = v73;
  }
  v2 = a2;
LABEL_84:
  v51 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v72 + 64LL))(v72, v2);
  HasPackageQueryCapability = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC7,
      (unsigned int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v51,
      (int)ppvb);
    v52 = v72;
    if ( v72 )
    {
      v72 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    v53 = v73;
    if ( v73 )
    {
      v73 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v54 = psfParent;
    if ( psfParent )
    {
      psfParent = 0LL;
      ((void (__fastcall *)(IShellFolder *))v54->lpVtbl->Release)(v54);
    }
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
  HasPackageQueryCapability = 0;
LABEL_97:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
  return (unsigned int)HasPackageQueryCapability;
}
