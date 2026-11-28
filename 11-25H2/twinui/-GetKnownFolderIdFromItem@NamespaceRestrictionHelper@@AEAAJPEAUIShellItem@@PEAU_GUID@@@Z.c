/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802BA5F8
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802BC064 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010C34C (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x18028B904 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802ACC60 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802B8B38 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802B97F0 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=8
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
  enum FOLDER_ENUM_MODE v12; // ecx
  const KNOWNFOLDERID *const *i; // rdi
  struct _GUID *v14; // rsi
  HRESULT v15; // ebx
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-E0h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+28h] [rbp-D8h] BYREF
  void *p_pidl1; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v21; // [rsp+40h] [rbp-C0h]
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v24[26]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *a3 = GUID_NULL;
  v5 = NamespaceRestrictionHelper::EnsureManager(this);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v23[0] = 0LL;
    punk = 0LL;
    UnaliasedItem = GetUnaliasedItem(a2, v6, v7, (void **)&punk);
    v8 = UnaliasedItem;
    if ( UnaliasedItem >= 0 )
    {
      p_pidl1 = v23;
      ppidl = 0LL;
      v21 = 1;
      v8 = SHGetIDListFromObject(punk, &ppidl);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidl1);
      if ( v8 >= 0 )
      {
        v24[0] = &FOLDERID_Downloads;
        v24[1] = &FOLDERID_Desktop;
        v24[2] = &unk_18043F120;
        v24[3] = &FOLDERID_Documents;
        v24[4] = &FOLDERID_Pictures;
        v24[5] = &FOLDERID_SavedPictures;
        v24[6] = &FOLDERID_CameraRoll;
        v24[7] = &FOLDERID_NetworkFolder;
        v24[8] = &FOLDERID_Windows;
        v24[9] = &FOLDERID_ComputerFolder;
        v24[10] = &FOLDERID_RecycleBinFolder;
        v24[11] = &FOLDERID_SearchHistory;
        v24[12] = &FOLDERID_SearchHome;
        v24[13] = &FOLDERID_PrintersFolder;
        v24[14] = &FOLDERID_Music;
        v24[15] = &FOLDERID_Videos;
        v24[16] = &FOLDERID_Device;
        v24[17] = &FOLDERID_RecordedCalls;
        v24[18] = &FOLDERID_Objects3D;
        v24[19] = &FOLDERID_OneDrive;
        v24[20] = &FOLDERID_Public;
        v24[21] = &FOLDERID_Profile;
        v24[22] = &FOLDERID_UsersLibraries;
        v24[23] = &FOLDERID_LocalAppData;
        v24[24] = &FOLDERID_AppsFolder;
        v24[25] = &FOLDERID_RoamingAppData;
        pidl1 = 0LL;
        p_pidl1 = &pidl1;
        ppidl = 0LL;
        v21 = 1;
        v8 = ConvertIDListEnumMode(v12, (const ITEMIDLIST *)v23[0], &ppidl);
        wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidl1);
        if ( v8 >= 0 )
        {
          for ( i = (const KNOWNFOLDERID *const *)v24; i != (const KNOWNFOLDERID *const *)&v25; ++i )
          {
            pidl2 = 0LL;
            p_pidl1 = &pidl2;
            ppidl = 0LL;
            v21 = 1;
            v14 = (struct _GUID *)*i;
            v15 = SHGetKnownFolderIDList(*i, 0x5000u, 0LL, &ppidl);
            wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidl1);
            if ( v15 >= 0 && ILIsEqual(pidl1, pidl2) )
            {
              *a3 = *v14;
              wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)&pidl2,
                0LL);
              break;
            }
            wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&pidl2,
              0LL);
          }
          wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
          v8 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x233,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)v8);
          wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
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
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)v10);
LABEL_17:
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&punk);
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)v23,
      0LL);
    return (unsigned int)v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x208,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v5);
  return (unsigned int)v8;
}
