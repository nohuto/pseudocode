/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802C8408
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802C9774 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF058 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802C75E4 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1802C77B8 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        struct _GUID *a3)
{
  int v5; // eax
  struct IBindCtx *v6; // rdx
  const struct _GUID *v7; // r8
  int v8; // ebx
  int UnaliasedItem; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  const KNOWNFOLDERID *const *i; // rdi
  struct _GUID *v13; // rsi
  HRESULT v14; // ebx
  int v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-D8h] BYREF
  char v18; // [rsp+30h] [rbp-D0h]
  LPCITEMIDLIST pidl1; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v23[26]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *a3 = GUID_NULL;
  v5 = NamespaceRestrictionHelper::EnsureManager(this);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v22[0] = 0LL;
    punk = 0LL;
    UnaliasedItem = GetUnaliasedItem(a2, v6, v7, (void **)&punk);
    v8 = UnaliasedItem;
    if ( UnaliasedItem >= 0 )
    {
      *(_QWORD *)v16 = v22;
      ppidl = 0LL;
      v18 = 1;
      v8 = SHGetIDListFromObject(punk, &ppidl);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v16);
      if ( v8 >= 0 )
      {
        v23[0] = &FOLDERID_Downloads;
        v23[1] = &FOLDERID_Desktop;
        v23[2] = &unk_18067F1C8;
        v23[3] = &FOLDERID_Documents;
        v23[4] = &FOLDERID_Pictures;
        v23[5] = &FOLDERID_SavedPictures;
        v23[6] = &FOLDERID_CameraRoll;
        v23[7] = &FOLDERID_NetworkFolder;
        v23[8] = &FOLDERID_Windows;
        v23[9] = &FOLDERID_ComputerFolder;
        v23[10] = &FOLDERID_RecycleBinFolder;
        v23[11] = &FOLDERID_SearchHistory;
        v23[12] = &FOLDERID_SearchHome;
        v23[13] = &FOLDERID_PrintersFolder;
        v23[14] = &FOLDERID_Music;
        v23[15] = &FOLDERID_Videos;
        v23[16] = &FOLDERID_Device;
        v23[17] = &FOLDERID_RecordedCalls;
        v23[18] = &FOLDERID_Objects3D;
        v23[19] = &FOLDERID_OneDrive;
        v23[20] = &FOLDERID_Public;
        v23[21] = &FOLDERID_Profile;
        v23[22] = &FOLDERID_UsersLibraries;
        v23[23] = &FOLDERID_LocalAppData;
        v23[24] = &FOLDERID_AppsFolder;
        v23[25] = &FOLDERID_RoamingAppData;
        pidl1 = 0LL;
        *(_QWORD *)v16 = &pidl1;
        ppidl = 0LL;
        v18 = 1;
        v8 = ConvertIDListEnumMode(FEM_VIEWRESULT, (const ITEMIDLIST *)v22[0], &ppidl);
        wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v16);
        if ( v8 >= 0 )
        {
          for ( i = (const KNOWNFOLDERID *const *)v23; i != (const KNOWNFOLDERID *const *)&v24; ++i )
          {
            pidl2 = 0LL;
            *(_QWORD *)v16 = &pidl2;
            ppidl = 0LL;
            v18 = 1;
            v13 = (struct _GUID *)*i;
            v14 = SHGetKnownFolderIDList(*i, 0x5000u, 0LL, &ppidl);
            wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v16);
            if ( v14 >= 0 && ILIsEqual(pidl1, pidl2) )
            {
              *a3 = *v13;
              wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)&pidl2,
                0LL);
              break;
            }
            wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&pidl2,
              0LL);
          }
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
          v8 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x233,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)v8);
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
        }
        goto LABEL_17;
      }
      v10 = (unsigned int)v8;
      v11 = 527LL;
    }
    else
    {
      v10 = (unsigned int)UnaliasedItem;
      v11 = 526LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)v10);
LABEL_17:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)v22,
      0LL);
    return (unsigned int)v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x208,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v5);
  return (unsigned int)v8;
}
