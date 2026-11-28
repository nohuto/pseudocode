/*
 * XREFs of ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802BA9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CopyTo@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180013870 (-CopyTo@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PEBUSORTCOLUMN@@PEAPEAU2@@Z @ 0x18009A090 (-GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIS.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1800A5068 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1800C848C (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1800CFE6C (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1800F999C (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z @ 0x1802BC8C8 (-IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFilePickerController::GetAppExtensionListAsShellItemArray(
        const unsigned __int16 **this,
        struct IShellItemArray **a2)
{
  __int64 *ppv; // rax
  int Instance; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  int FilteredAndSortedAppExtensionList; // eax
  int v10; // eax
  __int64 v11; // rdx
  unsigned int i; // esi
  struct IObjectArray *v13; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, struct IExtensionListItem **); // rdi
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  void *v22; // [rsp+30h] [rbp-29h] BYREF
  struct IObjectArray *v23; // [rsp+38h] [rbp-21h] BYREF
  struct IExtensionList *v24; // [rsp+40h] [rbp-19h] BYREF
  struct IExtensionListItem *v25; // [rsp+48h] [rbp-11h] BYREF
  __int64 v26; // [rsp+50h] [rbp-9h] BYREF
  struct IShellItem *v27; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v28; // [rsp+60h] [rbp+7h] BYREF
  CEnumerableObjectCollection *v29; // [rsp+68h] [rbp+Fh] BYREF
  SORTCOLUMN v30; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a2 = 0LL;
  v29 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v29);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)ppv);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = 1222LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_38;
  }
  if ( !CFilePickerController::_ShouldShowAppList((CFilePickerController *)this) )
    goto LABEL_34;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v8 = CExtensionList::CreateInstance(
         this[36],
         0LL,
         &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
         (CExtensionList **)&v22);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v30.propkey = (PROPERTYKEY)DEVPKEY_NAME;
    v30.direction = 1;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    FilteredAndSortedAppExtensionList = CPickerController::GetFilteredAndSortedAppExtensionList(
                                          (__int64)(this + 19),
                                          (__int64)v22,
                                          0,
                                          (__int64)&v30,
                                          &v24);
    v6 = FilteredAndSortedAppExtensionList;
    if ( FilteredAndSortedAppExtensionList < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D6,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)FilteredAndSortedAppExtensionList);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      goto LABEL_6;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    v10 = MapExtensionsToAppItemsSorted(v24, &v30, 1, &v23);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 1242LL;
      goto LABEL_12;
    }
    v28 = 0;
    v10 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v23->lpVtbl->GetCount)(v23, &v28);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 1247LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v10);
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      goto LABEL_9;
    }
    for ( i = 0; i < v28; ++i )
    {
      v26 = 0LL;
      v13 = v23;
      GetAt = v23->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      v15 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
              v13,
              i,
              &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
              &v26);
      v6 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E3,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_32;
      }
      v25 = 0LL;
      v16 = v26;
      v17 = *(__int64 (__fastcall **)(__int64, struct IExtensionListItem **))(*(_QWORD *)v26 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      v18 = v17(v16, &v25);
      v6 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E6,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_30;
      }
      if ( *((_BYTE *)this + 1096) || !CFilePickerController::IsFileExplorerApp((CFilePickerController *)this, v25) )
      {
        v27 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
        v19 = _MapExtensionToAppItem(v25, 0LL, &v27);
        v6 = v19;
        if ( v19 < 0 )
        {
          v20 = 1260LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v19);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
LABEL_30:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
LABEL_32:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
          goto LABEL_13;
        }
        v19 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IShellItem *))(*(_QWORD *)v29 + 40LL))(
                v29,
                v27);
        v6 = v19;
        if ( v19 < 0 )
        {
          v20 = 1262LL;
          goto LABEL_28;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_34:
    Instance = Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo(
                 &v29,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 (void **)a2);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      v6 = 0;
      goto LABEL_38;
    }
    v7 = 1268LL;
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4CF,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v8);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_38:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
  return v6;
}
