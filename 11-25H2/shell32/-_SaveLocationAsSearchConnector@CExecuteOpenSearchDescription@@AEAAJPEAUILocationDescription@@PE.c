/*
 * XREFs of ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1805253F8
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180524B10 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x1805249C4 (-CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z.c)
 *     ?_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z @ 0x180525240 (-_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1805257FC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
        CExecuteOpenSearchDescription *this,
        struct ILocationDescription *a2,
        char *a3,
        int *a4,
        struct IShellItem **a5)
{
  signed int v8; // ebx
  CExecuteOpenSearchDescription *v9; // rcx
  CExecuteOpenSearchDescription *v10; // rcx
  int v11; // ebx
  struct ILocationDescription *v13; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  void *v15; // [rsp+40h] [rbp-C0h] BYREF
  struct IItemNameLimits *v16; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR pszPathIn[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszMore[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszUniqueName[264]; // [rsp+480h] [rbp+380h] BYREF

  *a5 = 0LL;
  *a4 = 0;
  ppv = 0LL;
  v8 = SHGetKnownFolderItem(
         &FOLDERID_SavedSearches,
         KF_FLAG_CREATE,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v8 >= 0 )
  {
    pszPathIn[0] = 0LL;
    v8 = (*(__int64 (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, pszPathIn);
    if ( v8 < 0 )
      goto LABEL_25;
    v8 = StringCchCopyW((char *)pszMore, 260LL, a3);
    if ( v8 < 0 )
      goto LABEL_25;
    v16 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IItemNameLimits **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
           &v16) >= 0
      && (v8 = CheckCharsAndReplaceIfNecessary(v16, pszMore), v8 < 0)
      || (v8 = StringCchCatW(pszMore, 260LL, (char *)L".searchConnector-ms"), v8 < 0)
      || (v8 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn[0], pszMore), v8 < 0) )
    {
LABEL_24:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
LABEL_25:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)pszPathIn);
      goto LABEL_26;
    }
    v15 = 0LL;
    if ( SHCreateItemFromParsingName(pszPathOut, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15) < 0 )
      goto LABEL_16;
    v13 = 0LL;
    v11 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct ILocationDescription **))(*(_QWORD *)v15 + 24LL))(
            v15,
            0LL,
            &BHID_SFObject,
            &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
            &v13);
    if ( v11 >= 0 )
    {
      if ( (unsigned int)CExecuteOpenSearchDescription::_IsSameLocation(v10, v13, a2) )
        *a4 = 1;
      else
        v11 = -2147467259;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    if ( v11 >= 0 && *a4 )
    {
      v8 = StringCchCopyW((char *)pszUniqueName, 260LL, (char *)pszPathOut);
    }
    else
    {
LABEL_16:
      v8 = CExecuteOpenSearchDescription::_ShowInstallDialog(v9, (const unsigned __int16 *)a3, a2);
      if ( v8 < 0 )
      {
LABEL_23:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
        goto LABEL_24;
      }
      v8 = !PathYetAnotherMakeUniqueName(pszUniqueName, pszPathOut, 0LL, pszMore) ? 0x80004005 : 0;
    }
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      v8 = (**(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, struct ILocationDescription **))a2)(
             a2,
             &GUID_0000010b_0000_0000_c000_000000000046,
             &v13);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct ILocationDescription *, WCHAR *, _QWORD))(*(_QWORD *)v13 + 48LL))(
               v13,
               pszUniqueName,
               0LL);
        if ( v8 >= 0 )
          v8 = SHCreateItemFromParsingName(pszUniqueName, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a5);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    }
    goto LABEL_23;
  }
LABEL_26:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)v8;
}
