/*
 * XREFs of ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1801BFC10
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800EADF0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_RemoveCopyHook(HWND *this)
{
  __int64 v2; // rdi
  struct _DSA *v3; // rcx
  int v4; // ebx
  HWND *ItemPtr; // rax
  HWND *v6; // rsi
  _QWORD *v7; // rax

  v2 = 0LL;
  AcquireSRWLockExclusive(&g_srwDefViewCopyHookLock);
  v3 = g_hdsaDefViewCopyHook;
  if ( g_hdsaDefViewCopyHook )
  {
    v4 = *(_DWORD *)g_hdsaDefViewCopyHook;
    while ( --v4 >= 0 )
    {
      ItemPtr = (HWND *)DSA_GetItemPtr(v3, v4);
      v6 = ItemPtr;
      if ( ItemPtr )
      {
        if ( IsWindow(*ItemPtr) )
        {
          if ( *v6 == this[90] && v6[1] == (HWND)this )
          {
            v7 = DSA_GetItemPtr(g_hdsaDefViewCopyHook, v4);
            if ( v7 )
            {
              v2 = v7[1];
              DSA_DeleteItem(g_hdsaDefViewCopyHook, v4);
              if ( !*(_DWORD *)g_hdsaDefViewCopyHook )
              {
                DSA_Destroy(g_hdsaDefViewCopyHook);
                g_hdsaDefViewCopyHook = 0LL;
              }
            }
            break;
          }
        }
        else
        {
          DSA_DeleteItem(g_hdsaDefViewCopyHook, v4);
        }
      }
      v3 = g_hdsaDefViewCopyHook;
    }
  }
  ReleaseSRWLockExclusive(&g_srwDefViewCopyHookLock);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
