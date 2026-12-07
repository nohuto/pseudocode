/*
 * XREFs of ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z
 * Callers:
 *     ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callees:
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _GetCDVolumeNameStringFromIDList(LPCITEMIDLIST pidl, STRSAFE_LPWSTR pszDest)
{
  HRESULT MountPoint; // ebx
  struct CMountPoint *v5; // rdi
  CMountPoint *v7; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  *pszDest = 0;
  ppv = 0LL;
  if ( (int)GetTargetItemFromMergedFolderIDList(
              (__int64)pidl,
              (__int64)&CLSID_CDBurn,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (__int64)&ppv) >= 0
    || (MountPoint = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv), MountPoint >= 0) )
  {
    v7 = 0LL;
    MountPoint = CMountPoint::GetMountPoint((struct IShellItem *)ppv, &v7);
    if ( MountPoint >= 0 )
    {
      v5 = v7;
      if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v7 + 392LL))(v7) )
      {
        MountPoint = _GetVolumeNameFromMountPoint(v5, pszDest, 0x104uLL);
      }
      else
      {
        MountPoint = -2147467259;
      }
      CMountPoint::Release(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)MountPoint;
}
