/*
 * XREFs of ?GetBackButtonVisibilityInternal@UwpWindowWrapperBase@@UEAA?AW4AppViewBackButtonVisibility@Core@UI@Windows@@XZ
 * Callers:
 *     ?CollectOriginalValues@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall UwpWindowWrapperBase::GetBackButtonVisibilityInternal(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 264) + 232LL))(*(_QWORD *)(a1 + 264));
  return *(unsigned int *)(a1 + 432);
}
