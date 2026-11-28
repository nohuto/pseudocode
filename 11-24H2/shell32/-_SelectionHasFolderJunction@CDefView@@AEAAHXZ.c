/*
 * XREFs of ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1800F3098
 * Callers:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1800F2EC8 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 * Callees:
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800C36D8 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800F3194 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ @ 0x1800F3630 (-_ClearSelectionIfChangePending@CDefView@@AEAAXXZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180189934 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z @ 0x1801CE01C (-IsFolderJunction@@YAHPEAUIShellItem2@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_SelectionHasFolderJunction(CDefView *this)
{
  unsigned int v2; // edi
  int Selection; // eax
  unsigned int v4; // eax
  unsigned int v5; // ebx
  struct IShellItem2 *v7; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *v8; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-10h] BYREF

  v2 = 1;
  CDefView::_ClearSelectionIfChangePending(this);
  v8 = 0LL;
  Selection = CDefView::_GetSelection(this, 1, &v8);
  if ( Selection < 0 )
  {
    return Selection != -2147023728;
  }
  else
  {
    v9 = 0;
    if ( (int)IShellItemArray_GetEstimatedCount(v8, &v9) >= 0 )
    {
      v4 = v9;
      if ( v9 <= 0x10 )
      {
        v2 = 0;
        v5 = 0;
        while ( v5 < v4 )
        {
          v7 = 0LL;
          if ( (int)IShellItemArray_GetItemAt(v8, v5, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v7) < 0 )
          {
            v2 = 1;
            break;
          }
          v2 = IsFolderJunction(v7);
          ((void (__fastcall *)(struct IShellItem2 *))v7->lpVtbl->Release)(v7);
          ++v5;
          if ( v2 )
            break;
          v4 = v9;
        }
      }
    }
    ((void (__fastcall *)(struct IShellItemArray *))v8->lpVtbl->Release)(v8);
  }
  return v2;
}
