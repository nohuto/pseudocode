/*
 * XREFs of Menus::DetachParentReferences
 * Callers:
 *     Menus::DestroyMenuTree
 * Callees:
 *     Menus::RemoveSubMenuReferenceFromParent
 */

__int64 __fastcall Menus::DetachParentReferences(__int64 a1)
{
  __int64 i; // r9
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 result; // rax

  for ( i = *(_QWORD *)(a1 + 112); i; i = *(_QWORD *)(a1 + 112) )
  {
    v3 = *(_QWORD *)(i + 16);
    *(_QWORD *)(a1 + 112) = *(_QWORD *)(i + 8);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 88);
      if ( v4 )
      {
        v5 = *(unsigned int *)(i + 32);
        if ( (unsigned int)v5 < *(_DWORD *)(*(_QWORD *)(v3 + 40) + 44LL) )
        {
          *(_QWORD *)(112 * v5 + v4 + 104) = 0LL;
        }
      }
      Menus::RemoveSubMenuReferenceFromParent(v3, (_QWORD *)i);
    }
    Win32FreePool((void *)i);
    result = DereferenceUMenuObject(a1);
  }
  return result;
}
