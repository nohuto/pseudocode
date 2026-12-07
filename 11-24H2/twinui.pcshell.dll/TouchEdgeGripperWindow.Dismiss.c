/*
 * XREFs of ?Dismiss@TouchEdgeGripperWindow@@QEAAX_N@Z
 * Callers:
 *     TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1
 * Callees:
 *     ?DestroyXamlWindow@TouchEdgeGripperWindow@@AEAAXXZ
 *     ?StartDismissAnimation@TouchEdgeGripperWindow@@AEAAXXZ
 */

void __fastcall TouchEdgeGripperWindow::Dismiss(TouchEdgeGripperWindow *this, __int64 a2, __int64 a3, __int64 a4)
{
  if ( (_BYTE)a2 && *((_QWORD *)this + 15) )
  {
    TouchEdgeGripperWindow::StartDismissAnimation(this, a2, a3, a4);
  }
  else
  {
    TouchEdgeGripperWindow::DestroyXamlWindow(this, a2, a3, a4);
  }
}
