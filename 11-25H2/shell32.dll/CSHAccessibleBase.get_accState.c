/*
 * XREFs of ?get_accState@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z
 */

HRESULT __fastcall CSHAccessibleBase::get_accState(CSHAccessibleBase *this, struct tagVARIANT *a2, VARIANTARG *pvarg)
{
  HRESULT result; // eax

  VariantInit(pvarg);
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
    {
      return -2147352573;
    }
    else
    {
      pvarg->vt = 3;
      result = 0;
      pvarg->lVal = 256;
    }
  }
  return result;
}
