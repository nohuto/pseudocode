/*
 * XREFs of ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x1802DBBE8
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18015F510 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1802DBCD4 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall DataObject_RenameRequiresElevation(struct IDataObject *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  v1 = 1;
  if ( (int)SHGetAttributesRequiringElevationFromDataObject(0LL, 1, a1, 0x10u, &v3, 0LL) < 0 || (v3 & 0x10) == 0 )
    return 0;
  return v1;
}
