/*
 * XREFs of ?HasSingleD2DBitmapOrPrimitiveGroupInternal@CWindowNode@@MEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HasFlipExContent@CWindowNode@@AEBA_NXZ
 *     ?HasNonEmptyContent@CVisual@@UEBA_NXZ
 *     ?HasSingleD2DBitmapOrPrimitiveGroupInternal@CVisual@@MEBA_NXZ
 *     ?HasSpriteContent@CWindowNode@@AEBA_NXZ
 */

bool __fastcall CWindowNode::HasSingleD2DBitmapOrPrimitiveGroupInternal(CWindowNode *this)
{
  CWindowNode *v1; // rcx
  bool HasFlip; // al
  CVisual *v3; // rcx
  char v4; // dl

  CWindowNode::HasSpriteContent(this);
  HasFlip = CWindowNode::HasFlipExContent(v1);
  if ( v4 )
  {
    if ( !HasFlip )
    {
      return !CVisual::HasNonEmptyContent(v3);
    }
    return 0;
  }
  else
  {
    if ( HasFlip )
    {
      return !CVisual::HasNonEmptyContent(v3);
    }
    return CVisual::HasSingleD2DBitmapOrPrimitiveGroupInternal(v3);
  }
}
