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
  unsigned int v4; // ebx
  unsigned int DriveNumberW; // eax
  LPCITEMIDLIST v7; // [rsp+20h] [rbp-E0h]
  struct CMountPoint *v8; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR ppsz; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v11[264]; // [rsp+250h] [rbp+150h] BYREF

  LODWORD(v8) = 1611661312;
  v4 = 1;
  if ( (int)SHGetNameAndFlagsW(pidl, 0x8000u, String, 0x104u, (unsigned int *)&v8) >= 0
    && ((unsigned int)v8 & 0x60100000) == 0x60000000
    && lstrlenW(String) < 4
    && GetDriveTypeW(String) == 5 )
  {
    v8 = 0LL;
    DriveNumberW = PathGetDriveNumberW(String);
    if ( (int)CMountPoint::GetMountPoint(DriveNumberW, &v8) >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v8 + 432LL))(v8) )
      {
        SHGetNameAndFlagsW(pidl, 0, v11, 0x104u, 0LL);
        ppsz = 0LL;
        Str_SetPtrW(&ppsz, String);
        MakeCbxItem(a1, (char *)v11, ppsz, pidl, v7);
        v4 = 0;
      }
      CMountPoint::Release(v8);
    }
  }
  return v4;
}
