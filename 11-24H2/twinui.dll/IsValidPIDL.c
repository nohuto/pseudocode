/*
 * XREFs of IsValidPIDL
 * Callers:
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidPIDL(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( a1 )
  {
    return a1 != -2;
  }
  return v1;
}
