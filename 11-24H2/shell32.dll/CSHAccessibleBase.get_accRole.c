/*
 * XREFs of ?get_accRole@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CSHAccessibleBase::get_accRole(CSHAccessibleBase *this, struct tagVARIANT *a2, VARIANTARG *pvarg)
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
      pvarg->lVal = (*(__int64 (__fastcall **)(CSHAccessibleBase *))(*(_QWORD *)this + 272LL))(this);
      return 0;
    }
  }
  return result;
}
