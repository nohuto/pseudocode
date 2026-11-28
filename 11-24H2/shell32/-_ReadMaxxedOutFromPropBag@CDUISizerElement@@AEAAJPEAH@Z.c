/*
 * XREFs of ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1801930BC
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18013A83C (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_ReadMaxxedOutFromPropBag(CDUISizerElement *this, int *a2)
{
  HRESULT result; // eax

  *a2 = 0;
  result = -2147467259;
  if ( *((_QWORD *)this + 30) )
    return PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 30), (LPCWSTR)this + 1208, a2);
  return result;
}
