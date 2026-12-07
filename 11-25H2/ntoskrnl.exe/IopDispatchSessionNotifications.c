/*
 * XREFs of IopDispatchSessionNotifications
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall IopDispatchSessionNotifications(_QWORD *CallbackContext, int *Argument1, PVOID Argument2)
{
  __int64 v3; // r11
  __int64 v4; // rax
  __int64 *v6; // rcx
  int v7; // [rsp+28h] [rbp-20h]

  v3 = Argument1[8];
  v4 = CallbackContext[6];
  v6 = (__int64 *)(Argument1 + 14);
  if ( (!v4 || v4 == *v6) && (*((_DWORD *)IopSessionEventType + v3) & (_DWORD)CallbackContext[7]) != 0 )
  {
    v7 = Argument1[10];
    guard_dispatch_icall_no_overrides(
      *v6,
      CallbackContext[5],
      (unsigned int)v3,
      CallbackContext[8],
      *((_QWORD *)Argument1 + 6),
      v7);
  }
}
