/*
 * XREFs of ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x180309F30
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18030D100 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A6B20 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1800C7F5C (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801840C8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1802EE308 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1803814F0 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::HandleMinShareIfNecessary(SharingUI *this, __int64 a2, __int64 a3, unsigned int a4)
{
  int v5; // eax
  LSTATUS ValueW; // eax
  unsigned int v7; // ebx
  int Instance; // eax
  __int64 v10; // rdx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int i; // esi
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 (__fastcall *v18)(__int64, _QWORD, GUID *, struct IExtensionListItem **); // rdi
  int AppIdForExtensionListItem; // eax
  struct IExtensionListItem *v20; // rbx
  __int64 (__fastcall *v21)(struct IExtensionListItem *, DWORD *); // rdi
  int SharingActivationInfo; // eax
  __int64 v23; // rdx
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v25; // rax
  __int64 v26; // rdx
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct IExtensionListItem *v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v30; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  void *v34; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  _BYTE v38[80]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pvData[264]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v29 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\SharePlatform",
              (const WCHAR *)L"EnableMinShare",
              a4,
              &v29) < 0
    || (v5 = 1, v29 != 1) )
  {
    v5 = 0;
  }
  if ( !v5 )
    return 0LL;
  pvData[0] = 0;
  pcbData[0] = 520;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\SharePlatform",
             L"PreferredTarget",
             2u,
             0LL,
             pvData,
             pcbData);
  v7 = ValueW;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
      v7 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F2,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)v7);
    return v7;
  }
  v34 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v29 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  Instance = CExtensionList::CreateInstance(
               L"Windows.ShareTarget",
               0LL,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               (CExtensionList **)&v34);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v10 = 761LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_44;
  }
  v11 = v34;
  v12 = *(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v34 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  Instance = v12(v11, 0LL, 0LL, 0LL, 50, 0LL, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v33);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v10 = 762LL;
    goto LABEL_15;
  }
  v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
  v14 = **v33;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
  Instance = v14(v13, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (__int64 *)&v32);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v10 = 763LL;
    goto LABEL_15;
  }
  Instance = (*(__int64 (__fastcall **)(__int64 *, int *))(*v32 + 24))(v32, &v29);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v10 = 764LL;
    goto LABEL_15;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v29 )
      goto LABEL_36;
    v16 = (__int64)v32;
    v28 = 0LL;
    *(_QWORD *)pcbData = 0LL;
    v30 = 0LL;
    v17 = *v32;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IExtensionListItem **))(v17 + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    AppIdForExtensionListItem = v18(v16, i, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v28);
    v7 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v26 = 773LL;
      goto LABEL_42;
    }
    v20 = v28;
    v21 = *(__int64 (__fastcall **)(struct IExtensionListItem *, DWORD *))(*(_QWORD *)v28 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    AppIdForExtensionListItem = v21(v20, pcbData);
    v7 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v26 = 774LL;
      goto LABEL_42;
    }
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)pcbData + 64LL))(
                                  *(_QWORD *)pcbData,
                                  &v30);
    v7 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v26 = 775LL;
      goto LABEL_42;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    v36 = -1LL;
    v37 = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v28, &v35);
    v7 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v26 = 776LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)AppIdForExtensionListItem);
      goto LABEL_43;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)&v35,
           pvData,
           -1) == 2 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    Windows::Internal::String::~String(&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
  }
  string = 0LL;
  SharingActivationInfo = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)pcbData + 48LL))(
                            *(_QWORD *)pcbData,
                            &string);
  v7 = SharingActivationInfo;
  if ( SharingActivationInfo >= 0 )
  {
    memset_0(v38, 0, 0x48uLL);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v25 = WindowsGetStringRawBuffer(v30, 0LL);
    SharingActivationInfo = CreateSharingActivationInfo(
                              0LL,
                              *((_DWORD *)this + 74),
                              (const WCHAR *)v35,
                              v25,
                              StringRawBuffer,
                              0,
                              (const WCHAR **)this + 34,
                              (struct SHARING_ACTIVATION_INFO *)v38);
    v7 = SharingActivationInfo;
    if ( SharingActivationInfo >= 0 )
    {
      SharingActivationInfo = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 27) + 152LL))(
                                *((_QWORD *)this + 27),
                                v38);
      v7 = SharingActivationInfo;
      if ( SharingActivationInfo >= 0 )
      {
        Windows::Internal::String::~String(&string);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        Windows::Internal::String::~String(&v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
LABEL_36:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        return 0LL;
      }
      v23 = 786LL;
    }
    else
    {
      v23 = 785LL;
    }
  }
  else
  {
    v23 = 781LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
    (const char *)(unsigned int)SharingActivationInfo);
  Windows::Internal::String::~String(&string);
LABEL_43:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  Windows::Internal::String::~String(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
LABEL_44:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  return v7;
}
