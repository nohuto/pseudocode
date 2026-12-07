/*
 * XREFs of Menus::DeferDestroyedMenuItemResources
 * Callers:
 *     Menus::ApplyMenuItemOperation
 *     Menus::DeleteItem
 * Callees:
 *     Menus::FreeOrDeferUMenuAllocation
 */

char __fastcall Menus::DeferDestroyedMenuItemResources(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v4; // eax

  v3 = *(_QWORD *)(a2 + 32);
  if ( !v3 )
  {
    goto LABEL_4;
  }
  v4 = Menus::FreeOrDeferUMenuAllocation(a1, (void *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + v3));
  if ( v4 )
  {
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_DWORD *)(a2 + 40) = 0;
LABEL_4:
    LOBYTE(v4) = 1;
  }
  return v4;
}
