/*
 * XREFs of Menus::FreeOrDeferUMenuAllocation
 * Callers:
 *     Menus::DeferDestroyedMenuItemResources
 *     Menus::EnsureMenuItemCapacity
 *     Menus::ShrinkMenuItemCapacity
 * Callees:
 *     ?AddDestroyedMenuAllocation@tagDESKTOPMENULOCKSTATE@@QEAAHPEAX@Z
 *     UserSetLastError
 */

__int64 __fastcall Menus::FreeOrDeferUMenuAllocation(__int64 a1, void *a2)
{
  __int64 v2; // rcx

  if ( !a2 )
  {
    return 1LL;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( !*(_DWORD *)(v2 + 5536) )
  {
    RtlFreeHeap(*(PVOID *)(v2 + 136), 0, a2);
    return 1LL;
  }
  if ( (unsigned int)tagDESKTOPMENULOCKSTATE::AddDestroyedMenuAllocation((tagDESKTOPMENULOCKSTATE *)(v2 + 5536), a2) )
  {
    return 1LL;
  }
  UserSetLastError(8);
  return 0LL;
}
