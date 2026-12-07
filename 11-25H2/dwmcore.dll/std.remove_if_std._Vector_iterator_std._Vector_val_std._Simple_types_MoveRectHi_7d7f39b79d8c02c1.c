/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_MoveRectHint________lambda_9dbee65b19d9f121b8fd8773e3467cee___
 * Callers:
 *     ?ConsiderMoveRectHintCandidate@CPreComputeContext@@AEAAXPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 * Callees:
 *     _lambda_9dbee65b19d9f121b8fd8773e3467cee_::operator()
 */

_QWORD *__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_MoveRectHint________lambda_9dbee65b19d9f121b8fd8773e3467cee___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const struct D2D_RECT_F **a4)
{
  __int64 i; // rdi
  __int64 j; // rsi
  _QWORD *result; // rax

  for ( i = a2; i != a3; i += 24LL )
  {
    if ( lambda_9dbee65b19d9f121b8fd8773e3467cee_::operator()(a4, (FLOAT *)i) )
    {
      break;
    }
  }
  if ( i != a3 )
  {
    for ( j = i + 24; j != a3; j += 24LL )
    {
      if ( !lambda_9dbee65b19d9f121b8fd8773e3467cee_::operator()(a4, (FLOAT *)j) )
      {
        *(_OWORD *)i = *(_OWORD *)j;
        *(_QWORD *)(i + 16) = *(_QWORD *)(j + 16);
        i += 24LL;
      }
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
