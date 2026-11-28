/*
 * XREFs of ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180387FD8
 * Callers:
 *     ?_PopulateLocalDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x1803881F0 (-_PopulateLocalDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     MakeCbxItem @ 0x180531FAC (MakeCbxItem.c)
 */

__int64 __fastcall _MakeLocalDrivesCbxItem(struct CBXITEM *a1, LPCITEMIDLIST pidl)
{
  unsigned int v4; // ebx
  LPCITEMIDLIST v6; // [rsp+20h] [rbp-E0h]
  LPWSTR ppsz[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v9[264]; // [rsp+250h] [rbp+150h] BYREF

  LODWORD(ppsz[0]) = 1611661312;
  v4 = 1;
  if ( (int)SHGetNameAndFlagsW(pidl, 0x8000u, String, 0x104u, (unsigned int *)ppsz) >= 0
    && ((__int64)ppsz[0] & 0x60100000) == 0x60000000
    && lstrlenW(String) < 4
    && GetDriveTypeW(String) == 3 )
  {
    SHGetNameAndFlagsW(pidl, 0, v9, 0x104u, 0LL);
    ppsz[0] = 0LL;
    Str_SetPtrW(ppsz, String);
    MakeCbxItem(a1, v9, ppsz[0], pidl, v6);
    return 0;
  }
  return v4;
}
