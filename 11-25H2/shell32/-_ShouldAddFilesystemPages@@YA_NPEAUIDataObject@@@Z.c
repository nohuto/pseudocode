/*
 * XREFs of ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x1803A30FC
 * Callers:
 *     FileSystem_AddPages @ 0x1803A3AD0 (FileSystem_AddPages.c)
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x180080528 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_IsDriveItem@@YAHPEAUIShellItem@@@Z @ 0x1803A27FC (-_IsDriveItem@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall _ShouldAddFilesystemPages(struct IDataObject *a1)
{
  char v1; // bl
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  ULONG pulRet; // [rsp+28h] [rbp-20h] BYREF
  int v5; // [rsp+2Ch] [rbp-1Ch] BYREF

  v1 = 0;
  ppv = 0LL;
  if ( SHGetItemFromDataObject(a1, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v5 = 0;
    if ( !(*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x40000000LL, &v5)
      || (pulRet = 0, (int)IShellItem_GetFilePlaceholderStatus((struct IShellItem *)ppv, &pulRet) >= 0)
      && (pulRet & 2) == 0 )
    {
      if ( !_IsDriveItem((struct IShellItem *)ppv) )
        v1 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
