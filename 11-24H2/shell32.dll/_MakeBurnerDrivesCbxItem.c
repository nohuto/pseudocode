/*
 * XREFs of ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MakeCbxItem
 *     Str_SetPtrW
 */

__int64 __fastcall _MakeBurnerDrivesCbxItem(struct CBXITEM *a1, LPCITEMIDLIST pidl)
{
  unsigned int v4; // edi
  unsigned int DriveNumberW; // eax
  CMountPoint *v6; // rbx
  LPCITEMIDLIST v8; // [rsp+20h] [rbp-E0h]
  LPWSTR ppsz[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v11[264]; // [rsp+250h] [rbp+150h] BYREF

  LODWORD(ppsz[0]) = 1611661312;
  v4 = 1;
  if ( (int)SHGetNameAndFlagsW(pidl, 0x8000u, String, 0x104u, (unsigned int *)ppsz) >= 0
    && ((__int64)ppsz[0] & 0x60100000) == 0x60000000
    && lstrlenW(String) < 4
    && GetDriveTypeW(String) == 5 )
  {
    ppsz[0] = 0LL;
    DriveNumberW = PathGetDriveNumberW(String);
    if ( (int)CMountPoint::GetMountPoint(DriveNumberW, (struct CMountPoint **)ppsz) >= 0 )
    {
      v6 = (CMountPoint *)ppsz[0];
      if ( (*(unsigned int (__fastcall **)(LPWSTR))(*(_QWORD *)ppsz[0] + 432LL))(ppsz[0]) )
      {
        SHGetNameAndFlagsW(pidl, 0, v11, 0x104u, 0LL);
        ppsz[0] = 0LL;
        Str_SetPtrW(ppsz, String);
        MakeCbxItem(a1, (char *)v11, ppsz[0], pidl, v8);
        v4 = 0;
      }
      CMountPoint::Release(v6);
    }
  }
  return v4;
}
