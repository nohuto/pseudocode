/*
 * XREFs of ?SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z
 * Callers:
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 *     ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementIntValue(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *const a3)
{
  unsigned int v3; // ebx
  __int64 Int; // rax
  __int64 v7; // rdi

  v3 = 0;
  if ( this )
  {
    Int = DirectUI::Value::CreateInt((unsigned int)a3, 0LL);
    v7 = Int;
    if ( Int )
    {
      v3 = DirectUI::Element::SetValue((__int64)this, (__int64)a2, 1LL, Int);
      DirectUI::Value::Release(v7);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v3;
}
