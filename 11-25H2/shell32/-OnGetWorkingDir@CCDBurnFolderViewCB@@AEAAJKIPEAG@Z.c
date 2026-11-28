/*
 * XREFs of ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x1803FC020
 * Callers:
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x1803FC2D0 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::OnGetWorkingDir(
        CCDBurnFolderViewCB *this,
        __int64 a2,
        unsigned int a3,
        char *a4)
{
  __int64 v4; // rax
  __int64 v6; // rdi
  HRESULT v8; // eax
  int TargetItemFromMergedFolderIDList; // ebx
  GUID *v10; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = *((_QWORD *)this + 12);
  ppv = 0LL;
  ppidlLast = 0LL;
  v6 = a3;
  v8 = SHBindToParent(*(LPCITEMIDLIST *)(v4 + 88), &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, &ppv, &ppidlLast);
  TargetItemFromMergedFolderIDList = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147467262 )
    {
      TargetItemFromMergedFolderIDList = -2147467259;
      if ( SHGetPathFromIDListW(*(LPCITEMIDLIST *)(*((_QWORD *)this + 12) + 88LL), pszPath) )
        return (unsigned int)StringCchCopyW(a4, v6, (char *)pszPath);
    }
  }
  else
  {
    v16[0] = 0;
    (*(void (__fastcall **)(void *, LPCITEMIDLIST, GUID *, _DWORD *))(*(_QWORD *)ppv + 160LL))(
      ppv,
      ppidlLast,
      &CLSID_CDBurn,
      v16);
    v13 = 0LL;
    v10 = &CLSID_StagingFolder;
    if ( (v16[0] & 1) == 0 )
      v10 = &CLSID_CDBurn;
    TargetItemFromMergedFolderIDList = GetTargetItemFromMergedFolderIDList(
                                         *(_QWORD *)(*((_QWORD *)this + 12) + 88LL),
                                         v10,
                                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                         &v13);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      pv = 0LL;
      TargetItemFromMergedFolderIDList = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 40LL))(
                                           v13,
                                           2147844096LL,
                                           &pv);
      if ( TargetItemFromMergedFolderIDList >= 0 )
      {
        TargetItemFromMergedFolderIDList = StringCchCopyW(a4, (unsigned int)v6, (char *)pv);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)TargetItemFromMergedFolderIDList;
}
