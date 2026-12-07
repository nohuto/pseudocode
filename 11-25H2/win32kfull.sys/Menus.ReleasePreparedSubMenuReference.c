/*
 * XREFs of Menus::ReleasePreparedSubMenuReference
 * Callers:
 *     Menus::ApplyMenuItemOperation
 * Callees:
 *     <none>
 */

void __fastcall Menus::ReleasePreparedSubMenuReference(_QWORD *a1)
{
  __int64 v1; // rbx

  if ( a1 )
  {
    v1 = a1[3];
    Win32FreePool(a1);
    if ( v1 )
    {
      DereferenceUMenuObject(v1);
    }
  }
}
