/*
 * XREFs of ?ClearTooltipRegisteredList@TooltipDismiss@@YAXXZ
 * Callers:
 *     ?DismissTooltips@TooltipDismiss@@YAXXZ
 * Callees:
 *     <none>
 */

void __fastcall TooltipDismiss::ClearTooltipRegisteredList(TooltipDismiss *this)
{
  __int64 v1; // rcx
  _QWORD *v2; // rbx
  void *v3; // rcx

  v2 = *(_QWORD **)(W32GetUserSessionState(this) + 58688);
  while ( v2 )
  {
    v3 = v2;
    v2 = (_QWORD *)v2[1];
    Win32FreePool(v3);
  }
  *(_QWORD *)(W32GetUserSessionState(v1) + 58688) = 0LL;
}
