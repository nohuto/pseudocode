/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_MoveRectHint________lambda_cba6930843f7be0e828d9b0c2e91680e___
 * Callers:
 *     ?ConsiderMoveRectHintCandidate@CPreComputeContext@@AEAAXPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 * Callees:
 *     _lambda_9dbee65b19d9f121b8fd8773e3467cee_::operator()
 */

FLOAT **__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_MoveRectHint________lambda_cba6930843f7be0e828d9b0c2e91680e___(
        FLOAT **a1,
        FLOAT *a2,
        FLOAT *a3,
        __int64 a4)
{
  FLOAT *i; // rdi
  FLOAT **result; // rax

  for ( i = a2; i != a3; i += 6 )
  {
    if ( lambda_9dbee65b19d9f121b8fd8773e3467cee_::operator()(*(const struct D2D_RECT_F ***)a4, i)
      && (float)(i[5] * i[4]) >= **(float **)(a4 + 16) )
    {
      break;
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
