/*
 * XREFs of Menus::DetachSubMenuReference
 * Callers:
 *     Menus::DeleteItem
 *     Menus::DetachSubMenuFromBranch
 * Callees:
 *     Menus::RemoveSubMenuReferenceFromParent
 */

void __fastcall Menus::DetachSubMenuReference(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // r9
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    v3 = *(_QWORD *)(v2 + 88);
    v4 = *(_QWORD *)(a1 + 24);
    if ( v3 )
    {
      v5 = *(unsigned int *)(a1 + 32);
      if ( (unsigned int)v5 < *(_DWORD *)(*(_QWORD *)(v2 + 40) + 44LL) )
      {
        *(_QWORD *)(112 * v5 + v3 + 104) = 0LL;
      }
    }
    Menus::RemoveSubMenuReferenceFromParent(v2, (_QWORD *)a1);
    v7 = (_QWORD *)(v4 + 112);
    v8 = *(_QWORD **)(v4 + 112);
    if ( v8 )
    {
      v9 = *(_QWORD **)(v4 + 112);
      do
      {
        v8 = v9;
        if ( v9 == v6 )
        {
          break;
        }
        v7 = v9 + 1;
        v8 = (_QWORD *)v9[1];
        v9 = v8;
      }
      while ( v8 );
    }
    if ( v8 == v6 )
    {
      *v7 = v6[1];
    }
    Win32FreePool(v6);
    DereferenceUMenuObject(v4);
  }
}
