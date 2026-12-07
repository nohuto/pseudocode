/*
 * XREFs of Menus::DetachSubMenuFromBranch
 * Callers:
 *     Menus::ApplyMenuItemOperation
 *     Menus::DetachSubMenuFromBranch
 * Callees:
 *     ?Find@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@@Z
 *     Menus::DetachSubMenuFromBranch
 *     Menus::DetachSubMenuReference
 */

void __fastcall Menus::DetachSubMenuFromBranch(__int64 a1, __int64 *a2, int a3, PRTL_DYNAMIC_HASH_TABLE *a4)
{
  struct tagUMENU **v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r9

  if ( a3 )
  {
    v8 = Menus::UMenuTraversal::Find(a4, (struct tagUMENU *)a1);
    if ( v8 )
    {
      if ( !*((_DWORD *)v8 + 10) )
      {
        *((_DWORD *)v8 + 10) = 1;
        v9 = *(_QWORD *)(a1 + 104);
        if ( v9 )
        {
          do
          {
            v10 = *(_QWORD *)v9;
            if ( *(__int64 **)(v9 + 24) == a2 )
            {
              v11 = *(_QWORD *)(a1 + 88);
              if ( v11 )
              {
                v12 = *(unsigned int *)(v9 + 32);
                if ( (unsigned int)v12 < *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) )
                {
                  if ( a2 )
                  {
                    v13 = *a2;
                  }
                  else
                  {
                    v13 = 0LL;
                  }
                  v14 = 112 * v12;
                  if ( *(_QWORD *)(v14 + v11 + 96) == v13 )
                  {
                    *(_QWORD *)(v14 + v11 + 96) = 0LL;
                    *(_QWORD *)(112LL * *(unsigned int *)(v9 + 32) + v11 + 104) = 0LL;
                  }
                }
              }
              Menus::DetachSubMenuReference(v9);
            }
            else
            {
              Menus::DetachSubMenuFromBranch(*(_QWORD *)(v9 + 24), a2, (unsigned int)(a3 - 1), a4);
            }
            v9 = v10;
          }
          while ( v10 );
        }
      }
    }
  }
}
