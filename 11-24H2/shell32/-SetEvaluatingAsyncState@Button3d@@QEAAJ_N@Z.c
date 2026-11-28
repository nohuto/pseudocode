/*
 * XREFs of ?SetEvaluatingAsyncState@Button3d@@QEAAJ_N@Z @ 0x180359054
 * Callers:
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x1803590C4 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Button3d::SetEvaluatingAsyncState(Button3d *this, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(*)(void))Button3d::EvaluatingAsyncStateProp,
         1,
         Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
