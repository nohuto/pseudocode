/*
 * XREFs of ?SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ
 */

__int64 __fastcall CFilePicker::SetNamespaceRoot(IUnknown **this, IUnknown *a2)
{
  int v4; // ebx

  v4 = CFilePicker::_FailIfCallerInAppContainer((CFilePicker *)this);
  if ( v4 >= 0 )
  {
    IUnknown_Set(this + 13, a2);
  }
  return (unsigned int)v4;
}
