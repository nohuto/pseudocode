/*
 * XREFs of Menus::RemoveSubMenuReferenceFromParent
 * Callers:
 *     Menus::DetachParentReferences
 *     Menus::DetachSubMenuReference
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Menus::RemoveSubMenuReferenceFromParent(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rcx
  _QWORD *result; // rax

  v2 = (_QWORD *)(a1 + 104);
  v3 = *(_QWORD **)(a1 + 104);
  if ( v3 )
  {
    do
    {
      if ( v3 == a2 )
      {
        break;
      }
      result = (_QWORD *)*v3;
      v2 = v3;
      v3 = result;
    }
    while ( result );
  }
  if ( (_QWORD *)*v2 == a2 )
  {
    result = (_QWORD *)*a2;
    *v2 = *a2;
  }
  return result;
}
