/*
 * XREFs of ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x1800A5598
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1800A5220 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1800A57E8 (-IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1802ABC24 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1802AD6D8 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?IsSkyDriveAvailable@@YA_NXZ @ 0x1802AD9A8 (-IsSkyDriveAvailable@@YA_NXZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x1802B0680 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B0870 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_ValidatePersistedLocationForMode(CPickerController *this, struct IShellItem *a2)
{
  __int64 v4; // rax
  __int64 *v6; // rax
  const unsigned __int16 *v7; // rdx
  unsigned int ExtensionListItemPropertyStoreForAppItem; // ebx
  __int64 v9; // rdx
  int ConditionForFileTypes; // eax
  int v11; // r8d
  struct IQueryContinue *v12; // r9
  __int64 v13; // r9
  __int64 v14; // rdx
  struct IShellItemVtbl *lpVtbl; // rax
  int v16; // eax
  unsigned int v17; // edi
  const unsigned __int16 *v18; // rdx
  __int64 v19; // rdx
  LPVOID pv[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct ICondition *v22; // [rsp+60h] [rbp+20h] BYREF
  struct IPropertyStore *v23; // [rsp+68h] [rbp+28h] BYREF

  if ( IsApp(a2) )
  {
    v4 = *((_QWORD *)this + 32);
    if ( (*(_BYTE *)(v4 + 12) & 0x10) != 0 )
      return 2147500037LL;
    if ( *(_DWORD *)v4 <= 1u )
    {
      v23 = 0LL;
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v23);
      v7 = L"Windows.FileOpenPicker";
      if ( **((_DWORD **)this + 32) )
        v7 = (const unsigned __int16 *)&stru_180427BC8;
      ExtensionListItemPropertyStoreForAppItem = _GetExtensionListItemPropertyStoreForAppItem(
                                                   a2,
                                                   v7,
                                                   &stru_180427BC8,
                                                   (void **)v6);
      if ( (ExtensionListItemPropertyStoreForAppItem & 0x80000000) != 0 )
        goto LABEL_14;
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      ConditionForFileTypes = CPickerController::_GetConditionForFileTypes(this, v9, &v22);
      ExtensionListItemPropertyStoreForAppItem = ConditionForFileTypes;
      if ( ConditionForFileTypes < 0 )
      {
        v13 = (unsigned int)ConditionForFileTypes;
        v14 = 804LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\picker\\controller.cpp",
          (const char *)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_14:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        return ExtensionListItemPropertyStoreForAppItem;
      }
      if ( v22 && !(unsigned int)DoesPropertyStoreMatchCondition(v23, v22, v11, v12) )
      {
        ExtensionListItemPropertyStoreForAppItem = -2147467259;
        v13 = 2147500037LL;
        v14 = 808LL;
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    }
    return 0LL;
  }
  pv[0] = 0LL;
  lpVtbl = a2->lpVtbl;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a2, 2147844096LL, pv);
  v17 = v16;
  if ( v16 >= 0 )
  {
    if ( PathFileExistsW((LPCWSTR)pv[0]) )
    {
      if ( !IsItemUnderStorageProvider(a2, v18) || IsSkyDriveAvailable() )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
        return 0LL;
      }
      ExtensionListItemPropertyStoreForAppItem = -2147467259;
      v19 = 822LL;
    }
    else
    {
      ExtensionListItemPropertyStoreForAppItem = -2147024894;
      v19 = 817LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\picker\\controller.cpp",
      (const char *)ExtensionListItemPropertyStoreForAppItem);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
    return ExtensionListItemPropertyStoreForAppItem;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x330,
    (__int64)"shell\\twinui\\picker\\controller.cpp",
    (const char *)(unsigned int)v16);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return v17;
}
