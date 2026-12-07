/*
 * XREFs of ?GetParentOperationTile@CopyTileAnimationUtils@@YAPEAVElement@DirectUI@@PEAV23@@Z
 * Callers:
 *     ?NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CopyTileAnimationUtils::GetParentOperationTile(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  __int16 v3; // ax
  __int64 v4; // rdi
  CopyTileAnimationUtils *v5; // rcx
  __int16 v6; // bp
  __int64 Parent; // rax
  CopyTileAnimationUtils *v8; // rbx

  v3 = StrToID((__int64)L"eltTileArea");
  v4 = 0LL;
  v5 = this;
  v6 = v3;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent((__int64)v5);
    v8 = (CopyTileAnimationUtils *)Parent;
    if ( !Parent )
    {
      break;
    }
    if ( (unsigned __int16)DirectUI::Element::GetID(Parent) == v6 )
    {
      return this;
    }
    this = v8;
    v5 = v8;
  }
  return (struct DirectUI::Element *)v4;
}
