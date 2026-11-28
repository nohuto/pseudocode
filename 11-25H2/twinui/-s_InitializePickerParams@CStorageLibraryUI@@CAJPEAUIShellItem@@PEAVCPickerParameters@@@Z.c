/*
 * XREFs of ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x180358CE0
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180355970 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012EAE0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180164D7C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1802AAE6C (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18034F5D0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V-$CValidatingVec.c)
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x180350E8C (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microso.c)
 *     ?Append@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJPEAUHSTRING__@@@Z @ 0x180352AF0 (-Append@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultL.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x1803553E8 (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStorageLibraryUI::s_InitializePickerParams(struct IShellItem *a1, GUID *a2)
{
  const unsigned __int16 *v4; // rdx
  int v5; // ebx
  __int64 *v6; // rax
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  HSTRING v9; // rax
  HSTRING v11; // [rsp+30h] [rbp-19h] BYREF
  CFileExtensionVector *v12; // [rsp+38h] [rbp-11h] BYREF
  int v13; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-5h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-1h] BYREF
  __int64 v16; // [rsp+50h] [rbp+7h] BYREF
  __int64 v17; // [rsp+58h] [rbp+Fh]
  __int64 v18; // [rsp+60h] [rbp+17h]
  PCNZWCH sourceString[4]; // [rsp+68h] [rbp+1Fh] BYREF

  v12 = 0LL;
  LODWORD(v11) = 0;
  a2[1] = FOLDERID_Desktop;
  v13 = 1154;
  v14 = 1153;
  v15 = 1152;
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease((__int64 *)&v12);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
         &v12,
         (unsigned int *)&v11,
         &v15,
         &v14,
         &v13);
  if ( v5 >= 0 )
  {
    v6 = (__int64 *)Windows::Internal::StringReference::StringReference(
                      (HSTRING *)sourceString,
                      (const unsigned __int16 (*)[2])v4);
    v5 = CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::Append(
           v12,
           *v6);
    if ( v5 >= 0 )
    {
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>>(
             (__int64)v12,
             &GUID_00000000_0000_0000_c000_000000000046,
             &a2[2].Data1);
      if ( v5 >= 0 )
      {
        lpVtbl = a1->lpVtbl;
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        GetDisplayName = lpVtbl->GetDisplayName;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        v17 = -1LL;
        v18 = -1LL;
        v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a1, 2148007937LL, &v16);
        if ( v5 >= 0 )
        {
          memset(sourceString, 0, 24);
          v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                 (WCHAR **)sourceString,
                 (HINSTANCE)&_ImageBase,
                 997LL,
                 v16);
          if ( v5 >= 0 )
          {
            v11 = 0LL;
            if ( sourceString[0] )
            {
              v5 = Windows::Internal::String::_InitializeHelper(&v11, sourceString[0]);
              if ( v5 >= 0 )
              {
                v9 = v11;
                v11 = 0LL;
                *(_QWORD *)&a2[10].Data1 = v9;
                v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, unsigned __int8 *))a1->lpVtbl->QueryInterface)(
                       a1,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       a2[5].Data4);
              }
            }
            else
            {
              v5 = -2147467261;
            }
            Windows::Internal::String::~String(&v11);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      }
    }
  }
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
