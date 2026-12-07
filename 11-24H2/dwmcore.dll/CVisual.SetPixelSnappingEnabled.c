/*
 * XREFs of ?SetPixelSnappingEnabled@CVisual@@QEAAX_N@Z
 * Callers:
 *     ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?OnInnerTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

void __fastcall CVisual::SetPixelSnappingEnabled(CVisual *this, char a2)
{
  if ( ((*((_BYTE *)this + 105) & 0x40) != 0) != a2 )
  {
    *((_BYTE *)this + 105) = (a2 << 6) | *((_BYTE *)this + 105) & 0xBF;
    CVisual::OnInnerTransformChanged(this);
    CVisual::PropagateFlags(this, 5u);
  }
}
