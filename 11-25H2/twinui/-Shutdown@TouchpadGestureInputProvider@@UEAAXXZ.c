/*
 * XREFs of ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ @ 0x180361030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadGestureInputProvider::Shutdown(TouchpadGestureInputProvider *this)
{
  DestroyInteractionContext(*((_QWORD *)this + 3));
  *((_QWORD *)this + 3) = 0LL;
  TouchpadGestureInputProvider::_RegisterShellPTPListener(this, 0);
}
