/*
 * XREFs of ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18038F890
 * Callers:
 *     ?_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x18038FB20 (-_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18001E2AC (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180023238 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     MakeCbxItem @ 0x18054256C (MakeCbxItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
        MakeCbxItem(a1, v11, ppsz, pidl, v7);
        v4 = 0;
      }
      CMountPoint::Release(v8);
    }
  }
  return v4;
}
