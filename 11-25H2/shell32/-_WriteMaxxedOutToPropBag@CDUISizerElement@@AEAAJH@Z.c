/*
 * XREFs of ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800AD1C0
 * Callers:
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800AD030 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_WriteMaxxedOutToPropBag(CDUISizerElement *this, BOOL a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *((_QWORD *)this + 30) )
    return PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 30), (LPCWSTR)this + 1208, a2);
  return result;
}
