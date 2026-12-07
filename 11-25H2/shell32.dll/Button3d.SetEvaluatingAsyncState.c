/*
 * XREFs of ?SetEvaluatingAsyncState@Button3d@@QEAAJ_N@Z
 * Callers:
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Button3d::SetEvaluatingAsyncState(Button3d *this, char a2)
{
  Button3d *v2; // rbx
  __int64 Bool; // rax
  __int64 v4; // rdi
  unsigned int v6; // ebx

  v2 = this;
  LOBYTE(this) = a2;
  Bool = DirectUI::Value::CreateBool((__int64)this);
  v4 = Bool;
  if ( !Bool )
  {
    return 2147942414LL;
  }
  v6 = DirectUI::Element::SetValue((__int64)v2, (__int64)Button3d::EvaluatingAsyncStateProp, 1LL, Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
