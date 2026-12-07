/*
 * XREFs of ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall DataObject_RenameRequiresElevation(struct IDataObject *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF

  LODWORD(v3) = 0;
  v1 = 1;
  if ( (int)SHGetAttributesRequiringElevationFromDataObject(0LL, 1LL, (__int64)a1, 16LL, (__int64)&v3, 0LL, v3) < 0
    || (v3 & 0x10) == 0 )
  {
    return 0;
  }
  return v1;
}
