/*
 * XREFs of ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?GetDriveLetterForFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z
 *     ?KeyShouldAllowAccessToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?RestrictionAppliesToStorageProvider@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_e5bc44c5852d961d54cb8d2c7ed93b30_::operator()
 *     atexit
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY a3,
        HKEY a4,
        enum NamespaceRestrictionAccessOptions *a5)
{
  NamespaceRestrictionHelper *v9; // rcx
  bool v10; // r14
  NamespaceRestrictionHelper *v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v15; // rax
  struct IShellItem *v16; // rbx
  char v17; // r13
  unsigned __int16 *v18; // r14
  NamespaceRestrictionHelper *v19; // r14
  char *v20; // rcx
  char *v21; // rax
  int v22; // eax
  int ShouldAllowAccessToKnownFolder; // eax
  unsigned int v24; // r14d
  struct IShellItem v25; // rax
  struct IShellItem *v26; // r13
  NamespaceRestrictionHelper *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  bool v30; // dl
  NamespaceRestrictionHelper *v31; // rcx
  int DriveLetterForFolder; // ebx
  NamespaceRestrictionHelper *v33; // rcx
  int ShouldAllowAccessToDrive; // eax
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  NamespaceRestrictionHelper *v37; // rcx
  int ShouldAllowAccessToStorageLocation; // eax
  bool v39; // [rsp+30h] [rbp-51h] BYREF
  bool v40; // [rsp+31h] [rbp-50h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int16 *v42; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int16 *v43; // [rsp+48h] [rbp-39h] BYREF
  NamespaceRestrictionHelper *v44; // [rsp+50h] [rbp-31h]
  LPITEMIDLIST ppidl[2]; // [rsp+58h] [rbp-29h] BYREF
  char v46; // [rsp+68h] [rbp-19h]
  struct _GUID v47; // [rsp+70h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v44 = this;
  *(_DWORD *)a5 = 0;
  if ( !(unsigned int)IShellItem_IsFolder(a2) )
  {
    goto LABEL_67;
  }
  v39 = 0;
  v10 = 0;
  v40 = 0;
  v12 = NamespaceRestrictionHelper::RestrictionAppliesToStorageProvider(v9, a2, a3, &v39);
  if ( v12 < 0 )
  {
    v13 = 935LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  if ( a4 )
  {
    v12 = NamespaceRestrictionHelper::RestrictionAppliesToStorageProvider(v11, a2, a4, &v40);
    if ( v12 < 0 )
    {
      v13 = 938LL;
      goto LABEL_4;
    }
    v10 = v40;
  }
  if ( !v39 || v10 )
  {
    v39 = 0;
    v47 = 0LL;
    NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(this, a2, &v47);
    v15 = *(_QWORD *)&v47.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v47.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    {
      v15 = *(_QWORD *)v47.Data4 - *(_QWORD *)GUID_NULL.Data4;
    }
    if ( v15 )
    {
      v39 = 1;
      LODWORD(v15) = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(this, &v47, a3, a4, a5);
      v12 = v15;
      if ( (int)v15 < 0 )
      {
        v13 = 958LL;
        goto LABEL_4;
      }
    }
    LOBYTE(v15) = 0;
    LODWORD(pidl1) = v15;
    if ( !*(_DWORD *)a5 )
    {
      v16 = a2;
      v43 = (unsigned __int16 *)a2;
      if ( a2 )
      {
        ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
      }
      v17 = 1;
      v18 = (unsigned __int16 *)a2;
      while ( v18 )
      {
        *(_OWORD *)ppidl = 0LL;
        v19 = v44;
        NamespaceRestrictionHelper::GetKnownFolderIdFromItem(v44, v16, (struct _GUID *)ppidl);
        v20 = (char *)ppidl[0] - *(_QWORD *)&GUID_NULL.Data1;
        if ( ppidl[0] == *(LPITEMIDLIST *)&GUID_NULL.Data1 )
        {
          v20 = (char *)ppidl[1] - *(_QWORD *)GUID_NULL.Data4;
        }
        if ( v20 )
        {
          v21 = (char *)ppidl[0] - *(_QWORD *)&FOLDERID_Desktop.Data1;
          if ( ppidl[0] == *(LPITEMIDLIST *)&FOLDERID_Desktop.Data1 )
          {
            v21 = (char *)ppidl[1] - *(_QWORD *)FOLDERID_Desktop.Data4;
          }
          if ( v21 || v17 )
          {
            v22 = (unsigned __int8)pidl1;
            if ( v17 )
            {
              v22 = 1;
            }
            LODWORD(pidl1) = v22;
            ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                               v19,
                                               (const struct _GUID *)ppidl,
                                               a3,
                                               a4,
                                               a5);
            v24 = ShouldAllowAccessToKnownFolder;
            if ( ShouldAllowAccessToKnownFolder < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                988LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
                (const char *)(unsigned int)ShouldAllowAccessToKnownFolder);
              wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v43);
              return v24;
            }
            if ( *(_DWORD *)a5 )
            {
              break;
            }
          }
        }
        v42 = 0LL;
        v25.lpVtbl = v16->lpVtbl;
        v42 = 0LL;
        ((void (__fastcall *)(struct IShellItem *, unsigned __int16 **))v25.lpVtbl->GetParent)(v16, &v42);
        v18 = v42;
        v26 = v16;
        v16 = (struct IShellItem *)v42;
        v43 = v42;
        if ( v42 )
        {
          (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v42 + 8LL))(v42);
        }
        if ( v26 )
        {
          ((void (__fastcall *)(struct IShellItem *))v26->lpVtbl->Release)(v26);
        }
        v17 = 0;
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v42);
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v43);
      if ( !*(_DWORD *)a5 && !v39 && !(_BYTE)pidl1 )
      {
        v39 = 0;
        v12 = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(v27, a3, &v39);
        if ( v12 < 0 )
        {
          v13 = 1005LL;
          goto LABEL_4;
        }
        v30 = v39;
        *(_DWORD *)a5 = v39 + 1;
        if ( !v30 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions>::GetImpl'::`2'::impl,
            1u,
            v28,
            v29);
          v42 = 0LL;
          ppidl[0] = (LPITEMIDLIST)&v42;
          ppidl[1] = 0LL;
          v46 = 1;
          DriveLetterForFolder = NamespaceRestrictionHelper::GetDriveLetterForFolder(
                                   v31,
                                   a2,
                                   (unsigned __int16 **)&ppidl[1]);
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)ppidl);
          if ( DriveLetterForFolder >= 0 )
          {
            ShouldAllowAccessToDrive = NamespaceRestrictionHelper::KeyShouldAllowAccessToDrive(v33, v42, a3, a4, a5);
            v12 = ShouldAllowAccessToDrive;
            if ( ShouldAllowAccessToDrive < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1018LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
                (const char *)(unsigned int)ShouldAllowAccessToDrive);
LABEL_50:
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
              return (unsigned int)v12;
            }
            if ( *(_DWORD *)a5 )
            {
              v12 = 0;
              goto LABEL_50;
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
          pidl1 = 0LL;
          ppidl[0] = (LPITEMIDLIST)&pidl1;
          ppidl[1] = 0LL;
          v46 = 1;
          v12 = SHGetIDListFromObject((IUnknown *)a2, &ppidl[1]);
          wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)ppidl);
          if ( v12 < 0 )
          {
            v35 = (unsigned int)v12;
            v36 = 1027LL;
LABEL_64:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v36,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              (const char *)v35);
            goto LABEL_65;
          }
          if ( dword_1804D4398 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)tls_index)
                                           + 4LL) )
          {
            Init_thread_header(&dword_1804D4398);
            if ( dword_1804D4398 == -1 )
            {
              lambda_e5bc44c5852d961d54cb8d2c7ed93b30_::operator()();
              atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__);
              Init_thread_footer(&dword_1804D4398);
            }
          }
          if ( ILIsEqual(pidl1, pidl2) )
          {
            ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                                   v44,
                                                   &FOLDERID_Pictures,
                                                   a3,
                                                   a4,
                                                   a5);
            v12 = ShouldAllowAccessToStorageLocation;
            if ( ShouldAllowAccessToStorageLocation < 0 )
            {
              v36 = 1030LL;
LABEL_63:
              v35 = (unsigned int)ShouldAllowAccessToStorageLocation;
              goto LABEL_64;
            }
            if ( *(_DWORD *)a5 )
            {
              v12 = 0;
LABEL_65:
              wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)&pidl1,
                0LL);
              return (unsigned int)v12;
            }
          }
          ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::KeyShouldAllowAccessToStorageLocation(
                                                 v37,
                                                 a2,
                                                 a3,
                                                 a4,
                                                 a5);
          v12 = ShouldAllowAccessToStorageLocation;
          if ( ShouldAllowAccessToStorageLocation < 0 )
          {
            v36 = 1037LL;
            goto LABEL_63;
          }
          wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
        }
      }
    }
  }
  else
  {
LABEL_67:
    *(_DWORD *)a5 = 2;
  }
  return 0LL;
}
