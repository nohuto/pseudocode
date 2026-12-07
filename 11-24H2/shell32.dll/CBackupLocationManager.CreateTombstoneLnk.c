/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??4?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z
 *     __security_check_cookie
 *     BindCtx_SetMode_3
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBackupLocationManager::CreateTombstoneLnk(
        PCWSTR *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v6; // rdx
  int TombstoneShortcutLocation; // ebx
  int v8; // eax
  struct _ITEMIDLIST_RELATIVE *v9; // rdi
  const ITEMIDLIST *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  HRESULT v13; // ebx
  LPITEMIDLIST v14; // rax
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int16 *v17; // r10
  const struct _ITEMIDLIST_RELATIVE *i; // rsi
  const struct _HIDDENITEMID *v19; // rbx
  ITEMIDLIST *v20; // rax
  void *p_pidlChild; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v24; // [rsp+40h] [rbp-C0h]
  __int128 v25; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR *v26; // [rsp+58h] [rbp-A8h]
  WCHAR *v27; // [rsp+60h] [rbp-A0h]
  __int128 v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  struct _ITEMIDLIST_RELATIVE *v30; // [rsp+80h] [rbp-80h] BYREF
  LPITEMIDLIST pidlParent; // [rsp+88h] [rbp-78h] BYREF
  LPCITEMIDLIST pidlChild; // [rsp+90h] [rbp-70h] BYREF
  IBindCtx *pbc; // [rsp+98h] [rbp-68h] BYREF
  LPCITEMIDLIST pidl1[2]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v36[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  memset_0(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListW(a2, pszPath) )
  {
    v6 = 2628LL;
LABEL_29:
    TombstoneShortcutLocation = -2147467259;
    goto LABEL_30;
  }
  memset_0(v36, 0, 0x20AuLL);
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, (char *)v36);
  if ( TombstoneShortcutLocation < 0 )
  {
    v6 = 2632LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
    return (unsigned int)TombstoneShortcutLocation;
  }
  v25 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  DWORD2(v25) = 2;
  v26 = pszPath;
  v27 = v36;
  LOWORD(v28) = 1556;
  if ( (unsigned int)STORAGE_SHFileOperation((__int64)&v25) || DWORD1(v28) )
  {
    v6 = 2639LL;
    goto LABEL_29;
  }
  v8 = CBackupLocationManager::s_CopyLocalizedName(pszPath, v36);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2642LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8);
  }
  pidlChild = 0LL;
  p_pidlChild = &pidlChild;
  ppidl = 0LL;
  v24 = 1;
  TombstoneShortcutLocation = SHILCreateFromPath(v36, &ppidl, 0LL);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlChild);
  if ( TombstoneShortcutLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2645LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
LABEL_26:
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pidlChild,
      0LL);
    return (unsigned int)TombstoneShortcutLocation;
  }
  pidlParent = 0LL;
  p_pidlChild = &pidlParent;
  ppidl = 0LL;
  v24 = 1;
  TombstoneShortcutLocation = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlChild);
  if ( TombstoneShortcutLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2648LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
LABEL_25:
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pidlParent,
      0LL);
    goto LABEL_26;
  }
  v9 = 0LL;
  v30 = 0LL;
  v10 = ILFindChild(pidlParent, pidlChild);
  if ( !v10 )
  {
    goto LABEL_19;
  }
  pbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  if ( (int)BindCtx_SetMode_3(v12, v11, &pbc) >= 0 )
  {
    pidl1[0] = 0LL;
    p_pidlChild = pidl1;
    ppidl = 0LL;
    v24 = 1;
    v13 = SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", pbc, &ppidl, 0, 0LL);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidlChild);
    if ( v13 >= 0 )
    {
      v14 = ILCombine(pidl1[0], v10);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v30,
        v14);
      v9 = v30;
    }
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)pidl1,
      0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  if ( !v9 )
  {
LABEL_19:
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
      (void **)&v30,
      (void **)&pidlChild);
    v9 = v30;
  }
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  HiddenID = ILFindFirstHiddenID(ID);
  for ( i = (const struct _ITEMIDLIST_RELATIVE *)((char *)v17 + *v17); ; HiddenID = ILNextHidden(v19, i) )
  {
    v19 = HiddenID;
    v30 = 0LL;
    if ( !HiddenID )
    {
      break;
    }
    v20 = ILAppendHiddenID(v9, HiddenID);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v30,
      v20);
    v9 = v30;
    if ( !v30 )
    {
      TombstoneShortcutLocation = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2678LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v30,
        0LL);
      goto LABEL_25;
    }
  }
  *a3 = v9;
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v30,
    0LL);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pidlParent,
    0LL);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pidlChild,
    0LL);
  return 0LL;
}
