/*
 * XREFs of ?get_accState@CSHAccessibleHWNDBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x18054A280
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x1805496A4 (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CSHAccessibleHWNDBase::get_accState(
        CSHAccessibleHWNDBase *this,
        struct tagVARIANT *a2,
        VARIANTARG *pvarg)
{
  HRESULT result; // eax
  int v7; // ebx
  HWND v8; // rdi
  BOOL v9; // eax
  LONG v10; // ecx

  VariantInit(pvarg);
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
    {
      return 1;
    }
    else
    {
      v7 = 256;
      v8 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
      if ( GetFocus() == v8 )
      {
        v7 = 260;
      }
      else if ( IsWindowEnabled(v8) )
      {
        v7 = 1048832;
      }
      v9 = IsWindowVisible(v8);
      pvarg->vt = 3;
      v10 = v7 | 0x8000;
      if ( v9 )
        v10 = v7;
      result = 0;
      pvarg->lVal = v10;
    }
  }
  return result;
}
