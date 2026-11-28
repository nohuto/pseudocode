/*
 * XREFs of ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802BABAC
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802BF180 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1800D43C4 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019C348 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802B7F70 (--$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     BindCtx_SetMode_1 @ 0x1802B92D0 (BindCtx_SetMode_1.c)
 *     ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1802BE2DC (-_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFilePickerController::GetSaveDialogResults(
        CFilePickerController *this,
        struct IObjectCollection *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, struct IShellItem **); // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int NewStreamItem; // ebx
  struct IShellItem *v11; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  struct IShellItem *v13; // rbx
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // rdi
  int v15; // eax
  __int64 *v16; // rcx
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, const PROPERTYKEY *, PCWSTR *); // rdi
  CFilePickerController *v20; // rcx
  __int64 v21; // rdx
  struct IShellItem *v22; // rbx
  HRESULT (__stdcall *v23)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  int v24; // eax
  HRESULT v25; // eax
  HRESULT v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 *v30; // rcx
  struct IShellItem *v31; // rbx
  HRESULT (__stdcall *v32)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdx
  int v36; // eax
  __int64 v38; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v39; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  void *v42; // [rsp+50h] [rbp-30h] BYREF
  int v43[2]; // [rsp+58h] [rbp-28h] BYREF
  int v44[2]; // [rsp+60h] [rbp-20h] BYREF
  PCWSTR pszName; // [rsp+68h] [rbp-18h] BYREF
  __int64 v46; // [rsp+70h] [rbp-10h]
  __int64 v47; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v49; // [rsp+B0h] [rbp+30h] BYREF
  LPBC v50; // [rsp+C0h] [rbp+40h] BYREF
  struct IShellItem *v51; // [rsp+C8h] [rbp+48h] BYREF

  v39 = (struct IShellItem *)*((_QWORD *)this + 35);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v39);
  v4 = 0;
  if ( !v39 )
  {
    v5 = *((_QWORD *)this + 127);
    v6 = *(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v5 + 160LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
    if ( v6(v5, &v39) < 0 )
      goto LABEL_48;
  }
  v50 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
  v9 = BindCtx_SetMode_1(v8, v7, &v50);
  NewStreamItem = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30F,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v9);
LABEL_5:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
    v4 = NewStreamItem;
    goto LABEL_48;
  }
  v49 = 0LL;
  v11 = v39;
  BindToHandler = v39->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  if ( ((int (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, __int64 *))BindToHandler)(
         v11,
         v50,
         &BHID_Stream,
         &GUID_0000000c_0000_0000_c000_000000000046,
         &v49) < 0 )
  {
    v51 = 0LL;
    v13 = v39;
    GetParent = v39->lpVtbl->GetParent;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
    v15 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))GetParent)(v13, &v51);
    NewStreamItem = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x316,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v15);
LABEL_9:
      v16 = (__int64 *)&v51;
LABEL_10:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_5;
    }
    v38 = 0LL;
    v17 = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v39,
            &v38);
    NewStreamItem = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x319,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v17);
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      goto LABEL_9;
    }
    pszName = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v18 = v38;
    v19 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PCWSTR *))(*(_QWORD *)v38 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    v46 = -1LL;
    v47 = -1LL;
    NewStreamItem = v19(v18, &PKEY_FileName, &pszName);
    if ( NewStreamItem < 0 )
    {
      v21 = 795LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)NewStreamItem);
LABEL_17:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      goto LABEL_13;
    }
    NewStreamItem = CFilePickerController::_CreateNewStreamItem(v20, v51, (const unsigned __int16 *)pszName);
    if ( NewStreamItem < 0 )
    {
      if ( NewStreamItem != -2147286960 )
      {
        v21 = 818LL;
        goto LABEL_16;
      }
      v31 = v39;
      v32 = v39->lpVtbl->BindToHandler;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      NewStreamItem = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, __int64 *))v32)(
                        v31,
                        v50,
                        &BHID_Stream,
                        &GUID_0000000c_0000_0000_c000_000000000046,
                        &v49);
      if ( NewStreamItem < 0 )
      {
        v21 = 814LL;
        goto LABEL_16;
      }
    }
    else
    {
      punk = 0LL;
      v22 = v51;
      v23 = v51->lpVtbl->BindToHandler;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v24 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))v23)(
              v22,
              0LL,
              &BHID_SFObject,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &punk);
      NewStreamItem = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x322,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v24);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        goto LABEL_17;
      }
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      v25 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      NewStreamItem = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x324,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v25);
LABEL_24:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        goto LABEL_21;
      }
      v42 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
      v26 = SHCreateItemFromRelativeName(
              (IShellItem *)ppv,
              pszName,
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v42);
      NewStreamItem = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x326,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v26);
LABEL_27:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
        goto LABEL_24;
      }
      *(_QWORD *)v43 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v43);
      NewStreamItem = GetRelatedItem<IDelegateItem>((__int64)v42, v27, v28);
      if ( NewStreamItem < 0 )
      {
        v29 = 808LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)NewStreamItem);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v43);
        goto LABEL_27;
      }
      NewStreamItem = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(
                        a2,
                        *(_QWORD *)v43);
      if ( NewStreamItem < 0 )
      {
        v29 = 809LL;
        goto LABEL_30;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v43);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
    v30 = (__int64 *)&v51;
    goto LABEL_45;
  }
  *(_QWORD *)v44 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v44);
  NewStreamItem = GetRelatedItem<IDelegateItem>((__int64)v39, v33, v34);
  if ( NewStreamItem < 0 )
  {
    v35 = 825LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)NewStreamItem);
    v16 = (__int64 *)v44;
    goto LABEL_10;
  }
  NewStreamItem = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(
                    a2,
                    *(_QWORD *)v44);
  if ( NewStreamItem < 0 )
  {
    v35 = 826LL;
    goto LABEL_41;
  }
  v30 = (__int64 *)v44;
LABEL_45:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  v36 = CFilePickerController::ProtectFile(this, v39);
  if ( v36 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x33F,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
LABEL_48:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
  return v4;
}
