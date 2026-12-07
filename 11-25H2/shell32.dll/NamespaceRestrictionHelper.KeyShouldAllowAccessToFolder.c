/*
 * XREFs of ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIShellItem@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIShellItem@@@Z
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?GetDriveLetterForFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z
 *     ?KeyShouldAllowAccessToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?RestrictionAppliesToStorageProvider@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_ffa89fa80f91b97409ea0aa5a1b20713_::operator()
 *     atexit
 */

// Hidden C++ exception states: #wind=8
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
  int ShouldAllowAccessToKnownFolder; // ebx
  __int64 v13; // rdx
  char v15; // r14
  char v16; // r13
  struct IShellItem *v17; // rbx
  int v18; // eax
  unsigned int v19; // r14d
  struct IShellItem v20; // rax
  NamespaceRestrictionHelper *v21; // rcx
  bool v22; // dl
  NamespaceRestrictionHelper *v23; // rcx
  int DriveLetterForFolder; // ebx
  NamespaceRestrictionHelper *v25; // rcx
  int ShouldAllowAccessToDrive; // eax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  NamespaceRestrictionHelper *v29; // rcx
  int ShouldAllowAccessToStorageLocation; // eax
  bool v31; // [rsp+30h] [rbp-41h] BYREF
  bool v32; // [rsp+31h] [rbp-40h] BYREF
  NamespaceRestrictionHelper *v33; // [rsp+38h] [rbp-39h]
  LPCITEMIDLIST pidl1; // [rsp+40h] [rbp-31h] BYREF
  unsigned __int16 *v35; // [rsp+48h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+50h] [rbp-21h] BYREF
  char v37; // [rsp+60h] [rbp-11h]
  struct _GUID v38; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v33 = this;
  *(_DWORD *)a5 = 0;
  if ( !(unsigned int)IShellItem_IsFolder(a2) )
  {
    goto LABEL_58;
  }
  v31 = 0;
  v10 = 0;
  v32 = 0;
  ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::RestrictionAppliesToStorageProvider(v9, a2, a3, &v31);
  if ( ShouldAllowAccessToKnownFolder < 0 )
  {
    v13 = 935LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)ShouldAllowAccessToKnownFolder);
    return (unsigned int)ShouldAllowAccessToKnownFolder;
  }
  if ( a4 )
  {
    ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::RestrictionAppliesToStorageProvider(v11, a2, a4, &v32);
    if ( ShouldAllowAccessToKnownFolder < 0 )
    {
      v13 = 938LL;
      goto LABEL_4;
    }
    v10 = v32;
  }
  if ( !v31 || v10 )
  {
    v31 = 0;
    v38 = 0LL;
    NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(this, a2, &v38);
    v15 = 1;
    if ( !_(&v38, &GUID_NULL) )
    {
      v31 = 1;
      ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                         this,
                                         &v38,
                                         a3,
                                         a4,
                                         a5);
      if ( ShouldAllowAccessToKnownFolder < 0 )
      {
        v13 = 958LL;
        goto LABEL_4;
      }
    }
    v16 = 0;
    if ( !*(_DWORD *)a5 )
    {
      v17 = a2;
      v35 = (unsigned __int16 *)a2;
      if ( a2 )
      {
        ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
      }
      while ( v17 )
      {
        *(_OWORD *)ppidl = 0LL;
        NamespaceRestrictionHelper::GetKnownFolderIdFromItem(v33, v17, (struct _GUID *)ppidl);
        if ( _(ppidl, &GUID_NULL) || _(ppidl, &FOLDERID_Desktop) && !v15 )
        {
          v15 = 0;
        }
        else
        {
          if ( v15 )
          {
            v16 = 1;
          }
          v18 = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(v33, (struct _GUID *)ppidl, a3, a4, a5);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              988LL,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              (const char *)(unsigned int)v18);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v35);
            return v19;
          }
          v15 = 0;
          if ( *(_DWORD *)a5 )
          {
            break;
          }
        }
        pidl1 = 0LL;
        v20.lpVtbl = v17->lpVtbl;
        pidl1 = 0LL;
        ((void (__fastcall *)(struct IShellItem *, LPCITEMIDLIST *))v20.lpVtbl->GetParent)(v17, &pidl1);
        wil::com_ptr_t<IShellItem,wil::err_returncode_policy>::operator=((__int64 *)&v35, (__int64)pidl1);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pidl1);
        v17 = (struct IShellItem *)v35;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v35);
      if ( !*(_DWORD *)a5 && !v31 && !v16 )
      {
        v31 = 0;
        ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(v21, a3, &v31);
        if ( ShouldAllowAccessToKnownFolder < 0 )
        {
          v13 = 1005LL;
          goto LABEL_4;
        }
        v22 = v31;
        *(_DWORD *)a5 = v31 + 1;
        if ( !v22 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions>::GetImpl'::`2'::impl,
            1u);
          v35 = 0LL;
          ppidl[0] = (LPITEMIDLIST)&v35;
          ppidl[1] = 0LL;
          v37 = 1;
          DriveLetterForFolder = NamespaceRestrictionHelper::GetDriveLetterForFolder(
                                   v23,
                                   a2,
                                   (unsigned __int16 **)&ppidl[1]);
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)ppidl);
          if ( DriveLetterForFolder >= 0 )
          {
            ShouldAllowAccessToDrive = NamespaceRestrictionHelper::KeyShouldAllowAccessToDrive(v25, v35, a3, a4, a5);
            ShouldAllowAccessToKnownFolder = ShouldAllowAccessToDrive;
            if ( ShouldAllowAccessToDrive < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1018LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
                (const char *)(unsigned int)ShouldAllowAccessToDrive);
LABEL_41:
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v35);
              return (unsigned int)ShouldAllowAccessToKnownFolder;
            }
            if ( *(_DWORD *)a5 )
            {
              ShouldAllowAccessToKnownFolder = 0;
              goto LABEL_41;
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v35);
          pidl1 = 0LL;
          ppidl[0] = (LPITEMIDLIST)&pidl1;
          ppidl[1] = 0LL;
          v37 = 1;
          ShouldAllowAccessToKnownFolder = SHGetIDListFromObject((IUnknown *)a2, &ppidl[1]);
          wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)ppidl);
          if ( ShouldAllowAccessToKnownFolder < 0 )
          {
            v27 = (unsigned int)ShouldAllowAccessToKnownFolder;
            v28 = 1027LL;
LABEL_55:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v28,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              (const char *)v27);
            goto LABEL_56;
          }
          if ( dword_180765708 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)tls_index)
                                           + 16LL) )
          {
            Init_thread_header(&dword_180765708);
            if ( dword_180765708 == -1 )
            {
              lambda_ffa89fa80f91b97409ea0aa5a1b20713_::operator()();
              atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1);
              Init_thread_footer(&dword_180765708);
            }
          }
          if ( ILIsEqual(pidl1, qword_180765710) )
          {
            ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                                   v33,
                                                   (struct _GUID *)&FOLDERID_Pictures,
                                                   a3,
                                                   a4,
                                                   a5);
            ShouldAllowAccessToKnownFolder = ShouldAllowAccessToStorageLocation;
            if ( ShouldAllowAccessToStorageLocation < 0 )
            {
              v28 = 1030LL;
LABEL_54:
              v27 = (unsigned int)ShouldAllowAccessToStorageLocation;
              goto LABEL_55;
            }
            if ( *(_DWORD *)a5 )
            {
              ShouldAllowAccessToKnownFolder = 0;
LABEL_56:
              wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)&pidl1,
                0LL);
              return (unsigned int)ShouldAllowAccessToKnownFolder;
            }
          }
          ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::KeyShouldAllowAccessToStorageLocation(
                                                 v29,
                                                 a2,
                                                 a3,
                                                 a4,
                                                 a5);
          ShouldAllowAccessToKnownFolder = ShouldAllowAccessToStorageLocation;
          if ( ShouldAllowAccessToStorageLocation < 0 )
          {
            v28 = 1037LL;
            goto LABEL_54;
          }
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
        }
      }
    }
  }
  else
  {
LABEL_58:
    *(_DWORD *)a5 = 2;
  }
  return 0LL;
}
