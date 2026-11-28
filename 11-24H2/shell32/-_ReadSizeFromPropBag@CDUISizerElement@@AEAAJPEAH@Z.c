/*
 * XREFs of ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1801A2208
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18013A83C (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?ResizeByDelta@CDUISizerElement@@QEAAJH@Z @ 0x18057FF60 (-ResizeByDelta@CDUISizerElement@@QEAAJH@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x180580090 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x18058018C (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x1800D25F4 (-GetInitialSize@CDUISizerElement@@QEAAHXZ.c)
 */

HRESULT __fastcall CDUISizerElement::_ReadSizeFromPropBag(CDUISizerElement *this, INT *value)
{
  IPropertyBag *v3; // rcx
  HRESULT result; // eax

  *value = 0;
  v3 = (IPropertyBag *)*((_QWORD *)this + 30);
  result = -2147467259;
  if ( v3 )
  {
    result = PSPropertyBag_ReadInt(v3, (LPCWSTR)this + 428, value);
    if ( result < 0 )
    {
      *value = CDUISizerElement::GetInitialSize(this);
      return 0;
    }
  }
  return result;
}
