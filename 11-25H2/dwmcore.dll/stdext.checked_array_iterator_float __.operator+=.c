/*
 * XREFs of ??Y?$checked_array_iterator@PEAM@stdext@@QEAAAEAV01@_J@Z
 * Callers:
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall stdext::checked_array_iterator<float *>::operator+=(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // r8

  if ( !a2 )
  {
    goto LABEL_7;
  }
  if ( !*a1 )
  {
    goto LABEL_5;
  }
  if ( a2 < 0 )
  {
    v2 = a1 + 2;
    if ( a1[2] < (unsigned __int64)-a2 )
    {
      goto LABEL_5;
    }
  }
  else
  {
LABEL_7:
    v2 = a1 + 2;
    if ( a2 > 0 && a1[1] - *v2 < (unsigned __int64)a2 )
    {
LABEL_5:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  *v2 += a2;
  return a1;
}
